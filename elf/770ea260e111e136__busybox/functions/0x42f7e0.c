// 功能：功能未能确认；可见对 getppid、putchar_unlocked 的调用。
// rea decompile_all
// name: FUN_0042f7e0
// address: 0x42f7e0
// body: available
// range: 0x42f7e0-0x42f90b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0042f7e0(undefined8 param_1,long param_2)

{
  uint uVar1;
  __pid_t _Var2;
  long lVar3;
  undefined8 uVar4;
  uint *__ptr;
  uint uVar5;
  long *plVar6;
  uint *puVar7;
  long *plVar8;
  long local_8;
  
  local_8 = 0;
  uVar1 = FUN_0047c67c(param_2,&DAT_004a2a1f);
  lVar3 = local_8;
  while (lVar3 = FUN_00480ac4(lVar3,&DAT_004a2a24), lVar3 != 0) {
    _Var2 = getppid();
    uVar4 = FUN_004085d8(_Var2);
    *(undefined8 *)(lVar3 + 8) = uVar4;
  }
  uVar5 = 1;
  plVar6 = (long *)(param_2 + (long)optind * 8);
  do {
    if (*plVar6 == 0) {
      if (uVar5 == 0) {
        putchar_unlocked(10);
      }
      return uVar5;
    }
    FUN_0047ba04();
    __ptr = (uint *)FUN_0047bb14();
    for (puVar7 = __ptr; *puVar7 != 0; puVar7 = puVar7 + 1) {
      if ((uVar1 & 2) != 0) {
        for (plVar8 = (long *)local_8; plVar8 != (long *)0x0; plVar8 = (long *)*plVar8) {
          lVar3 = FUN_00486320(plVar8[1]);
          if ((int)*puVar7 == lVar3) goto LAB_0042f8d8;
        }
      }
      printf(&DAT_004a6ad0 + uVar5,(ulong)*puVar7);
      uVar5 = uVar1 & 1;
      if ((uVar1 & 1) != 0) {
        uVar5 = 0;
        break;
      }
LAB_0042f8d8:
    }
    plVar6 = plVar6 + 1;
    free(__ptr);
  } while( true );
}

