// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41920154、FUN_419209f6、QHashData::willGrow、QHashData::allocateNode、FUN_4186dff2，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41920a3a
// 地址：0x41920a3a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41920a3a(int *param_1,int *param_2,QByteArray *param_3)

{
  int *piVar1;
  int *piVar2;
  QHashData *this;
  int iVar3;
  int *piVar4;
  int *local_24;
  QByteArray *pQStack_20;

  local_24 = param_2;
  pQStack_20 = param_3;
  FUN_41920154();
  piVar2 = (int *)FUN_419209f6(param_1,param_2,&local_24);
  this = (QHashData *)*piVar2;
  if (this == (QHashData *)*param_1) {
    iVar3 = QHashData::willGrow(this);
    if (iVar3 != 0) {
      piVar2 = (int *)FUN_419209f6(param_1,param_2,&local_24);
    }
    piVar1 = local_24;
    piVar4 = (int *)QHashData::allocateNode(*param_1);
    *piVar4 = *piVar2;
    piVar4[1] = (int)piVar1;
    piVar4[2] = *param_2;
    piVar4[3] = *(int *)param_3;
    FUN_4186dff2();
    iVar3 = *param_1;
    *piVar2 = (int)piVar4;
    *(int *)(iVar3 + 0xc) = *(int *)(iVar3 + 0xc) + 1;
  }
  else {
    QByteArray::operator=((QByteArray *)(this + 0xc),param_3);
    piVar4 = (int *)*piVar2;
  }
  return piVar4;
}
