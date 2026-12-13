// 功能：功能未能确认；可见将 1 写入 DAT_004133b8 的操作。
// rea decompile_all
// name: FUN_00401da0
// address: 0x401da0
// body: available
// range: 0x401da0-0x40200b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fcae4f4f54f1d8034f59889dec3e310d861fb5afa43dfe2e4c97c18e9ff672d5
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00401da0(undefined8 *param_1,long *param_2,ulong *param_3,int param_4,code *param_5,
                 code *param_6,code *param_7)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  uint uVar5;
  long lVar6;
  uint uVar7;
  undefined8 local_8;
  
  uVar5 = 0;
  local_8 = 0;
  while ((iVar1 = (int)local_8, (local_8 & 0xffffffff) < *param_3 &&
         (uVar7 = local_8._4_4_, (ulong)local_8._4_4_ < param_3[1]))) {
    iVar2 = (*param_5)(*param_2,param_2[1]);
    lVar6 = (long)param_4;
    if (iVar2 == 0) {
      if (param_6 != (code *)0x0) {
        uVar3 = (*param_6)(param_1,*param_2,param_2[1]);
        uVar5 = uVar5 | uVar3;
      }
      local_8 = CONCAT44(uVar7 + 1,iVar1 + 1);
      *param_2 = *param_2 + lVar6;
      param_2[1] = param_2[1] + lVar6;
    }
    else {
      if (iVar2 < 0) {
        if ((DAT_004133b8 == 0) && (DAT_004133b0 != 0)) {
          printf("--- %s\n+++ %s\n",(char *)*param_1,(char *)param_1[1]);
          DAT_004133b8 = 1;
        }
        if (DAT_004133b0 != 0) {
          printf("%c ",0x2d);
          (*param_7)(*param_2);
        }
        local_8 = CONCAT44(local_8._4_4_,iVar1 + 1);
        *param_2 = *param_2 + lVar6;
      }
      else {
        if ((DAT_004133b8 == 0) && (DAT_004133b0 != 0)) {
          printf("--- %s\n+++ %s\n",(char *)*param_1,(char *)param_1[1]);
          DAT_004133b8 = 1;
        }
        if (DAT_004133b0 != 0) {
          printf("%c ",0x2b);
          (*param_7)(param_2[1]);
        }
        local_8 = CONCAT44(uVar7 + 1,(int)local_8);
        param_2[1] = param_2[1] + lVar6;
      }
      uVar5 = 1;
    }
  }
  lVar6 = 0;
  while( true ) {
    uVar7 = 0x2b;
    if ((int)lVar6 == 0) {
      uVar7 = 0x2d;
    }
    while (uVar3 = *(uint *)((long)&local_8 + lVar6 * 4), (ulong)uVar3 < param_3[lVar6]) {
      if ((DAT_004133b8 == 0) && (DAT_004133b0 != 0)) {
        printf("--- %s\n+++ %s\n",(char *)*param_1,(char *)param_1[1]);
        DAT_004133b8 = 1;
      }
      if (DAT_004133b0 != 0) {
        printf("%c ",(ulong)uVar7);
        (*param_7)(param_2[lVar6]);
      }
      lVar4 = param_2[lVar6];
      uVar5 = 1;
      *(uint *)((long)&local_8 + lVar6 * 4) = uVar3 + 1;
      param_2[lVar6] = lVar4 + param_4;
    }
    if (lVar6 != 0) break;
    lVar6 = 1;
  }
  return uVar5;
}

