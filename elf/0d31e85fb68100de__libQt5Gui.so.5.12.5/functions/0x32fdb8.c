// 功能：功能未能确认；可见对 QBrush::gradient、QBrush::isOpaque 的调用。
// rea decompile_all
// name: FUN_0032fdb8
// address: 0x32fdb8
// body: available
// range: 0x32fdb8-0x33023b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0032fdb8(undefined1 param_1 [16],undefined8 param_2,undefined8 *param_3,QBrush *param_4,
                 int param_5,int param_6)

{
  undefined8 *puVar1;
  uint uVar2;
  char cVar3;
  long lVar4;
  QPixmap *this;
  ulong uVar5;
  QLinearGradient *this_00;
  QRadialGradient *this_01;
  QConicalGradient *this_02;
  QImage *pQVar6;
  undefined8 uVar7;
  double dVar8;
  undefined1 auVar9 [16];
  undefined8 local_40 [4];
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined2 local_14;
  undefined2 uStack_12;
  undefined8 local_8;
  
  puVar1 = param_3 + 0x1d;
  uVar2 = *(uint *)(*(long *)param_4 + 4);
  lVar4 = param_3[0x1e];
  param_3[0x1d] = 0;
  param_3[0x1e] = 0;
  if (lVar4 != 0) {
    FUN_00329608();
  }
  if (uVar2 == 0xf) {
    *(undefined1 *)(param_3 + 0x11) = 2;
    this_00 = (QLinearGradient *)QBrush::gradient(param_4);
    cVar3 = QBrush::isOpaque(param_4);
    *(byte *)(param_3 + 0x1c) =
         *(byte *)(param_3 + 0x1c) & 0xfe | (cVar3 == '\0' || param_5 != 0x100);
    uVar7 = FUN_00329490();
    FUN_00334068(&local_20,uVar7,this_00,param_5);
    param_3[0x1a] = CONCAT44(uStack_1c,local_20);
    param_3[0x1b] = CONCAT44(uStack_1c,local_20) + 0x2000;
    FUN_00332fe0(puVar1,&local_20);
    *(undefined4 *)(param_3 + 0x13) = *(undefined4 *)(this_00 + 4);
    uVar7 = QLinearGradient::start(this_00);
    param_3[0x14] = uVar7;
    QLinearGradient::start(this_00);
    param_3[0x15] = param_2;
    uVar7 = QLinearGradient::finalStop(this_00);
    param_3[0x16] = uVar7;
    QLinearGradient::finalStop(this_00);
    param_3[0x17] = param_2;
    goto LAB_00330014;
  }
  if (uVar2 < 0x10) {
    if (uVar2 == 1) {
      lVar4 = *(long *)param_4;
      *(undefined1 *)(param_3 + 0x11) = 1;
      local_20 = *(undefined4 *)(lVar4 + 8);
      uStack_1c = (undefined4)*(undefined8 *)(lVar4 + 0xc);
      uStack_18 = (undefined4)((ulong)*(undefined8 *)(lVar4 + 0xc) >> 0x20);
      local_14 = *(undefined2 *)(lVar4 + 0x14);
      uVar7 = QColor::rgba64((QColor *)&local_20);
      local_40[0] = FUN_00332b6c(uVar7,param_5);
      uVar5 = FUN_0023e114(local_40);
      param_3[0x13] = uVar5;
      if (((uVar5 & 0xffff000000000000) != 0) || (param_6 != 0)) goto LAB_0032ff50;
    }
    else if (uVar2 != 0) {
      *(undefined1 *)(param_3 + 0x11) = 5;
      if (param_3[0x12] == 0) {
        pQVar6 = operator_new(0x20);
        QImage::QImage(pQVar6);
        param_3[0x12] = pQVar6;
      }
      uVar7 = *param_3;
      lVar4 = param_3[0x12];
      qt_imageForBrush(uVar2,true);
      FUN_0032f8b4((QImage *)&local_20,uVar7,(QImage *)local_40,*(long *)param_4 + 8);
      uVar7 = *(undefined8 *)(lVar4 + 0x18);
      *(undefined8 *)(lVar4 + 0x18) = local_8;
      local_8 = uVar7;
      QImage::~QImage((QImage *)&local_20);
      QImage::~QImage((QImage *)local_40);
      pQVar6 = (QImage *)param_3[0x12];
      local_20 = 0;
      uStack_1c = 0;
      uStack_18 = 0xffffffff;
      local_14 = 0xffff;
      uStack_12 = 0xffff;
LAB_00330208:
      FUN_0032d0a8(param_3,pQVar6,param_5,1,&local_20);
      goto LAB_0032ff50;
    }
LAB_0032fe14:
    *(undefined1 *)(param_3 + 0x11) = 0;
  }
  else {
    if (uVar2 == 0x11) {
      *(undefined1 *)(param_3 + 0x11) = 4;
      this_02 = (QConicalGradient *)QBrush::gradient(param_4);
      cVar3 = QBrush::isOpaque(param_4);
      *(byte *)(param_3 + 0x1c) =
           *(byte *)(param_3 + 0x1c) & 0xfe | (cVar3 == '\0' || param_5 != 0x100);
      uVar7 = FUN_00329490();
      FUN_00334068(&local_20,uVar7,this_02,param_5);
      param_3[0x1a] = CONCAT44(uStack_1c,local_20);
      param_3[0x1b] = CONCAT44(uStack_1c,local_20) + 0x2000;
      FUN_00332fe0(puVar1,&local_20);
      *(undefined4 *)(param_3 + 0x13) = 2;
      uVar7 = QConicalGradient::center(this_02);
      param_3[0x14] = uVar7;
      param_3[0x15] = param_2;
      dVar8 = (double)QConicalGradient::angle(this_02);
      param_3[0x16] = dVar8 * 0.017453292519943295;
    }
    else {
      if (0x10 < uVar2) {
        if (uVar2 != 0x18) goto LAB_0032fe14;
        *(undefined1 *)(param_3 + 0x11) = 5;
        if (param_3[0x12] == 0) {
          pQVar6 = operator_new(0x20);
          QImage::QImage(pQVar6);
          param_3[0x12] = pQVar6;
        }
        this = (QPixmap *)&local_20;
        cVar3 = qHasPixmapTexture(param_4);
        if (cVar3 == '\0') {
LAB_00330214:
          lVar4 = param_3[0x12];
          QBrush::textureImage();
          uVar7 = *(undefined8 *)(lVar4 + 0x18);
          *(undefined8 *)(lVar4 + 0x18) = local_8;
          local_8 = uVar7;
        }
        else {
          QBrush::texture();
          cVar3 = QPixmap::isQBitmap(this);
          QPixmap::~QPixmap(this);
          if (cVar3 == '\0') goto LAB_00330214;
          uVar7 = *param_3;
          lVar4 = param_3[0x12];
          QBrush::textureImage();
          FUN_0032f8b4(this,uVar7,(QImage *)local_40,*(long *)param_4 + 8);
          uVar7 = *(undefined8 *)(lVar4 + 0x18);
          *(undefined8 *)(lVar4 + 0x18) = local_8;
          local_8 = uVar7;
          QImage::~QImage((QImage *)this);
          this = (QPixmap *)local_40;
        }
        QImage::~QImage((QImage *)this);
        pQVar6 = (QImage *)param_3[0x12];
        auVar9 = QImage::rect(pQVar6);
        local_20 = auVar9._0_4_;
        uStack_1c = auVar9._4_4_;
        uStack_18 = auVar9._8_4_;
        local_14 = auVar9._12_2_;
        uStack_12 = auVar9._14_2_;
        goto LAB_00330208;
      }
      *(undefined1 *)(param_3 + 0x11) = 3;
      this_01 = (QRadialGradient *)QBrush::gradient(param_4);
      cVar3 = QBrush::isOpaque(param_4);
      *(byte *)(param_3 + 0x1c) =
           *(byte *)(param_3 + 0x1c) & 0xfe | (cVar3 == '\0' || param_5 != 0x100);
      uVar7 = FUN_00329490();
      FUN_00334068(&local_20,uVar7,this_01,param_5);
      param_3[0x1a] = CONCAT44(uStack_1c,local_20);
      param_3[0x1b] = CONCAT44(uStack_1c,local_20) + 0x2000;
      FUN_00332fe0(puVar1,&local_20);
      *(undefined4 *)(param_3 + 0x13) = *(undefined4 *)(this_01 + 4);
      uVar7 = QRadialGradient::center(this_01);
      param_3[0x14] = uVar7;
      param_3[0x15] = param_2;
      uVar7 = QRadialGradient::centerRadius(this_01);
      param_3[0x16] = uVar7;
      uVar7 = QRadialGradient::focalPoint(this_01);
      param_3[0x17] = uVar7;
      param_3[0x18] = param_2;
      uVar7 = QRadialGradient::focalRadius(this_01);
      param_3[0x19] = uVar7;
    }
LAB_00330014:
    FUN_00332f60(&local_20);
  }
LAB_0032ff50:
  FUN_0032c7bc(param_3);
  return;
}

