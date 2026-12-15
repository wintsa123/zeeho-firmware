// 功能：功能未能确认；可见对 QSGSimpleRectNode::color、QColor::alpha 的调用。
// rea decompile_all
// name: QSGSoftwareRenderableNode::update
// address: 0x29c51c
// body: available
// range: 0x29c51c-0x29c903 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QSGSoftwareRenderableNode::update() */

void QSGSoftwareRenderableNode::update(void)

{
  char cVar1;
  byte bVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 *in_x0;
  undefined8 uVar9;
  long *plVar10;
  ulong uVar11;
  QRect *pQVar12;
  long lVar13;
  code *pcVar14;
  double dVar15;
  double in_d1;
  double dVar16;
  double in_d2;
  double dVar17;
  double in_d3;
  double dVar18;
  undefined1 auVar19 [16];
  undefined8 local_48;
  double local_40;
  double local_38;
  double local_30;
  double local_28;
  double local_20;
  double dStack_18;
  
  *(undefined1 *)(in_x0 + 4) = 0;
  *(undefined1 *)((long)in_x0 + 0x11) = 1;
  local_40 = 0.0;
  local_38 = 0.0;
  local_30 = 0.0;
  local_28 = 0.0;
  dVar16 = in_d1;
  switch(*in_x0) {
  case 0:
    QSGSimpleRectNode::color();
    iVar7 = QColor::alpha();
    if (iVar7 == 0xff) {
      *(undefined1 *)(in_x0 + 4) = 1;
    }
    local_40 = (double)QSGSimpleRectNode::rect(*(QSGSimpleRectNode **)(in_x0 + 2));
    break;
  case 1:
    plVar10 = (long *)QSGSimpleTextureNode::texture(*(QSGSimpleTextureNode **)(in_x0 + 2));
    cVar1 = (**(code **)(*plVar10 + 0x70))();
    if (cVar1 == '\0') {
      *(undefined1 *)(in_x0 + 4) = 1;
    }
    local_40 = (double)QSGSimpleTextureNode::rect(*(QSGSimpleTextureNode **)(in_x0 + 2));
    break;
  case 2:
    FUN_00297a90(*(undefined8 *)(in_x0 + 2));
    bVar2 = QPixmap::hasAlphaChannel();
    *(byte *)(in_x0 + 4) = bVar2 ^ 1;
    dVar15 = (double)FUN_00297a6c(*(undefined8 *)(in_x0 + 2));
    dVar16 = in_d1;
    dVar17 = in_d2;
    dVar18 = in_d3;
    local_20 = dVar15;
    iVar4 = FUN_00248730();
    iVar5 = FUN_00248730(in_d1);
    iVar6 = FUN_00248730(dVar15 + in_d2);
    iVar7 = FUN_00248730(in_d1 + in_d3);
    iVar7 = iVar7 - iVar5;
    local_40 = (double)iVar4;
    local_38 = (double)iVar5;
    local_30 = (double)(iVar6 - iVar4);
    in_d2 = dVar17;
    in_d3 = dVar18;
    goto LAB_0029c660;
  case 3:
    lVar13 = *(long *)(in_x0 + 2);
    if (*(char *)(lVar13 + 0xe4) != '\0') {
      *(undefined1 *)(in_x0 + 4) = 1;
    }
    local_40 = 0.0;
    local_38 = 0.0;
    dVar16 = (double)*(int *)(lVar13 + 200);
    iVar7 = *(int *)(lVar13 + 0xcc);
    local_30 = dVar16;
LAB_0029c660:
    local_28 = (double)iVar7;
    goto switchD_0029c574_default;
  case 4:
    cVar1 = FUN_0029a4f0(*(undefined8 *)(in_x0 + 2));
    if (cVar1 != '\0') {
      *(undefined1 *)(in_x0 + 4) = 1;
    }
    local_40 = (double)FUN_0029a59c(*(undefined8 *)(in_x0 + 2));
    break;
  case 5:
    pcVar14 = *(code **)(**(long **)(in_x0 + 2) + 0x50);
    goto LAB_0029c7dc;
  case 6:
    bVar2 = QPixmap::hasAlphaChannel();
    *(byte *)(in_x0 + 4) = bVar2 ^ 1;
    local_40 = (double)FUN_002995a0(*(undefined8 *)(in_x0 + 2));
    break;
  case 7:
    (**(code **)(**(long **)(in_x0 + 2) + 0x38))(&local_20);
    iVar7 = QColor::alpha();
    if (iVar7 == 0xff) {
LAB_0029c828:
      *(undefined1 *)(in_x0 + 4) = 1;
    }
    goto LAB_0029c858;
  case 8:
    plVar10 = (long *)(**(code **)(**(long **)(in_x0 + 2) + 0x48))();
    cVar1 = (**(code **)(*plVar10 + 0x70))();
    if (cVar1 == '\0') goto LAB_0029c828;
LAB_0029c858:
    pcVar14 = *(code **)(**(long **)(in_x0 + 2) + 0x28);
    goto LAB_0029c7dc;
  case 9:
    uVar3 = FUN_002a1bb4(*(undefined8 *)(in_x0 + 2));
    *(undefined1 *)(in_x0 + 4) = uVar3;
    local_40 = (double)FUN_002a1bbc(*(undefined8 *)(in_x0 + 2));
    break;
  case 10:
    uVar11 = (**(code **)(**(long **)(in_x0 + 2) + 0x38))();
    if ((uVar11 & 4) != 0) {
      *(undefined1 *)(in_x0 + 4) = 1;
    }
    pcVar14 = *(code **)(**(long **)(in_x0 + 2) + 0x40);
LAB_0029c7dc:
    local_40 = (double)(*pcVar14)();
    break;
  default:
    goto switchD_0029c574_default;
  }
  dVar16 = in_d1;
  local_38 = in_d1;
  local_30 = in_d2;
  local_28 = in_d3;
switchD_0029c574_default:
  if ((*(ushort *)(in_x0 + 0x1c) & 0x3e0) == 0) {
    uVar8 = *(byte *)(in_x0 + 0x1c) & 0x1f;
  }
  else {
    uVar8 = QTransform::type();
  }
  if (3 < (int)uVar8) {
    *(undefined1 *)(in_x0 + 4) = 0;
  }
  local_20 = (double)QTransform::mapRect((QRectF *)(in_x0 + 10));
  in_x0[0x24] = (int)local_20;
  in_x0[0x25] = (int)dVar16;
  in_x0[0x26] = (int)(local_20 + in_d2) + -1;
  in_x0[0x27] = (int)(dVar16 + in_d3) + -1;
  dStack_18 = dVar16;
  auVar19 = QRectF::toAlignedRect();
  in_x0[0x28] = auVar19._0_4_;
  in_x0[0x29] = auVar19._4_4_;
  in_x0[0x2a] = auVar19._8_4_;
  in_x0[0x2b] = auVar19._12_4_;
  if ((*(char *)(in_x0 + 0x22) != '\0') && (iVar7 = QRegion::rectCount(), iVar7 < 2)) {
    cVar1 = QRegion::isEmpty();
    if (cVar1 == '\0') {
      pQVar12 = (QRect *)QRegion::begin();
      auVar19 = QRect::operator&((QRect *)(in_x0 + 0x24),pQVar12);
      in_x0[0x24] = auVar19._0_4_;
      in_x0[0x25] = auVar19._4_4_;
      in_x0[0x26] = auVar19._8_4_;
      in_x0[0x27] = auVar19._12_4_;
      auVar19 = QRect::operator&((QRect *)(in_x0 + 0x28),pQVar12);
      in_x0[0x28] = auVar19._0_4_;
      in_x0[0x29] = auVar19._4_4_;
      in_x0[0x2a] = auVar19._8_4_;
      in_x0[0x2b] = auVar19._12_4_;
    }
    else {
      *(undefined8 *)(in_x0 + 0x24) = 0;
      *(undefined8 *)(in_x0 + 0x26) = 0xffffffffffffffff;
      *(undefined8 *)(in_x0 + 0x28) = 0;
      *(undefined8 *)(in_x0 + 0x2a) = 0xffffffffffffffff;
    }
  }
  if ((float)in_x0[0x23] < 1.0) {
    *(undefined1 *)(in_x0 + 4) = 0;
  }
  QRegion::QRegion((QRegion *)&local_48,(QRect *)(in_x0 + 0x28),0);
  uVar9 = *(undefined8 *)(in_x0 + 6);
  *(undefined8 *)(in_x0 + 6) = local_48;
  local_48 = uVar9;
  QRegion::~QRegion((QRegion *)&local_48);
  return;
}

