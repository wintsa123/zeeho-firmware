// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QDataStream::status、QDataStream::resetStatus、FUN_4192efa0、FUN_4190e4fc、QHashData::willGrow，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_4192f1e0
// 地址：0x4192f1e0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QDataStream * FUN_4192f1e0(QDataStream *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  QDataStream *this;
  undefined4 uVar3;
  uint uVar4;
  uint local_30;
  int iStack_2c;
  int iStack_28;
  undefined4 local_24;

  iVar1 = QDataStream::status();
  uVar4 = 0;
  QDataStream::resetStatus();
  FUN_4192efa0(param_2);
  QDataStream::operator>>(param_1,(int *)&local_30);
  while ((uVar4 < local_30 && (iVar2 = QDataStream::status(), iVar2 == 0))) {
    this = (QDataStream *)QDataStream::operator>>(param_1,&iStack_2c);
    QDataStream::operator>>(this,&iStack_28);
    FUN_4190e4fc(param_2);
    QHashData::willGrow((QHashData *)*param_2);
    uVar3 = FUN_4190e5ec(param_2,&iStack_2c,&local_24);
    uVar4 = uVar4 + 1;
    FUN_4192a764(param_2,local_24,&iStack_2c,&iStack_28,uVar3);
  }
  iVar2 = QDataStream::status();
  if (iVar2 != 0) {
    FUN_4192efa0(param_2);
  }
  if (iVar1 != 0) {
    QDataStream::setStatus(param_1,iVar1);
  }
  return param_1;
}
