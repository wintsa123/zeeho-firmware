// 功能：实现 codecForLocale：处理相关业务逻辑；调用 QTextCodec::codecForLocale、FUN_415b78b8、DataMemoryBarrier、FUN_415bb868、FUN_414de02c，使用字符串 "@euro"，并访问全局量 LAB_415bc146，根据条件分支处理。
// 名称：codecForLocale
// 地址：0x415bc0ce
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextCodec::codecForLocale() */

int QTextCodec::codecForLocale(void)

{
  int in_r0;
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  int in_r1;
  int in_r2;
  int in_r3;
  int local_28;
  int local_24;
  int iStack_20;
  int local_1c;

  local_28 = in_r0;
  local_24 = in_r1;
  iStack_20 = in_r2;
  local_1c = in_r3;
  iVar1 = FUN_415b78b8();
  if (iVar1 == 0) {
    return 0;
  }
  DataMemoryBarrier(0x1f);
  if (*(int *)(iVar1 + 0xc) != 0) {
    return *(int *)(iVar1 + 0xc);
  }
  iVar1 = FUN_415b78b8();
  uVar2 = FUN_415bb868();
  FUN_414de02c((QByteArray *)&local_1c,uVar2);
  if (*(int *)(*(int *)(iVar1 + 8) + 0xc) == *(int *)(*(int *)(iVar1 + 8) + 8)) {
    FUN_415bbd48();
  }
  FUN_415bb854((QByteArray *)&local_1c);
  QCoreApplicationPrivate::initLocale();
  pcVar3 = nl_langinfo(0xe);
  if ((pcVar3 != (char *)0x0) && (iVar4 = FUN_415bc9a8(), iVar4 != 0)) goto LAB_415bc146;
  pcVar3 = setlocale(0,(char *)0x0);
  QByteArray::QByteArray((QByteArray *)&local_28,pcVar3,-1);
  qgetenv((char *)&local_24);
  if ((*(int *)(local_24 + 4) == 0) || (iVar4 = qstrcmp((QByteArray *)&local_24,"C"), iVar4 == 0)) {
    qgetenv((char *)&local_1c);
    iVar4 = local_1c;
    local_1c = local_24;
    local_24 = iVar4;
    FUN_414d7bbc((QByteArray *)&local_1c);
  }
  if ((*(int *)(local_24 + 4) == 0) || (iVar4 = qstrcmp((QByteArray *)&local_24,"C"), iVar4 == 0)) {
    qgetenv((char *)&iStack_20);
    iVar4 = local_24;
    local_24 = iStack_20;
    iStack_20 = iVar4;
    FUN_414d7bbc(&iStack_20);
  }
  iVar4 = QByteArray::indexOf((QByteArray *)&local_28,'.',0);
  if (iVar4 == -1) {
LAB_415bc1c6:
    iVar4 = QByteArray::indexOf((QByteArray *)&local_24,'.',0);
    if (iVar4 != -1) {
      QByteArray::mid((int)&local_1c,(int)&local_24);
      iVar4 = FUN_415bc08a((QByteArray *)&local_1c);
      FUN_414d7bbc((QByteArray *)&local_1c);
      if (iVar4 != 0) goto LAB_415bc204;
    }
    if ((((*(int *)(local_28 + 4) != 0) &&
         (iVar4 = qstrcmp((QByteArray *)&local_28,"C"), iVar4 != 0)) &&
        (iVar4 = FUN_415bc08a(&local_28), iVar4 != 0)) ||
       ((*(int *)(local_24 + 4) != 0 && (iVar4 = FUN_415bc08a((QByteArray *)&local_24), iVar4 != 0))
       )) goto LAB_415bc204;
    iVar4 = QByteArray::indexOf((QByteArray *)&local_28,"@euro",0);
    if (iVar4 == -1) {
      iVar4 = 0;
      goto LAB_415bc204;
    }
LAB_415bc254:
    QByteArray::QByteArray((QByteArray *)&local_1c,"ISO 8859-15",-1);
    iVar4 = FUN_415bc08a((QByteArray *)&local_1c);
    FUN_414d7bbc((QByteArray *)&local_1c);
  }
  else {
    QByteArray::mid((int)&local_1c,(int)&local_28);
    iVar4 = FUN_415bc08a((QByteArray *)&local_1c);
    FUN_414d7bbc((QByteArray *)&local_1c);
    if (iVar4 == 0) goto LAB_415bc1c6;
LAB_415bc204:
    iVar5 = QByteArray::indexOf((QByteArray *)&local_24,"@euro",0);
    if (iVar5 != -1) goto LAB_415bc254;
  }
  FUN_414d7bbc((QByteArray *)&local_24);
  FUN_414d7bbc(&local_28);
  if (iVar4 == 0) {
    iVar4 = FUN_415bc9a8("ISO 8859-1");
  }
LAB_415bc146:
  DataMemoryBarrier(0x1f);
  *(int *)(iVar1 + 0xc) = iVar4;
  return iVar4;
}
