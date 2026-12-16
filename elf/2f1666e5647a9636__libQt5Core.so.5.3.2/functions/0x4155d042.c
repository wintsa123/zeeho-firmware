// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4155cb5a、FUN_4155cf08、QHashData::willGrow、QHashData::allocateNode、FUN_4155c904，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4155d042
// 地址：0x4155d042
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_4155d042(int *param_1,int param_2,QByteArray *param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  QHashData *this;
  int local_24;
  QByteArray *pQStack_20;

  local_24 = param_2;
  pQStack_20 = param_3;
  FUN_4155cb5a();
  piVar1 = (int *)FUN_4155cf08(param_1,param_2,&local_24);
  this = (QHashData *)*piVar1;
  if (this == (QHashData *)*param_1) {
    iVar2 = QHashData::willGrow(this);
    if (iVar2 != 0) {
      piVar1 = (int *)FUN_4155cf08(param_1,param_2,&local_24);
    }
    iVar2 = local_24;
    piVar3 = (int *)QHashData::allocateNode((QHashData *)*param_1,4);
    *piVar3 = *piVar1;
    piVar3[1] = iVar2;
    FUN_4155c904(piVar3 + 2,param_2);
    FUN_4155c998(piVar3 + 4,param_3);
    iVar2 = *param_1;
    *piVar1 = (int)piVar3;
    *(int *)(iVar2 + 0xc) = *(int *)(iVar2 + 0xc) + 1;
  }
  else {
    QByteArray::operator=((QByteArray *)(this + 0x10),param_3);
    QString::operator=((QString *)(this + 0x14),(QString *)(param_3 + 4));
    piVar3 = (int *)*piVar1;
  }
  return piVar3;
}
