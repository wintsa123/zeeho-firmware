// 功能：功能未能确认；可见对 std::__throw_length_error、std::__throw_bad_alloc 的调用。
// rea decompile_all
// name: FUN_001aa364
// address: 0x1aa364
// body: available
// range: 0x1aa364-0x1aa5c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001aa364(long *param_1,void *param_2,void *param_3,void *param_4)

{
  void *__dest;
  long lVar1;
  ulong *puVar2;
  size_t sVar3;
  ulong uVar4;
  void *pvVar5;
  void *pvVar6;
  size_t __n;
  ulong uVar7;
  undefined1 auVar8 [16];
  ulong local_10;
  ulong local_8;
  
  if (param_3 != param_4) {
    sVar3 = (long)param_4 - (long)param_3;
    uVar7 = (long)sVar3 >> 2;
    pvVar6 = (void *)param_1[1];
    if ((ulong)(param_1[2] - (long)pvVar6 >> 2) < uVar7) {
      local_10 = uVar7;
      lVar1 = param_1[1] - *param_1 >> 2;
      auVar8._8_8_ = param_1[1];
      auVar8._0_8_ = lVar1;
      if (0x3fffffffffffffffU - lVar1 < uVar7) {
        auVar8 = std::__throw_length_error("vector::_M_range_insert");
      }
      local_8 = auVar8._0_8_;
      if (local_8 < uVar7) {
        puVar2 = &local_10;
      }
      else {
        puVar2 = &local_8;
      }
      uVar4 = local_8 + *puVar2;
      if (uVar4 < (ulong)(auVar8._8_8_ - *param_1 >> 2)) {
        uVar4 = 0x3fffffffffffffff;
      }
      else if (0x3fffffffffffffff < uVar4) {
        uVar4 = 0x3fffffffffffffff;
      }
      if (uVar4 == 0) {
        pvVar6 = (void *)0x0;
      }
      else {
        if (0x3fffffffffffffff < uVar4) {
          std::__throw_bad_alloc();
        }
        pvVar6 = operator_new(uVar4 << 2);
      }
      __n = (long)param_2 - *param_1;
      if ((long)__n >> 2 != 0) {
        memmove(pvVar6,(void *)*param_1,__n);
      }
      if (uVar7 != 0) {
        memmove((void *)((long)pvVar6 + __n),param_3,sVar3);
      }
      pvVar5 = (void *)((long)((long)pvVar6 + __n) + sVar3);
      sVar3 = param_1[1] - (long)param_2;
      if ((long)sVar3 >> 2 != 0) {
        memmove(pvVar5,param_2,sVar3);
      }
      if ((void *)*param_1 != (void *)0x0) {
        operator_delete((void *)*param_1);
      }
      *param_1 = (long)pvVar6;
      param_1[1] = (long)pvVar5 + sVar3;
      param_1[2] = (long)((long)pvVar6 + uVar4 * 4);
    }
    else {
      uVar4 = (long)pvVar6 - (long)param_2 >> 2;
      if (uVar7 < uVar4) {
        pvVar5 = (void *)((long)pvVar6 + uVar7 * -4);
        if ((long)pvVar6 - (long)pvVar5 >> 2 != 0) {
          memmove(pvVar6,pvVar5,(long)pvVar6 - (long)pvVar5);
        }
        param_1[1] = param_1[1] + uVar7 * 4;
        sVar3 = (long)pvVar5 - (long)param_2;
        if ((long)sVar3 >> 2 != 0) {
          memmove((void *)((long)pvVar6 - sVar3),param_2,sVar3);
        }
        if ((long)param_4 - (long)param_3 >> 2 != 0) {
          memmove(param_2,param_3,(long)param_4 - (long)param_3);
        }
      }
      else {
        pvVar5 = (void *)((long)param_3 + uVar4 * 4);
        if ((long)param_4 - (long)pvVar5 >> 2 != 0) {
          memmove(pvVar6,pvVar5,(long)param_4 - (long)pvVar5);
        }
        __dest = (void *)(param_1[1] + (uVar7 - uVar4) * 4);
        param_1[1] = (long)__dest;
        if ((long)pvVar6 - (long)param_2 >> 2 != 0) {
          memmove(__dest,param_2,(long)pvVar6 - (long)param_2);
        }
        param_1[1] = param_1[1] + uVar4 * 4;
        if ((long)pvVar5 - (long)param_3 >> 2 != 0) {
          memmove(param_2,param_3,(long)pvVar5 - (long)param_3);
        }
      }
    }
  }
  return;
}

