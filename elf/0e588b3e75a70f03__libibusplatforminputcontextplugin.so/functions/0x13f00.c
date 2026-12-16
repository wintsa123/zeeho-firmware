// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 getenv、QByteArray::QByteArray、QByteArray::indexOf、QByteArray::left、FUN_000146fe，使用字符串 "DISPLAY"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00013f00
// 地址：0x13f00
// 组件：libibusplatforminputcontextplugin.so
// 反编译器：Ghidra 12.2

QString * FUN_00013f00(void)

{
  undefined4 *puVar1;
  char cVar2;
  char *pcVar3;
  int iVar4;
  size_t sVar5;
  QString *pQVar6;
  __pid_t __pid;
  QByteArray aQStack_7c [4];
  undefined4 *local_78;
  undefined4 *local_74;
  undefined4 local_70;
  undefined1 auStack_6c [4];
  undefined4 local_68;
  int local_64;
  undefined1 auStack_60 [4];
  undefined4 local_5c;
  undefined4 local_58;
  undefined1 auStack_54 [4];
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 *local_48;
  undefined4 local_44;
  QFile aQStack_40 [8];
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 *local_30;
  int iStack_2c;

  pcVar3 = getenv("DISPLAY");
  QByteArray::QByteArray(aQStack_7c,pcVar3,-1);
  QByteArray::QByteArray((QByteArray *)&local_78,"unix",-1);
  QByteArray::QByteArray((QByteArray *)&local_74,"0",-1);
  cVar2 = (char)aQStack_7c;
  iVar4 = QByteArray::indexOf(cVar2,0x3a);
  if (0 < iVar4) {
    QByteArray::left((int)&local_30);
    puVar1 = local_30;
    local_30 = local_78;
    local_78 = puVar1;
    FUN_000146fe(&local_30);
  }
  iVar4 = QByteArray::indexOf(cVar2,0x2e);
  if (0 < iVar4) {
    QByteArray::mid((int)&local_30,(int)aQStack_7c);
    puVar1 = local_30;
    local_30 = local_74;
    local_74 = puVar1;
    FUN_000146fe(&local_30);
  }
  QDir::homePath();
  FUN_00014718(&local_38,"/.config/ibus/bus/");
  FUN_0001479a(auStack_6c,local_38,uStack_34);
  FUN_00013a7e(&local_68,local_70,auStack_6c);
  QDBusConnection::localMachineId();
  iVar4 = *(int *)(local_64 + 0xc) + local_64;
  local_30 = (undefined4 *)FUN_000146ea(iVar4,*(undefined4 *)(local_64 + 4));
  iStack_2c = iVar4;
  FUN_0001479a(auStack_60,local_30,iVar4);
  FUN_00013a7e(&local_5c,local_68,auStack_60);
  local_58 = local_5c;
  FUN_00014640();
  FUN_0001472e(&local_58,0x2d);
  FUN_0001476c(auStack_54,&local_78);
  FUN_00013a7e(&local_50,local_58,auStack_54);
  local_4c = local_50;
  FUN_00014640();
  FUN_0001472e(&local_4c,0x2d);
  FUN_0001476c(&local_48,&local_74);
  FUN_00013a7e((QString *)&local_44,local_4c,&local_48);
  QFile::QFile(aQStack_40,(QString *)&local_44);
  FUN_000147b4((QString *)&local_44);
  FUN_000147b4(&local_48);
  FUN_000147b4(&local_4c);
  FUN_000147b4(&local_50);
  FUN_000147b4(auStack_54);
  FUN_000147b4(&local_58);
  FUN_000147b4(&local_5c);
  FUN_000147b4(auStack_60);
  FUN_000146fe(&local_64);
  FUN_000147b4(&local_68);
  FUN_000147b4(auStack_6c);
  FUN_000147b4(&local_70);
  iVar4 = QFile::open(aQStack_40,1);
  if (iVar4 == 0) {
    pQVar6 = (QString *)0x0;
  }
  else {
    __pid = -1;
    local_48 = &QArrayData::shared_null;
    while (iVar4 = QFileDevice::atEnd(), iVar4 == 0) {
      QIODevice::readLine(CONCAT44(aQStack_40,&local_30));
      QByteArray::trimmed();
      FUN_000146fe(&local_30);
      iVar4 = QByteArray::startsWith((char)&local_38);
      if (iVar4 == 0) {
        iVar4 = QByteArray::startsWith((char *)&local_38);
        if (iVar4 != 0) {
          QByteArray::mid((int)&local_30,(int)&local_38);
          puVar1 = local_30;
          local_30 = local_48;
          local_48 = puVar1;
          FUN_000146fe(&local_30);
        }
        iVar4 = QByteArray::startsWith((char *)&local_38);
        if (iVar4 != 0) {
          QByteArray::mid((int)&local_30,(int)&local_38);
          __pid = QByteArray::toInt((bool *)&local_30,0);
          FUN_000146fe(&local_30);
        }
      }
      FUN_000146fe(&local_38);
    }
    if (((local_48[1] == 0) || (__pid < 0)) || (iVar4 = kill(__pid,0), iVar4 != 0)) {
      pQVar6 = (QString *)0x0;
    }
    else {
      pcVar3 = (char *)((int)local_48 + local_48[3]);
      sVar5 = FUN_000146ea(pcVar3,local_48[1]);
      if ((pcVar3 != (char *)0x0) && (sVar5 == 0xffffffff)) {
        sVar5 = strlen(pcVar3);
      }
      local_44 = QString::fromLatin1_helper(pcVar3,sVar5);
      FUN_00014718(&local_30,"QIBusProxy");
      FUN_0001479a(&local_38,local_30,iStack_2c);
      pQVar6 = operator_new(4);
      QDBusConnection::connectToBus(pQVar6,(QString *)&local_44);
      FUN_000147b4(&local_38);
      FUN_000147b4((QString *)&local_44);
    }
    FUN_000146fe(&local_48);
  }
  QFile::~QFile(aQStack_40);
  FUN_000146fe(&local_74);
  FUN_000146fe(&local_78);
  FUN_000146fe(aQStack_7c);
  return pQVar6;
}
