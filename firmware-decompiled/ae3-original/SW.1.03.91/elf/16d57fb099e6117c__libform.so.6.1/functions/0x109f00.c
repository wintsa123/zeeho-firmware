// 功能：功能未能确认；可见对 field_buffer、__ctype_b_loc 的调用。
// rea decompile_all
// name: FUN_00109f00
// address: 0x109f00
// body: available
// range: 0x109f00-0x10a003 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 17ba1924aa03269cbdaaae4001677b081be43bceda22b9f40ad60732513fafd6
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00109f00(undefined8 param_1,int *param_2)

{
  long lVar1;
  long lVar2;
  int param2;
  byte bVar3;
  byte *__nptr;
  long param3;
  ushort **ppuVar4;
  byte *pbVar5;
  char acStack_68 [104];
  
  param2 = *param_2;
  lVar1 = *(long *)(param_2 + 2);
  lVar2 = *(long *)(param_2 + 4);
  __nptr = (byte *)field_buffer(param_1,0);
  for (pbVar5 = __nptr; bVar3 = *pbVar5, bVar3 == 0x20; pbVar5 = pbVar5 + 1) {
  }
  if (bVar3 != 0) {
    if (bVar3 != 0x2d) goto LAB_00109f50;
    do {
      pbVar5 = pbVar5 + 1;
LAB_00109f50:
      bVar3 = *pbVar5;
      if (bVar3 == 0) goto LAB_00109f58;
      ppuVar4 = __ctype_b_loc();
    } while (((*ppuVar4)[bVar3] >> 0xb & 1) != 0);
    for (; *pbVar5 == 0x20; pbVar5 = pbVar5 + 1) {
    }
    if (*pbVar5 != 0) {
      return 0;
    }
LAB_00109f58:
    param3 = atol((char *)__nptr);
    if ((lVar2 <= lVar1) || (lVar1 <= param3 && param3 <= lVar2)) {
      if (param2 < 0) {
        param2 = 0;
      }
      sprintf(acStack_68,"%.*ld",param2,param3);
      set_field_buffer(param_1,0,acStack_68);
      return 1;
    }
  }
  return 0;
}

