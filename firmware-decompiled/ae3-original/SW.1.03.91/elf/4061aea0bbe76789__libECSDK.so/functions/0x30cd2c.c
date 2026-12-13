// 功能：功能未能确认；可见对 operator_new__、operator_delete__ 的调用。
// rea decompile_all
// name: FUN_0030cd2c
// address: 0x30cd2c
// body: available
// range: 0x30cd2c-0x30cd2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0030cd2c(long *param_1,long *param_2,int param_3,int param_4)

{
  long lVar1;
  void *pvVar2;
  undefined8 *puVar3;
  long lVar4;
  uint uVar5;
  ulong uVar6;
  long *plVar7;
  ulong uVar8;
  ulong __n;
  
  plVar7 = (long *)*param_1;
  if (plVar7 == (long *)0x0) {
    if (0xfffffffffffffff < (ulong)(long)(param_3 + 2)) goto LAB_0030cee4;
    pvVar2 = operator_new__((long)(param_3 + 2) << 3);
    *param_1 = (long)pvVar2;
    uVar6 = 0;
    if (param_3 < 0) goto LAB_0030cec0;
  }
  else {
    if ((-1 < param_3) && (lVar1 = *plVar7, *param_2 = lVar1, lVar1 != 0)) {
      if (param_3 != 0) {
        lVar1 = 1;
        do {
          if ((param_3 < (int)lVar1) || (lVar4 = plVar7[lVar1], *param_2 = lVar4, lVar4 == 0))
          goto LAB_0030cda4;
          lVar1 = lVar1 + 1;
        } while (lVar1 != (ulong)(param_3 - 1) + 2);
      }
      return 0;
    }
LAB_0030cda4:
    if (0xfffffffffffffff < (ulong)(long)(param_3 + 2)) {
LAB_0030cee4:
                    /* WARNING: Subroutine does not return */
      __cxa_throw_bad_array_new_length();
    }
    pvVar2 = operator_new__((long)(param_3 + 2) << 3);
    lVar1 = *plVar7;
    uVar6 = 0;
    *param_1 = (long)pvVar2;
    if (lVar1 != 0) {
      lVar4 = 0;
      do {
        *(long *)((long)pvVar2 + lVar4) = lVar1;
        lVar4 = lVar4 + 8;
        uVar6 = (ulong)((int)uVar6 + 1);
        lVar1 = *(long *)((long)plVar7 + lVar4);
      } while (lVar1 != 0);
    }
    operator_delete__(plVar7);
    if (param_3 < (int)uVar6) {
LAB_0030cec0:
      uVar5 = (uint)uVar6;
      lVar1 = *param_1;
      goto LAB_0030ce6c;
    }
  }
  uVar8 = -(uVar6 >> 0x1f) & 0xfffffff800000000 | uVar6 << 3;
  __n = (long)param_4 << 3;
  do {
    puVar3 = operator_new(0x10);
    *(int *)(puVar3 + 1) = param_4;
    if (0xfffffffffffffff < (ulong)(long)param_4) {
                    /* WARNING: Subroutine does not return */
      __cxa_throw_bad_array_new_length();
    }
    pvVar2 = operator_new__(__n);
    *puVar3 = pvVar2;
    uVar5 = (int)uVar6 + 1;
    uVar6 = (ulong)uVar5;
    memset(pvVar2,0,__n);
    lVar1 = *param_1;
    *(undefined8 **)(lVar1 + uVar8) = puVar3;
    uVar8 = uVar8 + 8;
  } while ((int)uVar5 <= param_3);
LAB_0030ce6c:
  *(undefined8 *)(lVar1 + (long)(int)uVar5 * 8) = 0;
  *param_2 = *(long *)(lVar1 + (long)param_3 * 8);
  return 1;
}

