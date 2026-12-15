// 功能：功能未能确认；可见对 QGridLayoutEngine::invalidate、QQuickItem::implicitWidth 的调用。
// rea decompile_all
// name: FUN_0011134c
// address: 0x11134c
// body: available
// range: 0x11134c-0x1115cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a66521f03e09b05c8e184a440ce9e8d58b69de8af1c4ab1662ba0fadc9f05b11
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0011134c(undefined1 param_1 [16],double param_2,long *param_3,ulong param_4)

{
  uint uVar1;
  byte bVar2;
  uint uVar3;
  char cVar4;
  long *plVar5;
  uint uVar6;
  uint *puVar7;
  long *plVar8;
  long lVar9;
  long *plVar10;
  long lVar11;
  double dVar12;
  double dVar13;
  undefined8 local_20;
  double dStack_18;
  undefined8 local_10;
  double dStack_8;
  
  lVar11 = param_3[1];
  cVar4 = FUN_0010f34c();
  if (cVar4 == '\0') {
    return;
  }
  if ((*(byte *)(lVar11 + 0x2ec) & 1) == 0) {
    if (param_4 != 0) {
      lVar9 = FUN_00111b68(lVar11 + 0x150,param_4);
      if (lVar9 != 0) {
        *(byte *)(lVar9 + 0x70) = *(byte *)(lVar9 + 0x70) | 1;
      }
      plVar8 = *(long **)(lVar11 + 0x148);
      plVar5 = (long *)(lVar11 + 0x148);
      uVar6 = *(uint *)(plVar8 + 4);
      if (uVar6 != 0) {
        uVar1 = (uint)(param_4 >> 0x1f) ^ (uint)param_4 ^ *(uint *)((long)plVar8 + 0x24);
        uVar3 = 0;
        if (uVar6 != 0) {
          uVar3 = uVar1 / uVar6;
        }
        plVar5 = (long *)(plVar8[1] + (ulong)(uVar1 - uVar3 * uVar6) * 8);
        while ((plVar10 = (long *)*plVar5, plVar8 != plVar10 &&
               ((uVar1 != *(uint *)(plVar10 + 1) || (plVar10[2] != param_4))))) {
          plVar5 = plVar10;
        }
      }
      if ((long *)*plVar5 != plVar8) {
        (**(code **)(*param_3 + 0x180))(param_3);
        return;
      }
    }
    QGridLayoutEngine::invalidate();
    FUN_0010f298(param_3,param_3);
    lVar11 = FUN_0010ffc8(param_3,1);
    local_20 = (**(code **)(*param_3 + 0x168))(param_3,0);
    dStack_18 = param_2;
    dVar12 = (double)(**(code **)(*param_3 + 0x168))(param_3,1);
    dVar13 = param_2;
    local_10 = (**(code **)(*param_3 + 0x168))(param_3,2);
    bVar2 = *(byte *)(lVar11 + 0x89);
    *(byte *)(lVar11 + 0x89) = bVar2 & 0xfe;
    dStack_8 = dVar13;
    FUN_0010ec10(lVar11,&local_20);
    FUN_0010ecb4(lVar11,&local_10);
    *(byte *)(lVar11 + 0x89) = *(byte *)(lVar11 + 0x89) & 0xfe | bVar2 & 1;
    dVar13 = (double)QQuickItem::implicitWidth();
    if ((dVar13 != dVar12) || (dVar13 = (double)QQuickItem::implicitHeight(), dVar13 != param_2)) {
      QQuickItem::setImplicitSize(dVar12,param_2);
      return;
    }
    QQuickItem::parentItem();
    plVar5 = (long *)QMetaObject::cast((QObject *)&PTR_staticMetaObject_00128c48);
    if (plVar5 == (long *)0x0) {
      return;
    }
    (**(code **)(*plVar5 + 0x178))(plVar5,param_3);
    return;
  }
  puVar7 = *(uint **)(lVar11 + 0x2f0);
  uVar6 = puVar7[1] + 1;
  uVar1 = puVar7[2] & 0x7fffffff;
  if (*puVar7 < 2) {
    if (uVar6 <= uVar1) {
      *(ulong *)((long)puVar7 + *(long *)(puVar7 + 4) + (long)(int)puVar7[1] * 8) = param_4;
      goto LAB_001113b4;
    }
    lVar9 = 8;
  }
  else {
    lVar9 = (ulong)(uVar1 < uVar6) << 3;
  }
  if (uVar1 < uVar6) {
    uVar6 = puVar7[1] + 1;
  }
  else {
    uVar6 = puVar7[2] & 0x7fffffff;
  }
  FUN_001123a8(lVar11 + 0x2f0,puVar7[1],uVar6,lVar9);
  lVar9 = *(long *)(lVar11 + 0x2f0);
  *(ulong *)(lVar9 + *(long *)(lVar9 + 0x10) + (long)*(int *)(lVar9 + 4) * 8) = param_4;
LAB_001113b4:
  *(int *)(*(long *)(lVar11 + 0x2f0) + 4) = *(int *)(*(long *)(lVar11 + 0x2f0) + 4) + 1;
  return;
}

