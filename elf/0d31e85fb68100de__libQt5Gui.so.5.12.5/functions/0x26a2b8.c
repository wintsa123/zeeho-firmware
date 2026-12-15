// 功能：功能未能确认；可见对 QImage::offset、_setjmp 的调用。
// rea decompile_all
// name: FUN_0026a2b8
// address: 0x26a2b8
// body: available
// range: 0x26a2b8-0x26acd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0026a2b8(long param_1,QImage *param_2,uint param_3,QString *param_4,int param_5,int param_6)

{
  ushort uVar1;
  long lVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  undefined8 uVar10;
  __jmp_buf_tag *__env;
  ulong uVar11;
  int *__s;
  long lVar12;
  void *pvVar13;
  QImage *this;
  long *plVar14;
  long lVar15;
  ushort *puVar16;
  int iVar17;
  long lVar18;
  int *piVar19;
  undefined1 local_570;
  undefined1 local_56f;
  undefined1 local_56e;
  char local_56d;
  long local_568;
  long local_560;
  undefined8 local_558;
  undefined8 local_550;
  long local_548;
  long local_540;
  long local_538;
  long local_530;
  long local_528;
  char local_520 [8];
  undefined3 local_518;
  undefined1 uStack_515;
  undefined1 local_514;
  undefined4 local_500;
  int iStack_4fc;
  int local_4f8;
  int iStack_4f4;
  undefined4 local_4f0;
  int iStack_4ec;
  int local_4e8;
  int iStack_4e4;
  char local_4e0 [24];
  char *local_4c8;
  QImage aQStack_4c0 [24];
  undefined8 local_4a8;
  QImage aQStack_4a0 [24];
  undefined8 local_488;
  undefined **appuStack_480 [3];
  undefined8 local_468;
  QImage aQStack_460 [24];
  undefined8 local_448;
  QImage aQStack_440 [24];
  undefined8 local_428;
  undefined **appuStack_420 [3];
  undefined8 local_408;
  undefined1 auStack_400 [256];
  undefined1 auStack_300 [768];
  
  uVar10 = QImage::offset(param_2);
  param_5 = param_5 + (int)uVar10;
  param_6 = param_6 + (int)((ulong)uVar10 >> 0x20);
  local_568 = FUN_003ef728(&DAT_0042d958,0,0,0);
  if (local_568 == 0) {
    return 0;
  }
  FUN_003de86c(local_568,0,0,FUN_002688c0);
  local_560 = FUN_003daf2c(local_568);
  if (local_560 == 0) {
    plVar14 = (long *)0x0;
LAB_0026a374:
    FUN_003efed0(&local_568,plVar14);
    return 0;
  }
  __env = (__jmp_buf_tag *)FUN_003de6f4(local_568,longjmp,0x138);
  iVar5 = _setjmp(__env);
  if (iVar5 != 0) {
    plVar14 = &local_560;
    goto LAB_0026a374;
  }
  if (-1 < (int)param_3) {
    if (9 < (int)param_3) {
      local_4e0[0] = '\x02';
      local_4e0[1] = '\0';
      local_4e0[2] = '\0';
      local_4e0[3] = '\0';
      local_4e0[4] = '\0';
      local_4e0[5] = '\0';
      local_4e0[6] = '\0';
      local_4e0[7] = '\0';
      local_4e0[8] = '\0';
      local_4e0[9] = '\0';
      local_4e0[10] = '\0';
      local_4e0[0xb] = '\0';
      local_4e0[0xc] = '\0';
      local_4e0[0xd] = '\0';
      local_4e0[0xe] = '\0';
      local_4e0[0xf] = '\0';
      local_4e0[0x10] = '\0';
      local_4e0[0x11] = '\0';
      local_4e0[0x12] = '\0';
      local_4e0[0x13] = '\0';
      local_4e0[0x14] = '\0';
      local_4e0[0x15] = '\0';
      local_4e0[0x16] = '\0';
      local_4e0[0x17] = '\0';
      local_4c8 = "default";
      QMessageLogger::warning(local_4e0,"PNG: Compression %d out of range",(ulong)param_3);
      param_3 = 9;
    }
    FUN_003f05e4(local_568,param_3);
  }
  FUN_003eeaec(local_568,param_1,FUN_002688fc,&DAT_002687b0);
  iVar5 = QImage::format(param_2);
  if (iVar5 < 4) {
    cVar3 = QImage::isGrayscale(param_2);
    if (cVar3 != '\0') goto LAB_0026a3ec;
    iVar5 = 3;
  }
  else {
    iVar5 = QImage::format(param_2);
    if (iVar5 == 0x18) {
LAB_0026a3ec:
      iVar5 = 0;
    }
    else {
      cVar3 = QImage::hasAlphaChannel(param_2);
      iVar5 = 2;
      if (cVar3 != '\0') {
        iVar5 = 6;
      }
    }
  }
  uVar6 = QImage::format(param_2);
  lVar2 = local_560;
  lVar18 = local_568;
  if (uVar6 == 0) {
LAB_0026a410:
    uVar10 = 8;
  }
  else if (uVar6 < 3) {
    uVar10 = 1;
  }
  else {
    if (2 < uVar6 - 0x19) goto LAB_0026a410;
    uVar10 = 0x10;
  }
  uVar7 = QImage::width(param_2);
  uVar8 = QImage::height(param_2);
  FUN_003ecba0(lVar18,lVar2,uVar7,uVar8,uVar10,iVar5,0,0,0);
  if (*(float *)(param_1 + 0x18) != 0.0) {
    FUN_003eca98(1.0 / (double)*(float *)(param_1 + 0x18),local_568,local_560);
  }
  iVar9 = QImage::format(param_2);
  if (iVar9 == 2) {
    FUN_003ee324(local_568);
  }
  if (iVar5 == 3) {
    lVar18 = 0;
    iVar9 = QImage::colorCount(param_2);
    if (0x100 < iVar9) {
      iVar9 = 0x100;
    }
    iVar17 = 0;
    for (; (int)lVar18 < iVar9; lVar18 = lVar18 + 1) {
      uVar6 = QImage::color((int)param_2);
      lVar2 = lVar18 * 3;
      auStack_300[lVar2] = (char)(uVar6 >> 0x10);
      auStack_300[lVar2 + 2] = (char)uVar6;
      auStack_400[lVar18] = (char)(uVar6 >> 0x18);
      if (uVar6 >> 0x18 != 0xff) {
        iVar17 = (int)lVar18 + 1;
      }
      auStack_300[lVar2 + 1] = (char)(uVar6 >> 8);
    }
    FUN_003ed21c(local_568,local_560,auStack_300,iVar9);
    if (iVar17 != 0) {
      FUN_003ed938(local_568,local_560,auStack_400,iVar17,0);
    }
  }
  uVar11 = QImage::format(param_2);
  if ((0x1b < (uint)uVar11) || ((1L << (uVar11 & 0x3f) & 0xe032000U) == 0)) {
    FUN_003ee2c8(local_568);
  }
  if (param_6 != 0 || param_5 != 0) {
    FUN_003ecc80(local_568,local_560,param_5,param_6,0);
  }
  if (0 < *(int *)(param_1 + 8)) {
    FUN_003dab7c(local_568,8);
  }
  iVar9 = QImage::dotsPerMeterX(param_2);
  if ((0 < iVar9) || (iVar9 = QImage::dotsPerMeterY(param_2), 0 < iVar9)) {
    lVar2 = local_560;
    lVar18 = local_568;
    uVar7 = QImage::dotsPerMeterX(param_2);
    uVar8 = QImage::dotsPerMeterY(param_2);
    FUN_003ed1f8(lVar18,lVar2,uVar7,uVar8,1);
  }
  lVar2 = local_560;
  lVar18 = local_568;
  qt_getImageText(param_2,param_4);
  iVar9 = *(int *)(local_548 + 4);
  if (iVar9 != 0) {
    uVar11 = (long)iVar9 * 0x38;
    if (0x249249249249249 < (ulong)(long)iVar9) {
      uVar11 = 0xffffffffffffffff;
    }
    __s = operator_new__(uVar11);
    lVar12 = local_548;
    memset(__s,0,(long)*(int *)(local_548 + 4) * 0x38);
    if (*(long *)(lVar12 + 0x10) == 0) {
      lVar12 = lVar12 + 8;
    }
    else {
      lVar12 = *(long *)(lVar12 + 0x20);
    }
    iVar9 = 0;
    piVar19 = __s;
    while (lVar12 != local_548 + 8) {
      QString::leftRef((int)(QString *)(lVar12 + 0x18));
      QStringRef::toLatin1();
      uVar10 = qstrdup((char *)(local_528 + *(long *)(local_528 + 0x10)));
      *(undefined8 *)(piVar19 + 2) = uVar10;
      FUN_002016dc(&local_528);
      lVar15 = *(long *)(lVar12 + 0x20);
      iVar17 = *(int *)(lVar15 + 4);
      puVar16 = (ushort *)(lVar15 + *(long *)(lVar15 + 0x10));
      do {
        if (puVar16 == (ushort *)(lVar15 + *(long *)(lVar15 + 0x10) + (long)iVar17 * 2)) {
          *piVar19 = -(uint)(iVar17 < 0x28);
          QString::toLatin1_helper((QString *)(lVar12 + 0x20));
          uVar10 = qstrdup((char *)(local_538 + *(long *)(local_538 + 0x10)));
          *(undefined8 *)(piVar19 + 4) = uVar10;
          *(long *)(piVar19 + 6) = (long)*(int *)(local_538 + 4);
          plVar14 = &local_538;
          goto LAB_0026a814;
        }
        uVar1 = *puVar16 & 0xff;
      } while (((*puVar16 >> 8 == 0) && (0x1f < uVar1 || uVar1 == 10)) &&
              (puVar16 = puVar16 + 1, 0x20 < (uVar1 - 0x7f & 0xff)));
      *piVar19 = (0x27 < iVar17) + 1;
      QString::toUtf8_helper((QString *)(lVar12 + 0x20));
      uVar10 = qstrdup((char *)(local_540 + *(long *)(local_540 + 0x10)));
      *(undefined8 *)(piVar19 + 4) = uVar10;
      *(long *)(piVar19 + 8) = (long)*(int *)(local_540 + 4);
      *(char **)(piVar19 + 10) = "UTF-8";
      QString::toUtf8_helper((QString *)(lVar12 + 0x18));
      uVar10 = qstrdup((char *)(local_530 + *(long *)(local_530 + 0x10)));
      *(undefined8 *)(piVar19 + 0xc) = uVar10;
      FUN_002016dc(&local_530);
      plVar14 = &local_540;
LAB_0026a814:
      FUN_002016dc(plVar14);
      iVar9 = iVar9 + 1;
      piVar19 = piVar19 + 0xe;
      lVar12 = QMapNodeBase::nextNode();
    }
    piVar19 = __s + 2;
    FUN_003ed87c(lVar18,lVar2,__s,iVar9);
    for (iVar9 = 0; iVar9 < *(int *)(local_548 + 4); iVar9 = iVar9 + 1) {
      if (*(void **)piVar19 != (void *)0x0) {
        operator_delete__(*(void **)piVar19);
      }
      if (*(void **)(piVar19 + 2) != (void *)0x0) {
        operator_delete__(*(void **)(piVar19 + 2));
      }
      if (*(void **)(piVar19 + 10) != (void *)0x0) {
        operator_delete__(*(void **)(piVar19 + 10));
      }
      piVar19 = piVar19 + 0xe;
    }
    operator_delete__(__s);
  }
  FUN_0023f988(&local_548);
  FUN_003ef1fc(local_568,local_560);
  iVar9 = QImage::depth(param_2);
  if (iVar9 != 1) {
    FUN_003ee2fc(local_568);
  }
  if ((iVar5 == 2) &&
     (((iVar5 = QImage::format(param_2), iVar5 == 0x10 || (iVar5 == 0x19)) || (iVar5 != 0xd)))) {
    FUN_003ee394(local_568,0,1);
  }
  iVar5 = QImage::format(param_2);
  if (iVar5 - 0x19U < 3) {
    FUN_003ee2dc(local_568);
  }
  iVar5 = *(int *)(param_1 + 0x10);
  if ((-1 < iVar5) && (*(int *)(param_1 + 8) == 0)) {
    _local_518 = CONCAT13((char)iVar5,0x302e32);
    local_514 = (undefined1)((uint)iVar5 >> 8);
    builtin_strncpy(local_520,"NETSCAPE",8);
    FUN_003f1b00(local_568,&DAT_0042d986,local_520,0xd);
  }
  iVar5 = *(int *)(param_1 + 0x14);
  if ((-1 < iVar5) || (*(int *)(param_1 + 0xc) != 0)) {
    local_570 = (undefined1)*(int *)(param_1 + 0xc);
    local_56f = 0;
    local_56e = (undefined1)(iVar5 / 0xa00);
    iVar9 = -(iVar5 / 10);
    local_56d = (char)(iVar5 / 10);
    if (-1 < iVar9) {
      local_56d = -(char)iVar9;
    }
    FUN_003f1b00(local_568,&DAT_0042d98b,&local_570,4);
  }
  iVar5 = QImage::height(param_2);
  iVar9 = QImage::width(param_2);
  uVar11 = QImage::format(param_2);
  if ((uint)uVar11 < 0x1c) {
    uVar11 = 1L << (uVar11 & 0x3f);
    if ((uVar11 & 0x703203e) != 0) {
      lVar18 = 0;
      uVar11 = (long)iVar5 << 3;
      if (0xfffffffffffffff < (ulong)(long)iVar5) {
        uVar11 = 0xffffffffffffffff;
      }
      pvVar13 = operator_new__(uVar11);
      for (; (int)lVar18 < iVar5; lVar18 = lVar18 + 1) {
        uVar10 = QImage::constScanLine(param_2,(int)lVar18);
        *(undefined8 *)((long)pvVar13 + lVar18 * 8) = uVar10;
      }
      FUN_003efaac(local_568,pvVar13);
      operator_delete__(pvVar13);
      goto LAB_0026ab54;
    }
    if (((uint)uVar11 >> 0x1b & 1) == 0) goto LAB_0026aba8;
    QImage::QImage(aQStack_4c0);
    for (iVar17 = 0; iVar17 < iVar5; iVar17 = iVar17 + 1) {
      local_500 = 0;
      iStack_4fc = iVar17;
      local_4f8 = iVar9 + -1;
      iStack_4f4 = iVar17;
      QImage::copy((QRect *)param_2);
      cVar3 = QImage::convertToFormat_inplace(aQStack_4a0,0x1a,0);
      if (cVar3 == '\0') {
        QImage::convertToFormat_helper(appuStack_480,aQStack_4a0,0x1a,0);
      }
      else {
        QPaintDevice::QPaintDevice((QPaintDevice *)appuStack_480);
        local_468 = local_488;
        local_488 = 0;
        appuStack_480[0] = &PTR__QImage_00487c48;
      }
      uVar10 = local_4a8;
      local_4a8 = local_468;
      local_468 = uVar10;
      QImage::~QImage((QImage *)appuStack_480);
      QImage::~QImage(aQStack_4a0);
      local_558 = QImage::constScanLine(aQStack_4c0,0);
      FUN_003efa58(local_568,&local_558,1);
    }
    this = aQStack_4c0;
  }
  else {
LAB_0026aba8:
    cVar3 = QImage::hasAlphaChannel(param_2);
    cVar3 = (cVar3 != '\0') + '\x04';
    QImage::QImage(aQStack_460);
    for (iVar17 = 0; iVar17 < iVar5; iVar17 = iVar17 + 1) {
      local_4f0 = 0;
      iStack_4ec = iVar17;
      local_4e8 = iVar9 + -1;
      iStack_4e4 = iVar17;
      QImage::copy((QRect *)param_2);
      cVar4 = QImage::convertToFormat_inplace(aQStack_440,cVar3,0);
      if (cVar4 == '\0') {
        QImage::convertToFormat_helper(appuStack_420,aQStack_440,cVar3,0);
      }
      else {
        QPaintDevice::QPaintDevice((QPaintDevice *)appuStack_420);
        local_408 = local_428;
        local_428 = 0;
        appuStack_420[0] = &PTR__QImage_00487c48;
      }
      uVar10 = local_448;
      local_448 = local_408;
      local_408 = uVar10;
      QImage::~QImage((QImage *)appuStack_420);
      QImage::~QImage(aQStack_440);
      local_550 = QImage::constScanLine(aQStack_460,0);
      FUN_003efa58(local_568,&local_550,1);
    }
    this = aQStack_460;
  }
  QImage::~QImage(this);
LAB_0026ab54:
  FUN_003ef4c0(local_568,local_560);
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  FUN_003efed0(&local_568,&local_560);
  return 1;
}

