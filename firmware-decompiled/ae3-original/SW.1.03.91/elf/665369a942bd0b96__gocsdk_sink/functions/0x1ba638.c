// 功能：功能未能确认；可见对 std::__throw_length_error、std::__throw_bad_alloc 的调用。
// rea decompile_all
// name: FUN_001ba638
// address: 0x1ba638
// body: available
// range: 0x1ba638-0x1ba897 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001ba638(long *param_1,undefined8 *param_2,ulong param_3,undefined8 *param_4)

{
  void *__dest;
  void *pvVar1;
  ulong uVar2;
  long lVar3;
  ulong *puVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  ulong uVar8;
  size_t sVar9;
  undefined1 auVar10 [16];
  ulong local_10;
  ulong local_8;
  
  if (param_3 != 0) {
    puVar7 = (undefined8 *)param_1[1];
    if ((ulong)(param_1[2] - (long)puVar7 >> 3) < param_3) {
      local_10 = param_3;
      lVar3 = param_1[1] - *param_1 >> 3;
      auVar10._8_8_ = param_1[1];
      auVar10._0_8_ = lVar3;
      if (0x1fffffffffffffffU - lVar3 < param_3) {
        auVar10 = std::__throw_length_error("vector::_M_fill_insert");
      }
      local_8 = auVar10._0_8_;
      if (local_8 < param_3) {
        puVar4 = &local_10;
      }
      else {
        puVar4 = &local_8;
      }
      uVar8 = local_8 + *puVar4;
      if (uVar8 < (ulong)(auVar10._8_8_ - *param_1 >> 3)) {
        uVar8 = 0x1fffffffffffffff;
      }
      else if (0x1fffffffffffffff < uVar8) {
        uVar8 = 0x1fffffffffffffff;
      }
      lVar3 = *param_1;
      if (uVar8 == 0) {
        pvVar1 = (void *)0x0;
      }
      else {
        if (0x1fffffffffffffff < uVar8) {
          std::__throw_bad_alloc();
        }
        pvVar1 = operator_new(uVar8 << 3);
      }
      uVar6 = *param_4;
      puVar7 = (undefined8 *)((long)pvVar1 + ((long)param_2 - lVar3 >> 3) * 8);
      for (uVar2 = param_3; uVar2 != 0; uVar2 = uVar2 - 1) {
        *puVar7 = uVar6;
        puVar7 = puVar7 + 1;
      }
      sVar9 = (long)param_2 - *param_1;
      if ((long)sVar9 >> 3 != 0) {
        memmove(pvVar1,(void *)*param_1,sVar9);
      }
      __dest = (void *)((long)pvVar1 + param_3 * 8 + sVar9);
      sVar9 = param_1[1] - (long)param_2;
      if ((long)sVar9 >> 3 != 0) {
        memmove(__dest,param_2,sVar9);
      }
      if ((void *)*param_1 != (void *)0x0) {
        operator_delete((void *)*param_1);
      }
      *param_1 = (long)pvVar1;
      param_1[1] = (long)__dest + sVar9;
      param_1[2] = (long)((long)pvVar1 + uVar8 * 8);
    }
    else {
      uVar6 = *param_4;
      uVar8 = (long)puVar7 - (long)param_2 >> 3;
      if (param_3 < uVar8) {
        puVar5 = puVar7 + -param_3;
        if ((long)puVar7 - (long)puVar5 >> 3 != 0) {
          memmove(puVar7,puVar5,(long)puVar7 - (long)puVar5);
        }
        param_1[1] = param_1[1] + param_3 * 8;
        sVar9 = (long)puVar5 - (long)param_2;
        if ((long)sVar9 >> 3 != 0) {
          memmove((void *)((long)puVar7 - sVar9),param_2,sVar9);
        }
        puVar7 = param_2 + param_3;
        for (; puVar7 != param_2; param_2 = param_2 + 1) {
          *param_2 = uVar6;
        }
      }
      else {
        puVar5 = puVar7;
        for (lVar3 = param_3 - uVar8; lVar3 != 0; lVar3 = lVar3 + -1) {
          *puVar5 = uVar6;
          puVar5 = puVar5 + 1;
        }
        pvVar1 = (void *)(param_1[1] + (param_3 - uVar8) * 8);
        param_1[1] = (long)pvVar1;
        if ((long)puVar7 - (long)param_2 >> 3 != 0) {
          memmove(pvVar1,param_2,(long)puVar7 - (long)param_2);
        }
        param_1[1] = param_1[1] + uVar8 * 8;
        for (; puVar7 != param_2; param_2 = param_2 + 1) {
          *param_2 = uVar6;
        }
      }
    }
  }
  return;
}

