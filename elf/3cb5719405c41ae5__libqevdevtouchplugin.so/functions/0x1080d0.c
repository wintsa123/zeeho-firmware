// 功能：功能未能确认；可见对 QObject::QObject、QString::fromLatin1_helper 的调用。
// rea decompile_all
// name: FUN_001080d0
// address: 0x1080d0
// body: available
// range: 0x1080d0-0x108bdf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9c4155ec6fd3694ab75863c76a5f686171c670eb33cef45bad992fbc4d226a20
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001080d0(QObject *param_1,QString *param_2,undefined8 param_3,QObject *param_4)

{
  char *pcVar1;
  undefined *puVar2;
  ulong uVar3;
  bool bVar4;
  bool bVar5;
  char cVar6;
  char cVar7;
  char cVar8;
  char cVar9;
  int iVar10;
  int *piVar11;
  QSocketNotifier *pQVar12;
  undefined4 *puVar13;
  void *pvVar14;
  size_t sVar15;
  QTransform *pQVar16;
  long lVar17;
  int iVar18;
  long lVar19;
  ulong unaff_x26;
  ulong unaff_x27;
  ulong unaff_x28;
  long local_4b8;
  ulong local_4b0;
  _func_void_Node_ptr *local_4a8;
  long local_4a0;
  long local_498;
  code *local_490;
  undefined8 uStack_488;
  undefined1 *local_480;
  undefined8 local_478;
  undefined8 local_470;
  ulong local_468;
  undefined8 local_460;
  long local_458 [3];
  char *local_440;
  long local_400 [3];
  char *local_3e8;
  
  QObject::QObject(param_1,param_4);
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined ***)param_1 = &PTR_LAB_0011ea20;
  *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
  local_400[0] = QString::fromLatin1_helper("Evdev Touch Handler",0x13);
  QObject::setObjectName((QString *)param_1);
  iVar18 = 0;
  FUN_00106e08((Connection *)local_400);
  QString::split(&local_4b8,param_3,0x3a,0,1);
  cVar6 = '\0';
  cVar9 = '\0';
  for (lVar17 = 0; (int)lVar17 < *(int *)(local_4b8 + 0xc) - *(int *)(local_4b8 + 8);
      lVar17 = lVar17 + 1) {
    unaff_x28 = unaff_x28 & 0xffffffff00000000 | 6;
    cVar7 = QString::startsWith(local_4b8 + 0x10 + (lVar17 + *(int *)(local_4b8 + 8)) * 8,unaff_x28,
                                "rotate",1);
    if (cVar7 == '\0') {
      unaff_x27 = unaff_x27 & 0xffffffff00000000 | 7;
      cVar7 = QString::operator==((QString *)
                                  (local_4b8 + 0x10 + (*(int *)(local_4b8 + 8) + lVar17) * 8),
                                  unaff_x27,"invertx");
      if (cVar7 == '\0') {
        unaff_x26 = unaff_x26 & 0xffffffff00000000 | 7;
        cVar8 = QString::operator==((QString *)
                                    (local_4b8 + 0x10 + (*(int *)(local_4b8 + 8) + lVar17) * 8),
                                    unaff_x26,"inverty");
        cVar7 = cVar9;
        if (cVar8 != '\0') {
          cVar6 = cVar8;
        }
      }
    }
    else {
      iVar10 = *(int *)(local_4b8 + 8);
      lVar19 = local_4b8 + 0x10;
      QString::QString((QString *)local_400,0x3d);
      QString::section(local_458,lVar19 + (iVar10 + lVar17) * 8,(Connection *)local_400,1,1,0);
      FUN_00106e08((Connection *)local_400);
      iVar10 = QString::toUInt((bool *)local_458,(int)(Connection *)local_400);
      if ((local_400[0]._0_1_ != (Connection)0x0) &&
         (((iVar10 == 0xb4 || (iVar10 == 0x10e)) || (iVar10 == 0x5a)))) {
        iVar18 = iVar10;
      }
      FUN_00106e08(local_458);
      cVar7 = cVar9;
    }
    cVar9 = cVar7;
  }
  lVar17 = FUN_00107a84();
  cVar7 = FUN_00107360(lVar17 + 0x10);
  if (cVar7 != '\0') {
    lVar17 = FUN_00107a84();
    local_3e8 = *(char **)(lVar17 + 8);
    local_400[0] = 2;
    local_400[1] = 0;
    local_400[2] = 0;
    FUN_0010a60c(local_458,param_2);
    QMessageLogger::debug
              ((char *)local_400,"evdevtouch: Using device %s",
               local_458[0] + *(long *)(local_458[0] + 0x10));
    FUN_0010a5c8(local_458);
  }
  FUN_0010a60c((Connection *)local_400,param_2);
  pcVar1 = (char *)(local_400[0] + *(long *)(local_400[0] + 0x10));
  do {
    iVar10 = open64(pcVar1,0x80800,0);
    if (iVar10 != -1) break;
    piVar11 = __errno_location();
  } while (*piVar11 == 4);
  *(int *)(param_1 + 0x18) = iVar10;
  FUN_0010a5c8((Connection *)local_400);
  if (*(int *)(param_1 + 0x18) < 0) {
    piVar11 = __errno_location();
    iVar18 = *piVar11;
    FUN_0010a60c((Connection *)local_400,param_2);
    qErrnoWarning(iVar18,"evdevtouch: Cannot open input device %s",
                  local_400[0] + *(long *)(local_400[0] + 0x10));
    FUN_0010a5c8((Connection *)local_400);
  }
  else {
    pQVar12 = operator_new(0x10);
    QSocketNotifier::QSocketNotifier(pQVar12,(long)*(int *)(param_1 + 0x18),0,param_1);
    *(QSocketNotifier **)(param_1 + 0x10) = pQVar12;
    local_478 = 0;
    local_490 = QSocketNotifier::activated;
    uStack_488 = 0;
    local_480 = &LAB_00109bd8;
    puVar13 = operator_new(0x20);
    *puVar13 = 1;
    *(undefined1 **)(puVar13 + 2) = &LAB_0010a46c;
    *(undefined1 **)(puVar13 + 4) = local_480;
    *(undefined8 *)(puVar13 + 6) = local_478;
    QObject::connectImpl
              ((Connection *)local_400,pQVar12,&local_490,param_1,&local_480,puVar13,0,0,
               &QSocketNotifier::staticMetaObject);
    QMetaObject::Connection::~Connection((Connection *)local_400);
    pvVar14 = operator_new(0x118);
    FUN_00107b00(pvVar14,param_1,&local_4b8);
    *(void **)(param_1 + 0x20) = pvVar14;
    iVar10 = ioctl(*(int *)(param_1 + 0x18),0x80084523,&local_4b0);
    lVar17 = *(long *)(param_1 + 0x20);
    if (-1 < iVar10) {
      *(byte *)(lVar17 + 0x89) = (byte)(local_4b0 >> 0x2f) & 1;
      *(byte *)(lVar17 + 0xe8) = ~(byte)((long)local_4b0 >> 0x35) & 1;
    }
    QString::operator=((QString *)(lVar17 + 0x80),param_2);
    lVar17 = FUN_00107a84();
    cVar7 = FUN_00107360(lVar17 + 0x10);
    if (cVar7 != '\0') {
      lVar17 = FUN_00107a84();
      local_3e8 = *(char **)(lVar17 + 8);
      local_400[2] = 0;
      local_400[0] = 2;
      local_400[1] = 0;
      FUN_0010a60c(local_458,*(long *)(param_1 + 0x20) + 0x80);
      lVar17 = *(long *)(param_1 + 0x20);
      pcVar1 = "single";
      if (*(char *)(lVar17 + 0xe8) == '\0') {
        pcVar1 = "multi";
      }
      puVar2 = &DAT_0010d73a;
      if (*(char *)(lVar17 + 0x108) == '\0') {
        puVar2 = &DAT_0010d73e;
      }
      QMessageLogger::debug
                ((char *)local_400,"evdevtouch: %s: Protocol type %c %s (%s), filtered=%s",
                 local_458[0] + *(long *)(local_458[0] + 0x10),
                 (ulong)((*(char *)(lVar17 + 0x89) != '\0') + 0x41),&DAT_0010db79,pcVar1,puVar2);
      FUN_0010a5c8(local_458);
    }
    if (*(char *)(*(long *)(param_1 + 0x20) + 0x108) != '\0') {
      lVar17 = FUN_00107a84();
      cVar7 = FUN_00107360(lVar17 + 0x10);
      if (cVar7 != '\0') {
        lVar17 = FUN_00107a84();
        local_3e8 = *(char **)(lVar17 + 8);
        local_400[2] = 0;
        local_400[0] = 2;
        local_400[1] = 0;
        QMessageLogger::debug
                  ((char *)local_400," - prediction=%d",
                   (ulong)*(uint *)(*(long *)(param_1 + 0x20) + 0x10c));
      }
    }
    local_470 = 0;
    local_468 = 0;
    local_460 = 0;
    uVar3 = 0x80184540;
    if (*(char *)(*(long *)(param_1 + 0x20) + 0xe8) == '\0') {
      uVar3 = 0x80184575;
    }
    iVar10 = ioctl(*(int *)(param_1 + 0x18),uVar3,&local_470);
    if (iVar10 < 0) {
      bVar4 = false;
    }
    else {
      lVar17 = FUN_00107a84();
      cVar7 = FUN_00107360(lVar17 + 0x10);
      if (cVar7 != '\0') {
        lVar17 = FUN_00107a84();
        local_3e8 = *(char **)(lVar17 + 8);
        local_400[0] = 2;
        local_400[1] = 0;
        local_400[2] = 0;
        FUN_0010a60c(local_458,param_2);
        QMessageLogger::debug
                  ((char *)local_400,"evdevtouch: %s: min X: %d max X: %d",
                   local_458[0] + *(long *)(local_458[0] + 0x10),local_470 >> 0x20,
                   local_468 & 0xffffffff);
        FUN_0010a5c8(local_458);
      }
      lVar17 = *(long *)(param_1 + 0x20);
      bVar4 = true;
      *(int *)(lVar17 + 0x60) = local_470._4_4_;
      *(int *)(lVar17 + 100) = (int)local_468;
    }
    uVar3 = 0x80184541;
    if (*(char *)(*(long *)(param_1 + 0x20) + 0xe8) == '\0') {
      uVar3 = 0x80184576;
    }
    iVar10 = ioctl(*(int *)(param_1 + 0x18),uVar3,&local_470);
    if (iVar10 < 0) {
      bVar5 = false;
    }
    else {
      lVar17 = FUN_00107a84();
      cVar7 = FUN_00107360(lVar17 + 0x10);
      if (cVar7 != '\0') {
        lVar17 = FUN_00107a84();
        local_3e8 = *(char **)(lVar17 + 8);
        local_400[0] = 2;
        local_400[1] = 0;
        local_400[2] = 0;
        FUN_0010a60c(local_458,param_2);
        QMessageLogger::debug
                  ((char *)local_400,"evdevtouch: %s: min Y: %d max Y: %d",
                   local_458[0] + *(long *)(local_458[0] + 0x10),local_470 >> 0x20,
                   local_468 & 0xffffffff);
        FUN_0010a5c8(local_458);
      }
      lVar17 = *(long *)(param_1 + 0x20);
      *(int *)(lVar17 + 0x68) = local_470._4_4_;
      *(int *)(lVar17 + 0x6c) = (int)local_468;
      bVar5 = true;
    }
    if (!bVar4 || !bVar5) {
      local_400[0] = 2;
      local_400[1] = 0;
      local_3e8 = "default";
      local_400[2] = 0;
      FUN_0010a60c(local_458,param_2);
      QMessageLogger::warning
                ((char *)local_400,"evdevtouch: %s: Invalid ABS limits, behavior unspecified",
                 local_458[0] + *(long *)(local_458[0] + 0x10));
      FUN_0010a5c8(local_458);
    }
    iVar10 = ioctl(*(int *)(param_1 + 0x18),0x80184558,&local_470);
    if (-1 < iVar10) {
      lVar17 = FUN_00107a84();
      cVar7 = FUN_00107360(lVar17 + 0x10);
      if (cVar7 != '\0') {
        lVar17 = FUN_00107a84();
        local_3e8 = *(char **)(lVar17 + 8);
        local_400[0] = 2;
        local_400[1] = 0;
        local_400[2] = 0;
        FUN_0010a60c(local_458,param_2);
        QMessageLogger::debug
                  ((char *)local_400,"evdevtouch: %s: min pressure: %d max pressure: %d",
                   local_458[0] + *(long *)(local_458[0] + 0x10),local_470 >> 0x20,
                   local_468 & 0xffffffff);
        FUN_0010a5c8(local_458);
      }
      if (local_470._4_4_ < (int)local_468) {
        lVar17 = *(long *)(param_1 + 0x20);
        *(int *)(lVar17 + 0x70) = local_470._4_4_;
        *(int *)(lVar17 + 0x74) = (int)local_468;
      }
    }
    iVar10 = ioctl(*(int *)(param_1 + 0x18),0x83ff4506,(Connection *)local_400);
    if (-1 < iVar10) {
      sVar15 = strlen((char *)local_400);
      lVar19 = *(long *)(param_1 + 0x20);
      QString::fromLocal8Bit_helper((char *)local_400,(int)sVar15);
      lVar17 = *(long *)(lVar19 + 0x78);
      *(long *)(lVar19 + 0x78) = local_458[0];
      local_458[0] = lVar17;
      FUN_00106e08(local_458);
      lVar17 = FUN_00107a84();
      cVar7 = FUN_00107360(lVar17 + 0x10);
      if (cVar7 != '\0') {
        lVar17 = FUN_00107a84();
        local_440 = *(char **)(lVar17 + 8);
        local_458[0] = 2;
        local_458[1] = 0;
        local_458[2] = 0;
        FUN_0010a60c(&local_498,param_2);
        QMessageLogger::debug
                  ((char *)local_458,"evdevtouch: %s: device name: %s",
                   local_498 + *(long *)(local_498 + 0x10),(Connection *)local_400);
        FUN_0010a5c8(&local_498);
      }
    }
    cVar7 = QString::operator==((QString *)(*(long *)(param_1 + 0x20) + 0x78),6,&UNK_0010d8d2);
    if (cVar7 != '\0') {
      lVar17 = *(long *)(param_1 + 0x20);
      if (*(long *)(lVar17 + 0x60) == 0xfff00000000) {
        *(undefined8 *)(lVar17 + 0x60) = 0xfb0000000a5;
      }
      if (*(long *)(lVar17 + 0x68) == 0xfff00000000) {
        *(undefined8 *)(lVar17 + 0x68) = 0xf43000000dc;
      }
      lVar17 = FUN_00107a84();
      cVar7 = FUN_00107360(lVar17 + 0x10);
      if (cVar7 != '\0') {
        lVar17 = FUN_00107a84();
        local_440 = *(char **)(lVar17 + 8);
        local_458[2] = 0;
        lVar17 = *(long *)(param_1 + 0x20);
        local_458[0] = 2;
        local_458[1] = 0;
        QMessageLogger::debug
                  ((char *)local_458,
                   "evdevtouch: found ti-tsc, overriding: min X: %d max X: %d min Y: %d max Y: %d",
                   (ulong)*(uint *)(lVar17 + 0x60),(ulong)*(uint *)(lVar17 + 100),
                   (ulong)*(uint *)(lVar17 + 0x68),(ulong)*(uint *)(lVar17 + 0x6c));
      }
    }
    iVar10 = ioctl(*(int *)(param_1 + 0x18),0x40044590,1);
    if (iVar10 == 0) {
      ioctl(*(int *)(param_1 + 0x18),0x40044590,0);
    }
    else {
      local_458[0] = 2;
      local_458[1] = 0;
      local_458[2] = 0;
      local_440 = "default";
      QMessageLogger::warning
                ((char *)local_458,
                 "evdevtouch: The device is grabbed by another process. No events will be read.");
    }
    if (iVar18 != 0) {
      lVar17 = *(long *)(param_1 + 0x20);
      QTransform::fromTranslate(0.5,0.5);
      QTransform::rotate((double)iVar18,local_458,2);
      pQVar16 = (QTransform *)QTransform::translate(-0.5,-0.5);
      QTransform::operator=((QTransform *)(lVar17 + 0x90),pQVar16);
    }
    if (cVar9 != '\0') {
      lVar17 = *(long *)(param_1 + 0x20);
      QTransform::fromTranslate(0.5,0.5);
      QTransform::scale(-1.0,1.0);
      pQVar16 = (QTransform *)QTransform::translate(-0.5,-0.5);
      QTransform::operator*=((QTransform *)(lVar17 + 0x90),pQVar16);
    }
    if (cVar6 != '\0') {
      lVar17 = *(long *)(param_1 + 0x20);
      QTransform::fromTranslate(0.5,0.5);
      QTransform::scale(1.0,-1.0);
      pQVar16 = (QTransform *)QTransform::translate(-0.5,-0.5);
      QTransform::operator*=((QTransform *)(lVar17 + 0x90),pQVar16);
    }
    local_4a8 = (_func_void_Node_ptr *)&QHashData::shared_null;
    cVar9 = FUN_0010bc5c(&local_4a8);
    if (cVar9 != '\0') {
      lVar19 = *(long *)(param_1 + 0x20);
      FUN_0010bbc8(local_458,&local_4a8,lVar19 + 0x80);
      lVar17 = *(long *)(lVar19 + 0xf0);
      *(long *)(lVar19 + 0xf0) = local_458[0];
      local_458[0] = lVar17;
      FUN_00106e08(local_458);
      if (*(int *)(*(long *)(*(long *)(param_1 + 0x20) + 0xf0) + 4) != 0) {
        lVar17 = FUN_00107a84();
        cVar9 = FUN_00107360(lVar17 + 0x10);
        if (cVar9 != '\0') {
          lVar17 = FUN_00107a84();
          local_440 = *(char **)(lVar17 + 8);
          local_458[2] = 0;
          local_458[0] = 2;
          local_458[1] = 0;
          FUN_0010a60c(&local_4a0,*(long *)(param_1 + 0x20) + 0x80);
          lVar17 = *(long *)(local_4a0 + 0x10);
          FUN_0010a60c(&local_498,*(long *)(param_1 + 0x20) + 0xf0);
          QMessageLogger::debug
                    ((char *)local_458,"evdevtouch: Mapping device %s to screen %s",
                     local_4a0 + lVar17,local_498 + *(long *)(local_498 + 0x10));
          FUN_0010a5c8(&local_498);
          FUN_0010a5c8(&local_4a0);
        }
      }
    }
    FUN_00107ccc(param_1);
    cVar9 = FUN_00106dcc(local_4a8 + 0x10);
    if (cVar9 == '\0') {
      QHashData::free_helper(local_4a8);
    }
  }
  FUN_00106f40(&local_4b8);
  return;
}

