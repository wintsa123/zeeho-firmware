// 功能：功能未能确认；可见对 snprintf、inet_ntop 的调用。
// rea decompile_all
// name: nl_addr2str
// address: 0x1096fc
// body: available
// range: 0x1096fc-0x109973 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 58f700a310c3e490fdc9b9f244500b79eddd5d1e9bc9e09ddc3e23b8a9c75f87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * nl_addr2str(int *param_1,char *param_2,size_t param_3)

{
  int iVar1;
  size_t sVar2;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  uint uVar3;
  ushort local_18;
  ushort local_16;
  undefined4 local_14;
  size_t local_10 [2];
  
  if ((param_1 == (int *)0x0) || (param_1[2] == 0)) {
    snprintf(param_2,param_3,"none");
    if (param_1 == (int *)0x0) {
      return param_2;
    }
    goto LAB_0010981c;
  }
  iVar1 = *param_1;
  if (iVar1 == 10) {
LAB_0010980c:
    inet_ntop(iVar1,param_1 + 5,param_2,(socklen_t)param_3);
  }
  else {
    if (iVar1 < 0xb) {
      if (iVar1 == 2) goto LAB_0010980c;
    }
    else {
      if (iVar1 == 0xc) {
        local_18 = *(ushort *)(param_1 + 5);
        local_14 = 0;
        local_16 = local_18 >> 10;
        local_10[0] = 0;
        if ((((param_1[2] == 2) && (local_18 = local_18 & 0x3ff, param_3 != 0)) &&
            (iVar1 = FUN_00108c84(param_2,&local_16,10,local_10,param_3,&local_14), iVar1 == 0)) &&
           ((iVar1 = FUN_00108c84(param_2 + local_10[0],extraout_x1,1), iVar1 == 0 &&
            (param_3 != local_10[0])))) {
          param_2[local_10[0]] = '.';
          local_10[0] = local_10[0] + 1;
          local_14 = 0;
          iVar1 = FUN_00108c84(param_2 + local_10[0],&local_18,1000);
          if ((((iVar1 == 0) &&
               ((iVar1 = FUN_00108c84(param_2 + local_10[0],extraout_x1_00,100), iVar1 == 0 &&
                (iVar1 = FUN_00108c84(param_2 + local_10[0],extraout_x1_01,10), iVar1 == 0)))) &&
              (iVar1 = FUN_00108c84(param_2 + local_10[0],extraout_x1_02,1), iVar1 == 0)) &&
             (param_3 != local_10[0])) {
            param_2[local_10[0]] = '\0';
          }
        }
        goto LAB_0010981c;
      }
      if (iVar1 == 0x1c) {
        FUN_00115c58(0x1c,param_1 + 5,param_2,param_3);
        goto LAB_0010981c;
      }
    }
    snprintf(param_2,param_3,"%02x",(uint)*(byte *)(param_1 + 5));
    for (uVar3 = 1; uVar3 < (uint)param_1[2]; uVar3 = uVar3 + 1) {
      snprintf((char *)local_10,0x10,":%02x",(uint)*(byte *)((long)param_1 + (ulong)uVar3 + 0x14));
      sVar2 = strlen(param_2);
      strncat(param_2,(char *)local_10,(param_3 - 1) - sVar2);
    }
  }
LAB_0010981c:
  if ((*param_1 != 0x1c) && (param_1[3] != param_1[2] * 8)) {
    snprintf((char *)local_10,0x10,"/%u");
    sVar2 = strlen(param_2);
    strncat(param_2,(char *)local_10,(param_3 - 1) - sVar2);
  }
  return param_2;
}

