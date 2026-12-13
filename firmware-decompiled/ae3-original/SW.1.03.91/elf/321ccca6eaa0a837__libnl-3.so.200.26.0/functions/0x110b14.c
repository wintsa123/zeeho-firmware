// 功能：功能未能确认；可见对 nlmsg_hdr、nlmsg_get_proto 的调用。
// rea decompile_all
// name: FUN_00110b14
// address: 0x110b14
// body: available
// range: 0x110b14-0x110c7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 58f700a310c3e490fdc9b9f244500b79eddd5d1e9bc9e09ddc3e23b8a9c75f87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x110bc4 to 0x108890 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00110b14(FILE *param_1,undefined8 param_2)

{
  ushort uVar1;
  int iVar2;
  int *piVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  long lVar6;
  char *param3;
  char acStack_80 [128];
  
  piVar3 = (int *)nlmsg_hdr(param_2);
  fprintf(param_1,"    .nlmsg_len = %d\n",*piVar3);
  uVar4 = nlmsg_get_proto(param_2);
  puVar5 = (undefined8 *)nl_cache_ops_associate_safe(uVar4,(short)piVar3[1]);
  if (puVar5 == (undefined8 *)0x0) {
    nl_nlmsgtype2str((short)piVar3[1],acStack_80,0x80);
  }
  else {
    lVar6 = nl_msgtype_lookup(puVar5,(short)piVar3[1]);
    if (lVar6 == 0) {
      fprintf(_stderr,"BUG at file position %s:%d:%s\n","lib/msg.c",0x32a,"print_hdr");
                    /* WARNING: Subroutine does not return */
      __assert_fail("0","lib/msg.c",0x32a,"print_hdr");
    }
    snprintf(acStack_80,0x80,"%s::%s",*puVar5,*(undefined8 *)(lVar6 + 8));
    nl_cache_ops_put(puVar5);
  }
  fprintf(param_1,"    .type = %d <%s>\n",(uint)*(ushort *)(piVar3 + 1),acStack_80);
  uVar1 = *(ushort *)((long)piVar3 + 6);
  param3 = (char *)nl_nlmsg_flags2str(uVar1,acStack_80,0x80);
  fprintf(param_1,"    .flags = %d <%s>\n",(uint)uVar1,param3);
  fprintf(param_1,"    .seq = %d\n",piVar3[2]);
  iVar2 = fprintf(param_1,"    .port = %d\n",piVar3[3]);
  return iVar2;
}

