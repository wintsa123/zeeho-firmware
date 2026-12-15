// 功能：PlatformControlPrivate：读取 CustomerVer。
// 名称：getCustomerVer
// 地址：0x3f5fc
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* PlatformControlPrivate::getCustomerVer(QString const&) */

PlatformControlPrivate * __thiscall
PlatformControlPrivate::getCustomerVer(PlatformControlPrivate *this,QString *param_1)

{
  char *__ptr;
  int iVar1;
  QDebug *pQVar2;
  int *piVar3;
  code *pcVar4;
  undefined4 uVar5;
  int local_3c;
  undefined4 local_38;
  int local_34;
  char *pcStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  *(undefined4 **)this = &QArrayData::shared_null;
  __ptr = malloc(0x40);
  if (__ptr != (char *)0x0) {
    uVar5 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    __ptr[0] = '\0';
    __ptr[1] = '\0';
    __ptr[2] = '\0';
    __ptr[3] = '\0';
    *(undefined4 *)(__ptr + 4) = uVar5;
    *(undefined4 *)(__ptr + 8) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    *(undefined4 *)(__ptr + 0xc) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    __ptr[0x10] = '\0';
    __ptr[0x11] = '\0';
    __ptr[0x12] = '\0';
    __ptr[0x13] = '\0';
    *(undefined4 *)(__ptr + 0x14) = uVar5;
    __ptr[0x18] = '\0';
    __ptr[0x19] = '\0';
    __ptr[0x1a] = '\0';
    __ptr[0x1b] = '\0';
    *(undefined4 *)(__ptr + 0x1c) = uVar5;
    __ptr[0x20] = '\0';
    __ptr[0x21] = '\0';
    __ptr[0x22] = '\0';
    __ptr[0x23] = '\0';
    *(undefined4 *)(__ptr + 0x24) = uVar5;
    __ptr[0x28] = '\0';
    __ptr[0x29] = '\0';
    __ptr[0x2a] = '\0';
    __ptr[0x2b] = '\0';
    *(undefined4 *)(__ptr + 0x2c) = uVar5;
    __ptr[0x30] = '\0';
    __ptr[0x31] = '\0';
    __ptr[0x32] = '\0';
    __ptr[0x33] = '\0';
    *(undefined4 *)(__ptr + 0x34) = uVar5;
    __ptr[0x38] = '\0';
    __ptr[0x39] = '\0';
    __ptr[0x3a] = '\0';
    __ptr[0x3b] = '\0';
    *(undefined4 *)(__ptr + 0x3c) = uVar5;
    QString::toLatin1_helper((QString *)&local_3c);
    piVar3 = *(int **)(param_1 + 4);
    pcVar4 = *(code **)(*piVar3 + 0x3c);
    uVar5 = *(undefined4 *)(local_3c + 4);
    QByteArray::detach((QByteArray *)&local_3c);
    iVar1 = (*pcVar4)(piVar3,uVar5,local_3c + *(int *)(local_3c + 0xc),__ptr);
    if (iVar1 == 0) {
      QLatin1String::QLatin1String((QLatin1String *)&local_34,__ptr);
      uVar5 = QString::fromLatin1_helper(pcStack_30,local_34);
      local_38 = *(undefined4 *)this;
      *(undefined4 *)this = uVar5;
      QString::~QString((QString *)&local_38);
    }
    else {
      local_34 = 1;
      pcStack_30 = (char *)0x7b;
      local_2c = "pfcctrl/platformcontrol.cpp";
      local_28 = "QString PlatformControlPrivate::getCustomerVer(const QString&)";
      local_24 = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_38,"[QT]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Platformcontrol]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x7b);
      QDebug::operator<<(pQVar2,"Get customer version failed");
      QDebug::~QDebug((QDebug *)&local_38);
    }
    free(__ptr);
    QByteArray::~QByteArray((QByteArray *)&local_3c);
  }
  return this;
}
