// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QObject::QObject、isatty、ioctl、qgetenv、QByteArray::toInt，操作全局量 PTR_LAB_00021fbe_1_00033db4、DAT_00034588，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001c5b4
// 地址：0x1c5b4
// 组件：libqlinuxfb.so
// 反编译器：Ghidra 12.2

QObject * FUN_0001c5b4(QObject *param_1,QObject *param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  QObject *local_1c;
  undefined4 uStack_18;

  local_1c = param_2;
  uStack_18 = param_3;
  QObject::QObject(param_1,param_2);
  *(undefined ***)param_1 = &PTR_LAB_00021fbe_1_00033db4;
  *(undefined4 *)(param_1 + 8) = 0xffffffff;
  DAT_00034588 = param_1;
  iVar2 = isatty(0);
  if (iVar2 == 0) {
    return param_1;
  }
  *(undefined4 *)(param_1 + 8) = 0;
  ioctl(0,0x4b44,param_1 + 0xc);
  qgetenv((char *)&local_1c);
  iVar2 = QByteArray::toInt((bool *)&local_1c,0);
  if (*(int *)local_1c != 0) {
    if (*(int *)local_1c == -1) goto LAB_0001c618;
    do {
      ExclusiveAccess(local_1c);
      iVar3 = *(int *)local_1c;
      bVar1 = (bool)hasExclusiveAccess(local_1c);
    } while (!bVar1);
    *(int *)local_1c = iVar3 + -1;
    if (iVar3 + -1 != 0) goto LAB_0001c618;
  }
  QArrayData::deallocate((QArrayData *)local_1c,1,4);
LAB_0001c618:
  if (iVar2 == 0) {
    ioctl(*(int *)(param_1 + 8),0x4b45,4);
    QSegfaultHandler::initialize
              (*(char ***)(QGuiApplicationPrivate::self + 0x48),
               **(int **)(QGuiApplicationPrivate::self + 0x44));
    QSegfaultHandler::callback = &LAB_0001c6da_1;
  }
  return param_1;
}
