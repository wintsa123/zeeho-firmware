// 功能：功能未能确认；可见对 QColor::invalidate、QQuickDefaultClipNode::QQuickDefaultClipNode 的调用。
// rea decompile_all
// name: FUN_002fec54
// address: 0x2fec54
// body: available
// range: 0x2fec54-0x2ff303 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002fec54(undefined1 param_1 [16],double param_2,double param_3,double param_4,long param_5)

{
  bool bVar1;
  char cVar2;
  QQuickDefaultClipNode *this;
  undefined8 *puVar3;
  undefined8 *puVar4;
  long lVar5;
  int iVar6;
  uint uVar7;
  double dVar8;
  undefined8 uVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  undefined8 uVar17;
  double dVar18;
  double local_ad40;
  long local_ad38;
  undefined4 local_ad28;
  undefined8 local_ad24;
  undefined2 local_ad1c;
  undefined4 local_ad18;
  undefined8 local_ad14;
  undefined2 local_ad0c;
  undefined8 local_ad08;
  double local_ad00;
  double local_acf8;
  double local_acf0;
  undefined8 local_ace8;
  double dStack_ace0;
  double local_acd8;
  double dStack_acd0;
  undefined8 local_acc8;
  double dStack_acc0;
  double local_acb8;
  double dStack_acb0;
  double local_aca8;
  double dStack_aca0;
  double local_ac98;
  undefined8 local_ac90;
  undefined4 local_ac88;
  undefined8 local_ac84;
  undefined2 local_ac7c;
  int local_ac78 [2];
  double local_ac70;
  double local_ac68;
  double local_ac60;
  undefined8 local_ac58;
  undefined4 local_ac50;
  undefined8 local_ac4c;
  undefined2 local_ac44;
  undefined8 local_ac40;
  undefined1 *local_ac38;
  undefined1 auStack_ac30 [1024];
  undefined1 auStack_a830 [4];
  int local_a82c;
  undefined1 auStack_7020 [4];
  int local_701c;
  undefined1 auStack_3810 [4];
  int local_380c;
  
  local_ac38 = auStack_ac30;
  local_ac40 = 0x100;
  FUN_002fd768(param_5 + 0x88,&local_ac40,0);
  local_ad08 = 0;
  local_ad00 = 0.0;
  local_acf8 = 0.0;
  local_acf0 = 0.0;
  QColor::invalidate();
  QColor::invalidate();
  FUN_00300cb8(auStack_a830,0);
  FUN_00300cb8(auStack_7020,0);
  FUN_00300cb8(auStack_3810,0);
  if (local_ac40._4_4_ != 0) {
    if ((*(byte *)(param_5 + 0xb28) & 1) == 0) {
      this = (QQuickDefaultClipNode *)0x0;
    }
    else {
      local_ac78[0] = 0;
      local_ac78[1] = 0;
      local_ac70 = 0.0;
      local_ac68 = 0.0;
      local_ac60 = 0.0;
      this = operator_new(0x148);
      QQuickDefaultClipNode::QQuickDefaultClipNode(this,(QRectF *)local_ac78);
    }
    dVar11 = 0.0;
    uVar7 = 0;
    iVar6 = 0;
    bVar1 = false;
    dVar14 = 0.0;
    dVar16 = 0.0;
    dVar13 = 0.0;
    dVar15 = 0.0;
    dVar18 = 0.0;
    dVar12 = 0.0;
    uVar17 = 0;
    local_ad38 = 0;
    local_ad40 = 0.0;
    while( true ) {
      if (local_ac40._4_4_ < (int)local_ad38) break;
      if ((int)local_ad38 < local_ac40._4_4_) {
        lVar5 = *(long *)(param_5 + 0x90) + (long)*(int *)(local_ac38 + local_ad38 * 4) * 0xa8;
      }
      else {
        lVar5 = 0;
      }
      if ((int)local_ad38 == 0) {
        iVar6 = *(int *)(lVar5 + 0x28);
      }
      if (uVar7 != 0) {
        param_2 = *(double *)(param_5 + 0x58);
        dVar8 = (double)QTextLine::y();
        dVar14 = dVar14 + ((param_2 + dVar8) - dVar14);
        uVar9 = QTextLine::height();
        if (lVar5 != 0) {
          dVar11 = *(double *)(lVar5 + 8) - local_ad40;
        }
        local_ac78[0] = iVar6;
        local_ac70 = local_ad40;
        local_ac50 = local_ad28;
        local_ac4c = local_ad24;
        local_ac44 = local_ad1c;
        local_ac68 = dVar14;
        local_ac60 = dVar11;
        local_ac58 = uVar9;
        if ((uVar7 & 1) != 0) {
          FUN_0030147c(auStack_a830,(QRectF *)local_ac78);
        }
        if ((uVar7 >> 1 & 1) != 0) {
          FUN_0030147c(auStack_7020,(QRectF *)local_ac78);
        }
        if ((uVar7 >> 2 & 1) != 0) {
          FUN_0030147c(auStack_3810,(QRectF *)local_ac78);
        }
        if ((uVar7 >> 3 & 1) != 0) {
          local_ac88 = local_ad18;
          local_ac84 = local_ad14;
          local_aca8 = local_ad40;
          local_ac7c = local_ad0c;
          dStack_aca0 = dVar14;
          local_ac98 = dVar11;
          local_ac90 = uVar9;
          FUN_0030167c(param_5 + 0x78,&local_aca8);
        }
      }
      if ((lVar5 == 0) || (iVar6 != *(int *)(lVar5 + 0x28))) {
        dVar10 = *(double *)(param_5 + 0x58);
        dVar8 = (double)QTextLine::y();
        dVar10 = (dVar10 + dVar8) - local_ad00;
        param_3 = local_ad00 + dVar10;
        local_ad00 = param_3;
        dVar8 = local_acf0;
        local_acf0 = local_acf0 - dVar10;
        dVar8 = (double)QTextLine::height();
        param_2 = local_acf0;
        if (iVar6 == 1) {
          local_acf0 = dVar8;
          cVar2 = FUN_00229bf8(*(undefined8 *)(param_5 + 0x80));
          if (cVar2 == '\0') {
            puVar3 = (undefined8 *)QListData::append();
          }
          else {
            puVar3 = (undefined8 *)FUN_0030170c(param_5 + 0x80,0x7fffffff,1);
          }
          puVar4 = operator_new(0x20);
          *puVar4 = local_ad08;
          puVar4[1] = local_ad00;
          puVar4[2] = local_acf8;
          puVar4[3] = local_acf0;
          *puVar3 = puVar4;
          dVar8 = local_acf0;
        }
        local_acf0 = dVar8;
        if (this != (QQuickDefaultClipNode *)0x0) {
          if (bVar1) {
            QSGClipNode::setIsRectangular((QSGClipNode *)this,true);
            QQuickDefaultClipNode::setRect(this,(QRectF *)&local_ad08);
            (**(code **)(*(long *)this + 0x20))(this);
          }
          else {
            (**(code **)(*(long *)this + 8))(this);
          }
        }
        if (lVar5 != 0) {
          if ((*(byte *)(param_5 + 0xb28) & 1) == 0) {
            this = (QQuickDefaultClipNode *)0x0;
          }
          else {
            local_ac78[0] = 0;
            local_ac78[1] = 0;
            local_ac70 = 0.0;
            local_ac68 = 0.0;
            local_ac60 = 0.0;
            this = operator_new(0x148);
            QQuickDefaultClipNode::QQuickDefaultClipNode(this,(QRectF *)local_ac78);
          }
          iVar6 = *(int *)(lVar5 + 0x28);
          local_ad08 = *(undefined8 *)(lVar5 + 8);
          local_ad00 = *(double *)(lVar5 + 0x10);
          local_acf8 = *(double *)(lVar5 + 0x18);
          local_acf0 = *(double *)(lVar5 + 0x20);
          if ((local_acf8 == 0.0) && (local_acf0 == 0.0)) {
            local_acf8 = 1.0;
            local_acf0 = 1.0;
          }
          bVar1 = false;
          goto LAB_002ff080;
        }
        this = (QQuickDefaultClipNode *)0x0;
        bVar1 = false;
      }
      else {
        if ((local_acf8 == 0.0) && (local_acf0 == 0.0)) {
          local_ad08 = *(undefined8 *)(lVar5 + 8);
          local_ad00 = *(double *)(lVar5 + 0x10);
          dVar11 = *(double *)(lVar5 + 0x18);
          dVar14 = *(double *)(lVar5 + 0x20);
        }
        else {
          dVar11 = param_3;
          dVar14 = param_4;
          local_ad08 = QRectF::operator|((QRectF *)&local_ad08,(QRectF *)(lVar5 + 8));
          param_3 = dVar11;
          param_4 = dVar14;
          local_ad00 = param_2;
          local_ace8 = local_ad08;
          dStack_ace0 = param_2;
          local_acd8 = dVar11;
          dStack_acd0 = dVar14;
          local_acc8 = local_ad08;
          dStack_acc0 = param_2;
          local_acb8 = dVar11;
          dStack_acb0 = dVar14;
        }
        local_acf8 = dVar11;
        local_acf0 = dVar14;
LAB_002ff080:
        if (*(int *)(lVar5 + 0x28) == 1) {
          *(QQuickDefaultClipNode **)(lVar5 + 0x30) = this;
          bVar1 = true;
        }
        local_ad40 = *(double *)(lVar5 + 8);
        dVar14 = *(double *)(lVar5 + 0x10);
        dVar11 = *(double *)(lVar5 + 0x18);
        if ((local_a82c != 0) && ((*(uint *)(lVar5 + 0x38) & 1) == 0)) {
          FUN_002fe6cc(uVar17,param_5,auStack_a830);
          FUN_00301580(auStack_a830);
          uVar17 = 0;
          param_2 = dVar12;
          dVar12 = 0.0;
        }
        if (local_701c != 0) {
          FUN_002fe6cc(dVar18,param_5,auStack_7020);
          FUN_00301580(auStack_7020);
          dVar18 = 0.0;
          param_2 = dVar15;
          dVar15 = 0.0;
        }
        if (local_380c != 0) {
          FUN_002fe6cc(dVar13,param_5,auStack_3810);
          FUN_00301580(auStack_3810);
          dVar13 = 0.0;
          param_2 = dVar16;
          dVar16 = 0.0;
        }
        QGlyphRun::rawFont();
        if (((*(uint *)(lVar5 + 0x38) & 1) != 0) &&
           (dVar8 = (double)QRawFont::lineThickness(), dVar12 < dVar8)) {
          dVar12 = (double)QRawFont::lineThickness();
          uVar17 = QRawFont::underlinePosition();
        }
        if ((*(uint *)(lVar5 + 0x38) >> 1 & 1) != 0) {
          dVar18 = (double)QRawFont::ascent();
          dVar18 = -dVar18;
          dVar15 = (double)QRawFont::lineThickness();
        }
        if ((*(uint *)(lVar5 + 0x38) >> 2 & 1) != 0) {
          dVar16 = (double)QRawFont::lineThickness();
          dVar13 = (double)QRawFont::ascent();
          dVar13 = dVar13 / -3.0;
        }
        uVar7 = *(uint *)(lVar5 + 0x38);
        QColor::operator=((QColor *)&local_ad28,(QColor *)(lVar5 + 0x3c));
        QColor::operator=((QColor *)&local_ad18,(QColor *)(lVar5 + 0x4c));
        FUN_00301a30(param_5 + 0xb20,lVar5);
        QRawFont::~QRawFont((QRawFont *)local_ac78);
      }
      local_ad38 = local_ad38 + 1;
    }
    if (local_a82c != 0) {
      FUN_002fe6cc(uVar17,dVar12,param_5,auStack_a830);
    }
    if (local_701c != 0) {
      FUN_002fe6cc(dVar18,dVar15,param_5,auStack_7020);
    }
    if (local_380c != 0) {
      FUN_002fe6cc(dVar13,dVar16,param_5,auStack_3810);
    }
  }
  iVar6 = *(int *)(param_5 + 0x88);
  if (iVar6 < 0) {
    iVar6 = 0;
  }
  FUN_00301108(param_5 + 0x88,0,iVar6);
  *(undefined4 *)(param_5 + 0x60) = 0;
  *(undefined8 *)(param_5 + 0x68) = 0;
  *(byte *)(param_5 + 0xb28) = *(byte *)(param_5 + 0xb28) & 0xfe;
  FUN_00300d4c(auStack_3810);
  FUN_00300d4c(auStack_7020);
  FUN_00300d4c(auStack_a830);
  if (local_ac38 != auStack_ac30) {
    free(local_ac38);
  }
  return;
}

