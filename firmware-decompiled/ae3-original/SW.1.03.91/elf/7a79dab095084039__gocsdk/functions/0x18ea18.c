// 功能：功能未能确认；可见对 std::__throw_length_error、std::__throw_bad_alloc 的调用。
// rea decompile_all
// name: FUN_0018ea18
// address: 0x18ea18
// body: available
// range: 0x18ea18-0x18ec1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0018ebc8) */

void FUN_0018ea18(long *param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  undefined4 *puVar6;
  ulong uVar7;
  undefined4 *puVar8;
  allocator *paVar9;
  long *plVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  ulong uVar13;
  long lVar14;
  undefined1 auVar15 [16];
  long local_18 [2];
  long local_8;
  
  local_18[0] = 1;
  lVar5 = param_1[1] - *param_1 >> 5;
  auVar15._8_8_ = param_1[1];
  auVar15._0_8_ = lVar5;
  if (lVar5 == 0x7ffffffffffffff) {
    auVar15 = std::__throw_length_error("vector::_M_emplace_back_aux");
  }
  local_8 = auVar15._0_8_;
  if (local_8 == 0) {
    plVar10 = local_18;
  }
  else {
    plVar10 = &local_8;
  }
  uVar13 = local_8 + *plVar10;
  if (uVar13 < (ulong)(auVar15._8_8_ - *param_1 >> 5)) {
    uVar13 = 0x7ffffffffffffff;
  }
  else if (0x7ffffffffffffff < uVar13) {
    uVar13 = 0x7ffffffffffffff;
  }
  if (uVar13 == 0) {
    puVar6 = (undefined4 *)0x0;
  }
  else {
    if (0x7ffffffffffffff < uVar13) {
      std::__throw_bad_alloc();
    }
    puVar6 = operator_new(uVar13 << 5);
  }
  uVar7 = param_1[1] - *param_1 & 0xffffffffffffffe0;
  lVar5 = (long)puVar6 + uVar7;
  if (lVar5 != 0) {
    *(undefined4 *)((long)puVar6 + uVar7) = *param_2;
    *(undefined8 *)(lVar5 + 8) = *(undefined8 *)(param_2 + 2);
    *(undefined8 *)(lVar5 + 0x10) = *(undefined8 *)(param_2 + 4);
    *(undefined8 *)(lVar5 + 0x18) = *(undefined8 *)(param_2 + 6);
    *(undefined **)(param_2 + 6) = &DAT_002762d8;
  }
  puVar12 = (undefined4 *)param_1[1];
  puVar8 = puVar6;
  for (puVar11 = (undefined4 *)*param_1; puVar11 != puVar12; puVar11 = puVar11 + 8) {
    if (puVar8 != (undefined4 *)0x0) {
      *puVar8 = *puVar11;
      *(undefined8 *)(puVar8 + 2) = *(undefined8 *)(puVar11 + 2);
      *(undefined8 *)(puVar8 + 4) = *(undefined8 *)(puVar11 + 4);
      *(undefined8 *)(puVar8 + 6) = *(undefined8 *)(puVar11 + 6);
      *(undefined **)(puVar11 + 6) = &DAT_002762d8;
    }
    puVar8 = puVar8 + 8;
  }
  lVar14 = param_1[1];
  for (lVar5 = *param_1; lVar14 != lVar5; lVar5 = lVar5 + 0x20) {
    paVar9 = (allocator *)(*(long *)(lVar5 + 0x18) + -0x18);
    if (paVar9 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
      piVar1 = (int *)(*(long *)(lVar5 + 0x18) + -8);
      do {
        iVar2 = *piVar1;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar4) {
          *piVar1 = iVar2 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy(paVar9);
      }
    }
  }
  if ((void *)*param_1 != (void *)0x0) {
    operator_delete((void *)*param_1);
  }
  *param_1 = (long)puVar6;
  param_1[1] = (long)(puVar8 + 8);
  param_1[2] = (long)(puVar6 + uVar13 * 8);
  return;
}

