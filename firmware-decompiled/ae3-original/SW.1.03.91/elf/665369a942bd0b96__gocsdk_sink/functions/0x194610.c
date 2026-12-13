// 功能：功能未能确认；可见对 std::__throw_length_error、std::__throw_bad_alloc 的调用。
// rea decompile_all
// name: FUN_00194610
// address: 0x194610
// body: available
// range: 0x194610-0x19499f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00194740) */
/* WARNING: Removing unreachable block (ram,0x00194948) */

void FUN_00194610(long *param_1,undefined4 *param_2,undefined4 *param_3)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  undefined4 *puVar5;
  allocator *paVar6;
  undefined4 *puVar7;
  long *plVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  long lVar11;
  ulong uVar12;
  long lVar13;
  undefined1 auVar14 [16];
  long local_38;
  undefined8 local_30;
  undefined8 local_28;
  long local_20 [3];
  long local_8;
  
  puVar5 = (undefined4 *)param_1[1];
  if (puVar5 == (undefined4 *)param_1[2]) {
    local_38 = 1;
    lVar11 = param_1[1] - *param_1 >> 5;
    auVar14._8_8_ = param_1[1];
    auVar14._0_8_ = lVar11;
    if (lVar11 == 0x7ffffffffffffff) {
      auVar14 = std::__throw_length_error("vector::_M_insert_aux");
    }
    local_8 = auVar14._0_8_;
    if (local_8 == 0) {
      plVar8 = &local_38;
    }
    else {
      plVar8 = &local_8;
    }
    uVar12 = local_8 + *plVar8;
    if (uVar12 < (ulong)(auVar14._8_8_ - *param_1 >> 5)) {
      uVar12 = 0x7ffffffffffffff;
    }
    else if (0x7ffffffffffffff < uVar12) {
      uVar12 = 0x7ffffffffffffff;
    }
    lVar11 = (long)param_2 - *param_1 >> 5;
    if (uVar12 == 0) {
      puVar5 = (undefined4 *)0x0;
    }
    else {
      if (0x7ffffffffffffff < uVar12) {
        std::__throw_bad_alloc();
      }
      puVar5 = operator_new(uVar12 << 5);
    }
    puVar7 = puVar5 + lVar11 * 8;
    if (puVar7 != (undefined4 *)0x0) {
      puVar5[lVar11 * 8] = *param_3;
      *(undefined8 *)(puVar7 + 2) = *(undefined8 *)(param_3 + 2);
      *(undefined8 *)(puVar7 + 4) = *(undefined8 *)(param_3 + 4);
      *(undefined8 *)(puVar7 + 6) = *(undefined8 *)(param_3 + 6);
      *(undefined **)(param_3 + 6) = &DAT_0029bf90;
    }
    puVar9 = puVar5;
    for (puVar7 = (undefined4 *)*param_1; puVar7 != param_2; puVar7 = puVar7 + 8) {
      if (puVar9 != (undefined4 *)0x0) {
        *puVar9 = *puVar7;
        *(undefined8 *)(puVar9 + 2) = *(undefined8 *)(puVar7 + 2);
        *(undefined8 *)(puVar9 + 4) = *(undefined8 *)(puVar7 + 4);
        *(undefined8 *)(puVar9 + 6) = *(undefined8 *)(puVar7 + 6);
        *(undefined **)(puVar7 + 6) = &DAT_0029bf90;
      }
      puVar9 = puVar9 + 8;
    }
    puVar7 = (undefined4 *)param_1[1];
    for (; puVar10 = puVar9 + 8, param_2 != puVar7; param_2 = param_2 + 8) {
      if (puVar10 != (undefined4 *)0x0) {
        *puVar10 = *param_2;
        *(undefined8 *)(puVar9 + 10) = *(undefined8 *)(param_2 + 2);
        *(undefined8 *)(puVar9 + 0xc) = *(undefined8 *)(param_2 + 4);
        *(undefined8 *)(puVar9 + 0xe) = *(undefined8 *)(param_2 + 6);
        *(undefined **)(param_2 + 6) = &DAT_0029bf90;
      }
      puVar9 = puVar10;
    }
    lVar13 = param_1[1];
    for (lVar11 = *param_1; lVar13 != lVar11; lVar11 = lVar11 + 0x20) {
      paVar6 = (allocator *)(*(long *)(lVar11 + 0x18) + -0x18);
      if (paVar6 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
        piVar1 = (int *)(*(long *)(lVar11 + 0x18) + -8);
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
          std::string::_Rep::_M_destroy(paVar6);
        }
      }
    }
    if ((void *)*param_1 != (void *)0x0) {
      operator_delete((void *)*param_1);
    }
    *param_1 = (long)puVar5;
    param_1[1] = (long)puVar10;
    param_1[2] = (long)(puVar5 + uVar12 * 8);
  }
  else {
    if (puVar5 != (undefined4 *)0x0) {
      *puVar5 = puVar5[-8];
      *(undefined8 *)(puVar5 + 2) = *(undefined8 *)(puVar5 + -6);
      *(undefined8 *)(puVar5 + 4) = *(undefined8 *)(puVar5 + -4);
      *(undefined8 *)(puVar5 + 6) = *(undefined8 *)(puVar5 + -2);
      *(undefined **)(puVar5 + -2) = &DAT_0029bf90;
    }
    puVar5 = (undefined4 *)param_1[1];
    param_1[1] = (long)(puVar5 + 8);
    lVar11 = (long)(puVar5 + -8) - (long)param_2 >> 5;
    puVar7 = puVar5 + -8;
    for (; 0 < lVar11; lVar11 = lVar11 + -1) {
      puVar5[-8] = puVar7[-8];
      *(undefined8 *)(puVar5 + -6) = *(undefined8 *)(puVar7 + -6);
      *(undefined8 *)(puVar5 + -4) = *(undefined8 *)(puVar7 + -4);
      std::string::swap((string *)(puVar5 + -2),(string *)(puVar7 + -2));
      puVar5 = puVar5 + -8;
      puVar7 = puVar7 + -8;
    }
    local_38 = CONCAT44(local_38._4_4_,*param_3);
    local_30 = *(undefined8 *)(param_3 + 2);
    local_28 = *(undefined8 *)(param_3 + 4);
    local_20[0] = *(long *)(param_3 + 6);
    *(undefined **)(param_3 + 6) = &DAT_0029bf90;
    *param_2 = *param_3;
    *(undefined8 *)(param_2 + 2) = local_30;
    *(undefined8 *)(param_2 + 4) = local_28;
    std::string::swap((string *)(param_2 + 6),(string *)local_20);
    if ((allocator *)(local_20[0] + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage)
    {
      piVar1 = (int *)(local_20[0] + -8);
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
        std::string::_Rep::_M_destroy((allocator *)(local_20[0] + -0x18));
      }
    }
  }
  return;
}

