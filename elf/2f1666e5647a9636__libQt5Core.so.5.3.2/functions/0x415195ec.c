// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QByteArray::split、FUN_4151b6c0、QByteArray::toInt、QTime::QTime、FUN_415155e0，根据条件分支处理，返回处理结果。
// 名称：FUN_415195ec
// 地址：0x415195ec
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_415195ec(void)

{
  QByteArray *pQVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;

  QByteArray::split((char)&local_24);
  iVar4 = *(int *)(local_24 + 0xc) - *(int *)(local_24 + 8);
  if (iVar4 == 3) {
    pQVar1 = (QByteArray *)FUN_4151b6c0(&local_24,0);
    iVar4 = QByteArray::toInt(pQVar1,(bool *)0x0,10);
    pQVar1 = (QByteArray *)FUN_4151b6c0(&local_24,1);
    iVar2 = QByteArray::toInt(pQVar1,(bool *)0x0,10);
    pQVar1 = (QByteArray *)FUN_4151b6c0(&local_24,2);
    iVar3 = QByteArray::toInt(pQVar1,(bool *)0x0,10);
    QTime::QTime((QTime *)&local_20,iVar4,iVar2,iVar3,0);
    uVar5 = local_20;
  }
  else if (iVar4 == 2) {
    pQVar1 = (QByteArray *)FUN_4151b6c0(&local_24,0);
    iVar4 = QByteArray::toInt(pQVar1,(bool *)0x0,10);
    pQVar1 = (QByteArray *)FUN_4151b6c0(&local_24,1);
    iVar2 = QByteArray::toInt(pQVar1,(bool *)0x0,10);
    QTime::QTime((QTime *)&local_1c,iVar4,iVar2,0,0);
    uVar5 = local_1c;
  }
  else if (iVar4 == 1) {
    pQVar1 = (QByteArray *)FUN_4151b6c0(&local_24,0);
    iVar4 = QByteArray::toInt(pQVar1,(bool *)0x0,10);
    QTime::QTime((QTime *)&local_18,iVar4,0,0,0);
    uVar5 = local_18;
  }
  else {
    QTime::QTime((QTime *)&local_14,2,0,0,0);
    uVar5 = local_14;
  }
  FUN_415155e0(&local_24);
  return uVar5;
}
