// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QObject::QObject、QString::fromLatin1_helper、QObject::setObjectName、FUN_000121b0、operator_new，使用字符串 "Evdev Tablet Handler"，并访问全局量 PTR_LAB_000130b0_1_00023e4c，根据条件分支处理。
// 名称：FUN_000128f0
// 地址：0x128f0
// 组件：libqevdevtabletplugin.so
// 反编译器：Ghidra 12.2

QObject * FUN_000128f0(QObject *param_1,undefined4 param_2,QObject *param_3)

{
  void *pvVar1;
  int iVar2;
  int *piVar3;
  QSocketNotifier *pQVar4;
  undefined4 extraout_r3;
  int iVar5;
  char *__file;
  undefined4 *local_44;
  int local_40;
  int local_3c;
  undefined4 *local_38;
  int local_34;
  char *pcStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  QObject::QObject(param_1,param_3);
  iVar5 = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined ***)param_1 = &PTR_LAB_000130b0_1_00023e4c;
  local_34 = QString::fromLatin1_helper("Evdev Tablet Handler",0x14);
  QObject::setObjectName((QString *)param_1);
  FUN_000121b0((QChar *)&local_34);
  pvVar1 = operator_new(0x58);
  FUN_00012312(pvVar1,param_1);
  *(undefined4 *)(param_1 + 8) = extraout_r3;
  local_44 = &QArrayData::shared_null;
  QString::split(&local_40,param_2,0x3a,0,1);
  while( true ) {
    if (*(int *)(local_40 + 0xc) - *(int *)(local_40 + 8) <= iVar5) break;
    local_34 = 5;
    pcStack_30 = "/dev/";
    iVar2 = QString::startsWith(local_40 + 0x10 + (*(int *)(local_40 + 8) + iVar5) * 4,5,"/dev/",1);
    if (iVar2 != 0) {
      QString::operator=((QString *)&local_44,
                         (QString *)(local_40 + 0x10 + (iVar5 + *(int *)(local_40 + 8)) * 4));
      break;
    }
    iVar5 = iVar5 + 1;
  }
  if ((local_44[1] == 0) && (piVar3 = (int *)FUN_00012c18(0x40,param_1), piVar3 != (int *)0x0)) {
    FUN_00012db8((QChar *)&local_34,piVar3);
    if (*(int *)(local_34 + 0xc) != *(int *)(local_34 + 8)) {
      QString::operator=((QString *)&local_44,
                         (QString *)(local_34 + 0x10 + *(int *)(local_34 + 8) * 4));
    }
    FUN_00012b72((QChar *)&local_34);
    (**(code **)(*piVar3 + 0x10))(piVar3);
  }
  if (local_44[1] != 0) {
    local_34 = 1;
    pcStack_30 = (char *)0xf3;
    local_38 = local_44;
    local_2c =
    "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/platformsupport/input/evdevtablet/qevdevtablet.cpp"
    ;
    local_28 = "QEvdevTabletHandler::QEvdevTabletHandler(const QString&, QObject*)";
    local_24 = "default";
    FUN_0001212c();
    QString::toLocal8Bit_helper((QChar *)&local_3c,(int)local_38 + local_38[3]);
    QMessageLogger::debug
              ((char *)&local_34,"evdevtablet: using %s",*(int *)(local_3c + 0xc) + local_3c);
    FUN_00012b58((QChar *)&local_3c);
    FUN_000121b0(&local_38);
    QString::toLocal8Bit_helper((QChar *)&local_34,(int)local_44 + local_44[3]);
    iVar5 = *(int *)(param_1 + 8);
    __file = (char *)(local_34 + *(int *)(local_34 + 0xc));
    do {
      iVar2 = open64(__file,0x80800,0);
      if (iVar2 != -1) {
        fcntl(iVar2,2,1);
        break;
      }
      piVar3 = __errno_location();
    } while (*piVar3 == 4);
    *(int *)(iVar5 + 8) = iVar2;
    FUN_00012b58((QChar *)&local_34);
    if (*(int *)(*(int *)(param_1 + 8) + 8) < 0) {
      piVar3 = __errno_location();
      qErrnoWarning(*piVar3,"evdevtablet: Cannot open input device");
    }
    else {
      FUN_00012534();
      iVar5 = FUN_00012364(*(undefined4 *)(param_1 + 8));
      if (iVar5 != 0) {
        pQVar4 = operator_new(8);
        QSocketNotifier::QSocketNotifier
                  (pQVar4,*(undefined4 *)(*(int *)(param_1 + 8) + 8),0,param_1);
        *(QSocketNotifier **)(*(int *)(param_1 + 8) + 4) = pQVar4;
        QObject::connect((QChar *)&local_34,pQVar4,"2activated(int)",param_1,"1readData()",0);
        QMetaObject::Connection::~Connection((Connection *)&local_34);
      }
    }
  }
  FUN_00012b72(&local_40);
  FUN_000121b0(&local_44);
  return param_1;
}
