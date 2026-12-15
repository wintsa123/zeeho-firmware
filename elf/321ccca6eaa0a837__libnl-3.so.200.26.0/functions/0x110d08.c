// 功能：功能未能确认；可见对 nlmsg_hdr、fputs 的调用。
// rea decompile_all
// name: nl_msg_dump
// address: 0x110d08
// body: available
// range: 0x110d08-0x110fb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 58f700a310c3e490fdc9b9f244500b79eddd5d1e9bc9e09ddc3e23b8a9c75f87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x110e1c to 0x107d50 <EXTERNAL>::fputs (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int nl_msg_dump(int *param_1,FILE *param_2)

{
  byte *pbVar1;
  int param2;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  long lVar5;
  undefined8 uVar6;
  int *piVar7;
  char *param3;
  byte *pbVar8;
  long lVar9;
  
  lVar5 = nlmsg_hdr();
  fputs("--------------------------   BEGIN NETLINK MESSAGE ---------------------------\n",param_2);
  fprintf(param_2,"  [NETLINK HEADER] %zu octets\n",0x10);
  FUN_00110b14(param_2,param_1);
  if (*(short *)(lVar5 + 4) == 2) {
    uVar6 = nlmsg_hdr(param_1);
    piVar7 = (int *)nlmsg_data();
    fprintf(param_2,"  [ERRORMSG] %zu octets\n",0x14);
    uVar2 = nlmsg_datalen(uVar6);
    if (0x13 < uVar2) {
      iVar3 = *piVar7;
      param3 = (char *)nl_strerror_l(-iVar3);
      fprintf(param_2,"    .error = %d \"%s\"\n",iVar3,param3);
      fprintf(param_2,"  [ORIGINAL MESSAGE] %zu octets\n",0x10);
      uVar6 = nlmsg_inherit(piVar7 + 1);
      FUN_00110b14(param_2,uVar6);
      nlmsg_free(uVar6);
    }
  }
  else {
    iVar3 = nlmsg_datalen(lVar5);
    if (0 < iVar3) {
      uVar2 = nlmsg_datalen(lVar5);
      pbVar8 = (byte *)nlmsg_data(lVar5);
      uVar6 = nlmsg_get_proto(param_1);
      lVar9 = nl_cache_ops_associate_safe(uVar6,*(undefined2 *)(lVar5 + 4));
      if (lVar9 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = nlmsg_attrlen(lVar5,*(undefined4 *)(lVar9 + 8));
        uVar2 = uVar2 - iVar3;
      }
      if ((*param_1 == 0x10) && (pbVar8 = (byte *)nlmsg_data(lVar5), 3 < uVar2)) {
        fprintf(param_2,"  [GENERIC NETLINK HEADER] %zu octets\n",4);
        uVar2 = uVar2 - 4;
        pbVar1 = pbVar8 + 4;
        fprintf(param_2,"    .cmd = %u\n",(uint)*pbVar8);
        fprintf(param_2,"    .version = %u\n",(uint)pbVar8[1]);
        fprintf(param_2,"    .unused = %#x\n",(uint)*(ushort *)(pbVar8 + 2));
        pbVar8 = pbVar1;
        if ((lVar9 != 0) &&
           ((param2 = *(int *)(lVar9 + 8) + -4, 0 < param2 && (param2 <= (int)uVar2)))) {
          fprintf(param_2,"  [HEADER] %d octets\n",param2);
          uVar2 = uVar2 - param2;
          pbVar8 = pbVar1 + param2;
          FUN_0010f900(param_2,pbVar1,param2,0);
        }
      }
      if (uVar2 != 0) {
        fprintf(param_2,"  [PAYLOAD] %d octets\n",uVar2);
        FUN_0010f900(param_2,pbVar8,uVar2,0);
      }
      if (iVar3 == 0) {
        if (lVar9 == 0) goto LAB_00110dfc;
      }
      else {
        uVar6 = nlmsg_attrdata(lVar5,*(undefined4 *)(lVar9 + 8));
        uVar4 = nlmsg_attrlen(lVar5,*(undefined4 *)(lVar9 + 8));
        FUN_0010fa98(param_2,uVar6,uVar4,0);
      }
      nl_cache_ops_put(lVar9);
    }
  }
LAB_00110dfc:
  iVar3 = fputs("---------------------------  END NETLINK MESSAGE   ---------------------------\n",
                param_2);
  return iVar3;
}

