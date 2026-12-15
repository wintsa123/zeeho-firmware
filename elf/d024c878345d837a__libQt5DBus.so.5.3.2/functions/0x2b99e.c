// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_0002b85c、FUN_0002b944、QHashData::willGrow、QHashData::allocateNode、FUN_00022ea8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0002b99e
// 地址：0x2b99e
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_0002b99e(int *param_1,int *param_2,QString *param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  QHashData *this;
  int *local_24;
  QString *pQStack_20;

  local_24 = param_2;
  pQStack_20 = param_3;
  FUN_0002b85c();
  piVar2 = (int *)FUN_0002b944(param_1,param_2,&local_24);
  this = (QHashData *)*piVar2;
  if (this == (QHashData *)*param_1) {
    iVar3 = QHashData::willGrow(this);
    if (iVar3 != 0) {
      piVar2 = (int *)FUN_0002b944(param_1,param_2,&local_24);
    }
    piVar1 = local_24;
    piVar4 = (int *)QHashData::allocateNode(*param_1);
    *piVar4 = *piVar2;
    piVar4[1] = (int)piVar1;
    piVar4[2] = *param_2;
    FUN_00022ea8();
    piVar4[3] = *(int *)param_3;
    FUN_00022ea8();
    iVar3 = *param_1;
    piVar4[4] = *(int *)(param_3 + 4);
    iVar5 = *(int *)(iVar3 + 0xc);
    *piVar2 = (int)piVar4;
    *(int *)(iVar3 + 0xc) = iVar5 + 1;
  }
  else {
    QString::operator=((QString *)(this + 0xc),param_3);
    piVar4 = (int *)*piVar2;
    *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_3 + 4);
  }
  return piVar4;
}
