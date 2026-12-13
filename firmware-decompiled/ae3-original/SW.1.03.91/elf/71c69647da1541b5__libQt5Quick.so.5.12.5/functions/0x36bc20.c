// 功能：功能未能确认；可见对 QQuickItem::mapFromScene、QQuickItem::setKeepMouseGrab 的调用。
// rea decompile_all
// name: FUN_0036bc20
// address: 0x36bc20
// body: available
// range: 0x36bc20-0x36be17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0036bc20(undefined1 param_1 [16],undefined8 param_2,long param_3,long param_4)

{
  long lVar1;
  long lVar2;
  char cVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  QQuickItem *this;
  QPointF *pQVar8;
  code *pcVar9;
  undefined8 uVar10;
  double dVar11;
  double dVar12;
  undefined8 local_10;
  undefined8 uStack_8;
  
  if ((*(byte *)(param_3 + 0x1b8) >> 2 & 1) == 0) {
    return;
  }
  lVar1 = param_3 + 0x2e8;
  iVar5 = FUN_00229c8c(lVar1);
  if (iVar5 != 0) {
    this = *(QQuickItem **)(param_3 + 8);
    lVar7 = FUN_002375c8(param_3 + 0x2f8);
    if ((lVar7 != 0) && (*(int *)(param_3 + 0x3a0) != 0)) {
      lVar7 = 0;
      *(undefined4 *)(param_3 + 0x3a8) = 0;
      do {
        iVar5 = (int)lVar7;
        iVar6 = FUN_00229c8c(lVar1);
        if (iVar6 <= iVar5) break;
        lVar2 = *(int *)(*(long *)(param_3 + 0x2e8) + 8) + lVar7;
        lVar7 = lVar7 + 1;
        pQVar8 = *(QPointF **)(*(long *)(param_3 + 0x2e8) + lVar2 * 8 + 0x10);
        pcVar9 = *(code **)(*(long *)pQVar8 + 0x70);
        local_10 = QQuickItem::mapFromScene(pQVar8);
        uStack_8 = param_2;
        cVar3 = (*pcVar9)(pQVar8,&local_10);
      } while (cVar3 == '\0');
      iVar6 = FUN_00229c8c(lVar1);
      if ((iVar5 != iVar6) || (*(double *)(param_3 + 0x1e8) != 0.0)) {
        lVar7 = param_3 + 0x200;
        uVar10 = FUN_0036acbc(param_3,param_4 + 0x20,param_3 + 0x170);
        *(undefined8 *)(param_3 + 0x178) = uVar10;
        *(undefined8 *)(param_3 + 0x180) = param_2;
        uVar10 = *(undefined8 *)(param_4 + 0x28);
        *(undefined8 *)(param_3 + 0x188) = *(undefined8 *)(param_4 + 0x20);
        *(undefined8 *)(param_3 + 400) = uVar10;
        iVar6 = FUN_00229c8c(lVar1);
        if (iVar5 == iVar6) {
          dVar12 = *(double *)(param_4 + 0x20) - *(double *)(param_3 + 0x178);
          if (dVar12 < 0.0) {
            dVar12 = -dVar12;
          }
          dVar11 = *(double *)(param_4 + 0x28) - *(double *)(param_3 + 0x180);
          if (dVar11 < 0.0) {
            dVar11 = -dVar11;
          }
          if (*(double *)(param_3 + 0x1e8) < dVar11 + dVar12) {
            return;
          }
        }
        cVar3 = FUN_0023abf0(lVar7);
        if ((((cVar3 == '\0') || ((*(byte *)(param_3 + 0x1b9) & 1) == 0)) ||
            (*(int *)(param_3 + 0x2d0) == 0)) ||
           (iVar5 = FUN_0023ac08(lVar7), 0.8 <= (double)iVar5 / (double)*(int *)(param_3 + 0x2d0)))
        {
          bVar4 = *(byte *)(param_3 + 0x1b8) & 0xfe;
        }
        else {
          bVar4 = *(byte *)(param_3 + 0x1b8) | 1;
        }
        *(byte *)(param_3 + 0x1b8) = bVar4;
        QQuickItem::setKeepMouseGrab(this,(bool)(*(byte *)(param_3 + 0x1b8) & 1));
        QElapsedTimer::start();
        uVar10 = FUN_0036af28(param_3,param_4);
        *(undefined8 *)(param_3 + 0x1d0) = uVar10;
        FUN_0023acf4(lVar7);
      }
    }
  }
  return;
}

