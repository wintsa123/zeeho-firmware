// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QObject::QObject、QString::fromLatin1_helper、QObject::setObjectName、FUN_0001401c、qgetenv，使用字符串 "Evdev Touch Handler"，并访问全局量 PTR_LAB_00014c1c_1_00025e4c，根据条件分支处理。
// 名称：FUN_00012f76
// 地址：0x12f76
// 组件：libqevdevtouchplugin.so
// 反编译器：Ghidra 12.2

QObject * FUN_00012f76(QObject *param_1,QString *param_2,QObject *param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  QSocketNotifier *pQVar5;
  void *pvVar6;
  QTransform *pQVar7;
  QString *pQVar8;
  ulong uVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  char *pcVar13;
  int iVar14;
  uint in_fpscr;
  int local_48c;
  int local_480;
  int local_47c;
  undefined4 *local_478;
  undefined1 auStack_474 [4];
  uint local_470;
  int local_46c;
  int iStack_468;
  int local_464;
  undefined4 uStack_460;
  undefined4 local_45c;
  int iStack_458;
  undefined4 *local_454;
  char *local_450;
  char *local_44c;
  char *local_448;
  char *local_444;
  undefined4 *local_428;
  char *local_424;
  char *local_420;
  char *local_41c;
  char *local_418;

  QObject::QObject(param_1,param_3);
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined ***)param_1 = &PTR_LAB_00014c1c_1_00025e4c;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
  local_428 = (undefined4 *)QString::fromLatin1_helper("Evdev Touch Handler",0x13);
  QObject::setObjectName((QString *)param_1);
  FUN_0001401c((QChar *)&local_428);
  qgetenv((char *)&local_428);
  iVar2 = QByteArray::toInt((bool *)&local_428,0);
  FUN_00013fee((QChar *)&local_428);
  qgetenv((char *)&local_428);
  pcVar13 = (char *)((int)local_428 + local_428[3]);
  if (pcVar13 == (char *)0x0) {
    iVar10 = 0;
  }
  else {
    for (iVar10 = 0; (local_428[1] != iVar10 && (pcVar13[iVar10] != '\0')); iVar10 = iVar10 + 1) {
    }
  }
  if ((pcVar13 != (char *)0x0) && (iVar10 == -1)) {
    strlen(pcVar13);
  }
  QString::fromLocal8Bit_helper((char *)&local_480,(int)pcVar13);
  FUN_00013fee((QChar *)&local_428);
  if (*(int *)(local_480 + 4) == 0) {
    QString::operator=((QString *)&local_480,param_2);
  }
  QString::split(&local_47c,(QString *)&local_480,0x3a,0,1);
  local_48c = 0;
  local_478 = &QArrayData::shared_null;
  for (iVar10 = 0; iVar10 < *(int *)(local_47c + 0xc) - *(int *)(local_47c + 8); iVar10 = iVar10 + 1
      ) {
    local_428 = (undefined4 *)0x5;
    local_424 = "/dev/";
    iVar3 = QString::startsWith(local_47c + 0x10 + (*(int *)(local_47c + 8) + iVar10) * 4,5,"/dev/",
                                1);
    if ((iVar3 == 0) || (local_478[1] != 0)) {
      local_428 = (undefined4 *)0x6;
      local_424 = "rotate";
      iVar3 = QString::startsWith(local_47c + 0x10 + (*(int *)(local_47c + 8) + iVar10) * 4,6,
                                  "rotate",1);
      if (iVar3 != 0) {
        iVar14 = local_47c + 0x10;
        iVar3 = *(int *)(local_47c + 8);
        QString::QString((QString *)&local_428,0x3d);
        QString::section(&local_454,iVar14 + (iVar3 + iVar10) * 4,(QChar *)&local_428,1,1,0);
        FUN_0001401c((QChar *)&local_428);
        iVar3 = QString::toUInt((bool *)&local_454,(int)&local_428);
        if ((((uint)local_428 & 0xff) != 0) &&
           (((iVar3 == 0xb4 || (iVar3 == 0x10e)) || (iVar3 == 0x5a)))) {
          local_48c = iVar3;
        }
        FUN_0001401c(&local_454);
      }
    }
    else {
      QString::operator=((QString *)&local_478,
                         (QString *)(local_47c + 0x10 + (*(int *)(local_47c + 8) + iVar10) * 4));
    }
  }
  if ((local_478[1] == 0) && (piVar4 = (int *)FUN_000146cc(6,param_1), piVar4 != (int *)0x0)) {
    FUN_0001486c((QChar *)&local_428,piVar4);
    if (0 < (int)(local_428[3] - local_428[2])) {
      pQVar8 = (QString *)FUN_00014144((QChar *)&local_428,0);
      QString::operator=((QString *)&local_478,pQVar8);
    }
    FUN_00014056((QChar *)&local_428);
    (**(code **)(*piVar4 + 0x10))(piVar4);
  }
  if (local_478[1] == 0) {
    if (iVar2 != 0) {
      local_428 = (undefined4 *)0x1;
      local_424 = (char *)0xdd;
      local_420 =
      "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/platformsupport/input/evdevtouch/qevdevtouch.cpp"
      ;
      local_41c = "QEvdevTouchScreenHandler::QEvdevTouchScreenHandler(const QString&, QObject*)";
      local_418 = "default";
      QMessageLogger::debug((char *)&local_428,"evdevtouch: No touch devices found");
    }
    goto LAB_00013192;
  }
  if (iVar2 != 0) {
    local_428 = (undefined4 *)0x1;
    local_424 = (char *)0xe2;
    local_454 = local_478;
    local_420 =
    "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/platformsupport/input/evdevtouch/qevdevtouch.cpp"
    ;
    local_41c = "QEvdevTouchScreenHandler::QEvdevTouchScreenHandler(const QString&, QObject*)";
    local_418 = "default";
    FUN_00013fa2();
    FUN_00014008(&local_46c,&local_454);
    QMessageLogger::debug
              ((char *)&local_428,"evdevtouch: Using device %s",
               *(int *)(local_46c + 0xc) + local_46c);
    FUN_00013fee(&local_46c);
    FUN_0001401c(&local_454);
  }
  QString::toLocal8Bit_helper((QChar *)&local_428,(int)local_478 + local_478[3]);
  pcVar13 = (char *)((int)local_428 + local_428[3]);
  do {
    iVar10 = open64(pcVar13,0x80800,0);
    if (iVar10 != -1) {
      fcntl(iVar10,2,1);
      break;
    }
    piVar4 = __errno_location();
  } while (*piVar4 == 4);
  *(int *)(param_1 + 0xc) = iVar10;
  FUN_00013fee((QChar *)&local_428);
  if (*(int *)(param_1 + 0xc) < 0) {
    piVar4 = __errno_location();
    iVar2 = *piVar4;
    local_428 = local_478;
    FUN_00013fa2();
    FUN_00014008(&local_454,(QChar *)&local_428);
    qErrnoWarning(iVar2,"evdevtouch: Cannot open input device %s",(int)local_454 + local_454[3]);
    FUN_00013fee(&local_454);
    FUN_0001401c((QChar *)&local_428);
    goto LAB_00013192;
  }
  pQVar5 = operator_new(8);
  QSocketNotifier::QSocketNotifier(pQVar5,*(undefined4 *)(param_1 + 0xc),0,param_1);
  *(QSocketNotifier **)(param_1 + 8) = pQVar5;
  pcVar13 = "1readData()";
  QObject::connect((QChar *)&local_428,pQVar5,"2activated(int)",param_1,"1readData()",0);
  QMetaObject::Connection::~Connection((Connection *)&local_428);
  pvVar6 = operator_new(0x8c);
  FUN_00012b3e(pvVar6,param_1,&local_47c);
  *(void **)(param_1 + 0x10) = pvVar6;
  iVar10 = ioctl(*(int *)(param_1 + 0xc),0x80084523,auStack_474);
  iVar3 = *(int *)(param_1 + 0x10);
  if (-1 < iVar10) {
    *(char *)(iVar3 + 0x58) = (char)((local_470 & 0xffff) >> 0xf);
    *(byte *)(iVar3 + 0x88) = (byte)((local_470 & 0x3fffff) >> 0x15) ^ 1;
  }
  if (iVar2 != 0) {
    local_428 = (undefined4 *)0x1;
    local_424 = (char *)0x107;
    local_420 =
    "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/platformsupport/input/evdevtouch/qevdevtouch.cpp"
    ;
    local_41c = "QEvdevTouchScreenHandler::QEvdevTouchScreenHandler(const QString&, QObject*)";
    local_418 = "default";
    if (*(char *)(iVar3 + 0x58) == '\0') {
      uVar11 = 0x41;
    }
    else {
      uVar11 = 0x42;
    }
    if (*(char *)(iVar3 + 0x88) == '\0') {
      pcVar13 = "multi";
    }
    else {
      pcVar13 = "single";
    }
    QMessageLogger::debug
              ((char *)&local_428,"evdevtouch: Protocol type %c %s (%s)",uVar11,"",pcVar13);
  }
  iStack_468 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_464 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_460 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uVar9 = 0x80184540;
  local_46c = 0;
  local_45c = 0;
  if (*(char *)(*(int *)(param_1 + 0x10) + 0x88) == '\0') {
    uVar9 = 0x80184575;
  }
  iStack_458 = iStack_468;
  iVar10 = ioctl(*(int *)(param_1 + 0xc),uVar9,&local_46c);
  if (iVar10 < 0) {
    bVar1 = false;
  }
  else {
    if (iVar2 != 0) {
      local_428 = (undefined4 *)0x1;
      local_424 = (char *)0x110;
      local_420 =
      "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/platformsupport/input/evdevtouch/qevdevtouch.cpp"
      ;
      local_41c = "QEvdevTouchScreenHandler::QEvdevTouchScreenHandler(const QString&, QObject*)";
      local_418 = "default";
      QMessageLogger::debug
                ((char *)&local_428,"evdevtouch: min X: %d max X: %d",iStack_468,local_464,pcVar13);
    }
    bVar1 = true;
    iVar10 = *(int *)(param_1 + 0x10);
    *(int *)(iVar10 + 0x34) = iStack_468;
    *(int *)(iVar10 + 0x38) = local_464;
  }
  uVar9 = 0x80184541;
  if (*(char *)(*(int *)(param_1 + 0x10) + 0x88) == '\0') {
    uVar9 = 0x80184576;
  }
  iVar10 = ioctl(*(int *)(param_1 + 0xc),uVar9,&local_46c);
  if (iVar10 < 0) {
LAB_0001336a:
    local_428 = (undefined4 *)0x1;
    local_424 = (char *)0x11f;
    local_420 =
    "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/platformsupport/input/evdevtouch/qevdevtouch.cpp"
    ;
    local_41c = "QEvdevTouchScreenHandler::QEvdevTouchScreenHandler(const QString&, QObject*)";
    local_418 = "default";
    QMessageLogger::warning
              ((char *)&local_428,"evdevtouch: Invalid ABS limits, behavior unspecified");
  }
  else {
    if (iVar2 != 0) {
      local_428 = (undefined4 *)0x1;
      local_424 = (char *)0x118;
      local_420 =
      "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/platformsupport/input/evdevtouch/qevdevtouch.cpp"
      ;
      local_41c = "QEvdevTouchScreenHandler::QEvdevTouchScreenHandler(const QString&, QObject*)";
      local_418 = "default";
      QMessageLogger::debug
                ((char *)&local_428,"evdevtouch: min Y: %d max Y: %d",iStack_468,local_464);
    }
    iVar10 = *(int *)(param_1 + 0x10);
    *(int *)(iVar10 + 0x3c) = iStack_468;
    *(int *)(iVar10 + 0x40) = local_464;
    if (!bVar1) goto LAB_0001336a;
  }
  iVar10 = ioctl(*(int *)(param_1 + 0xc),0x80184558,&local_46c);
  if (-1 < iVar10) {
    if (iVar2 != 0) {
      local_428 = (undefined4 *)0x1;
      local_424 = (char *)0x123;
      local_420 =
      "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/platformsupport/input/evdevtouch/qevdevtouch.cpp"
      ;
      local_41c = "QEvdevTouchScreenHandler::QEvdevTouchScreenHandler(const QString&, QObject*)";
      local_418 = "default";
      QMessageLogger::debug
                ((char *)&local_428,"evdevtouch: min pressure: %d max pressure: %d",iStack_468,
                 local_464);
    }
    if (iStack_468 < local_464) {
      iVar10 = *(int *)(param_1 + 0x10);
      *(int *)(iVar10 + 0x44) = iStack_468;
      *(int *)(iVar10 + 0x48) = local_464;
    }
  }
  iVar10 = ioctl(*(int *)(param_1 + 0xc),0x83ff4506,(QChar *)&local_428);
  if (-1 < iVar10) {
    iVar10 = *(int *)(param_1 + 0x10);
    strlen((char *)&local_428);
    QString::fromLocal8Bit_helper((char *)&local_454,(int)&local_428);
    puVar12 = *(undefined4 **)(iVar10 + 0x4c);
    *(undefined4 **)(iVar10 + 0x4c) = local_454;
    local_454 = puVar12;
    FUN_0001401c(&local_454);
    if (iVar2 != 0) {
      local_454 = (undefined4 *)0x1;
      local_450 = (char *)0x12e;
      local_44c =
      "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/platformsupport/input/evdevtouch/qevdevtouch.cpp"
      ;
      local_448 = "QEvdevTouchScreenHandler::QEvdevTouchScreenHandler(const QString&, QObject*)";
      local_444 = "default";
      QMessageLogger::debug((char *)&local_454,"evdevtouch: device name: %s",(QChar *)&local_428);
    }
  }
  local_454 = (undefined4 *)0x6;
  local_450 = "ti-tsc";
  iVar10 = QString::operator==((QString *)(*(int *)(param_1 + 0x10) + 0x4c),6,"ti-tsc");
  if (iVar10 != 0) {
    iVar10 = *(int *)(param_1 + 0x10);
    if ((*(int *)(iVar10 + 0x34) == 0) && (*(int *)(iVar10 + 0x38) == 0xfff)) {
      *(undefined4 *)(iVar10 + 0x34) = 0xa5;
      *(undefined4 *)(iVar10 + 0x38) = 0xfb0;
    }
    if ((*(int *)(iVar10 + 0x3c) == 0) && (*(int *)(iVar10 + 0x40) == 0xfff)) {
      *(undefined4 *)(iVar10 + 0x3c) = 0xdc;
      *(undefined4 *)(iVar10 + 0x40) = 0xf43;
    }
    if (iVar2 != 0) {
      local_454 = (undefined4 *)0x1;
      local_450 = (char *)0x13c;
      local_44c =
      "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/platformsupport/input/evdevtouch/qevdevtouch.cpp"
      ;
      local_448 = "QEvdevTouchScreenHandler::QEvdevTouchScreenHandler(const QString&, QObject*)";
      local_444 = "default";
      QMessageLogger::debug
                ((char *)&local_454,
                 "evdevtouch: found ti-tsc, overriding: min X: %d max X: %d min Y: %d max Y: %d",
                 *(undefined4 *)(iVar10 + 0x34),*(undefined4 *)(iVar10 + 0x38),
                 *(undefined4 *)(iVar10 + 0x3c),*(undefined4 *)(iVar10 + 0x40));
    }
  }
  iVar2 = ioctl(*(int *)(param_1 + 0xc),0x40044590,1);
  if (iVar2 == 0) {
    ioctl(*(int *)(param_1 + 0xc),0x40044590,0);
  }
  else {
    local_454 = (undefined4 *)0x1;
    local_450 = (char *)0x144;
    local_44c =
    "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/platformsupport/input/evdevtouch/qevdevtouch.cpp"
    ;
    local_448 = "QEvdevTouchScreenHandler::QEvdevTouchScreenHandler(const QString&, QObject*)";
    local_444 = "default";
    QMessageLogger::warning
              ((char *)&local_454,
               "evdevtouch: The device is grabbed by another process. No events will be read.");
  }
  if (local_48c != 0) {
    iVar2 = *(int *)(param_1 + 0x10);
    QTransform::fromTranslate(0.5,0.5);
    uVar11 = VectorSignedToFloat(local_48c,(byte)(in_fpscr >> 0x16) & 3);
    QTransform::rotate(uVar11,&local_454,2);
    pQVar7 = (QTransform *)QTransform::translate(-0.5,-0.5);
    QTransform::operator=((QTransform *)(iVar2 + 0x5c),pQVar7);
  }
  FUN_00012bd8(*(undefined4 *)(param_1 + 0x10));
LAB_00013192:
  FUN_0001401c((QString *)&local_478);
  FUN_00014056(&local_47c);
  FUN_0001401c((QString *)&local_480);
  return param_1;
}
