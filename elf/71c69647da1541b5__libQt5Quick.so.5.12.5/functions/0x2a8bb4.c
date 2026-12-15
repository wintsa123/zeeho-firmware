// 功能：功能未能确认；可见对 QMapNodeBase::nextNode 的调用。
// rea decompile_all
// name: QQuickEventPoint::estimatedVelocity
// address: 0x2a8bb4
// body: available
// range: 0x2a8bb4-0x2a8db7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickEventPoint::estimatedVelocity() const */

float __thiscall QQuickEventPoint::estimatedVelocity(QQuickEventPoint *this)

{
  undefined8 uVar1;
  ulong uVar2;
  bool bVar3;
  undefined8 uVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  ulong local_28;
  long local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  uVar4 = FUN_002a6f6c();
  local_20 = (long)*(int *)(this + 0x58);
  lVar5 = FUN_002ab190(uVar4,&local_20);
  plVar6 = (long *)FUN_002a6f6c();
  FUN_002ab104();
  lVar10 = *plVar6;
  if (lVar10 + 8 == lVar5) {
    plVar6 = (long *)FUN_002a6f6c();
    FUN_002ab104();
    lVar5 = *plVar6;
    if (*(long *)(lVar5 + 0x10) == 0) {
      lVar5 = lVar5 + 8;
    }
    else {
      lVar5 = *(long *)(lVar5 + 0x20);
    }
    while (lVar10 + 8 != lVar5) {
      if ((ulong)(*(long *)(this + 0x78) - *(long *)(lVar5 + 0x38)) < 0x1f5) {
        lVar5 = QMapNodeBase::nextNode();
      }
      else {
        uVar4 = FUN_002a6f6c();
        lVar5 = FUN_002ab1fc(uVar4,lVar5);
      }
    }
    plVar6 = (long *)FUN_002a6f6c();
    local_28 = (ulong)*(int *)(this + 0x58);
    local_20 = 0;
    local_18 = 0;
    local_10 = 0;
    local_8 = 0;
    FUN_002ab104();
    lVar7 = *plVar6;
    bVar3 = true;
    lVar5 = 0;
    lVar10 = *(long *)(lVar7 + 0x10);
    lVar9 = lVar7 + 8;
    while (lVar8 = lVar10, lVar8 != 0) {
      bVar3 = *(ulong *)(lVar8 + 0x18) < local_28;
      if (bVar3) {
        lVar10 = *(long *)(lVar8 + 0x10);
      }
      else {
        lVar10 = *(long *)(lVar8 + 8);
        lVar5 = lVar8;
      }
      bVar3 = !bVar3;
      lVar9 = lVar8;
    }
    if ((lVar5 == 0) || (local_28 < *(ulong *)(lVar5 + 0x18))) {
      lVar5 = FUN_002aa7ec(lVar7,&local_28,&local_20,lVar9,bVar3);
    }
    else {
      *(long *)(lVar5 + 0x20) = local_20;
      *(undefined8 *)(lVar5 + 0x28) = local_18;
      *(undefined8 *)(lVar5 + 0x30) = local_10;
      *(undefined8 *)(lVar5 + 0x38) = local_8;
    }
  }
  lVar10 = *(long *)(this + 0x78);
  uVar2 = lVar10 - *(long *)(lVar5 + 0x38);
  if (uVar2 == 0) {
    fVar11 = (float)*(undefined8 *)(this + 0x50);
  }
  else {
    if (*(long *)(lVar5 + 0x38) == 0) {
      fVar12 = 0.0;
      fVar11 = 0.0;
    }
    else {
      fVar12 = (float)uVar2;
      fVar11 = (float)(*(double *)(this + 0x20) - *(double *)(lVar5 + 0x28)) / fVar12;
      fVar12 = (float)(*(double *)(this + 0x28) - *(double *)(lVar5 + 0x30)) / fVar12;
    }
    fVar13 = *(float *)(this + 0x54);
    uVar4 = *(undefined8 *)(this + 0x20);
    uVar1 = *(undefined8 *)(this + 0x28);
    fVar11 = *(float *)(this + 0x50) * 0.3 + fVar11 * 0.7;
    *(float *)(lVar5 + 0x20) = fVar11;
    *(float *)(lVar5 + 0x24) = fVar13 * 0.3 + fVar12 * 0.7;
    *(undefined8 *)(lVar5 + 0x28) = uVar4;
    *(undefined8 *)(lVar5 + 0x30) = uVar1;
    *(long *)(lVar5 + 0x38) = lVar10;
  }
  return fVar11;
}

