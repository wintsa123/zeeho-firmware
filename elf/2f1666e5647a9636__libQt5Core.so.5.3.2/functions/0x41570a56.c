// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_414d5462、QMapDataBase::createData、FUN_415709f8、QMapDataBase::recalcMostLeftNode，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41570a56
// 地址：0x41570a56
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41570a56(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  QMapDataBase *this;
  int iVar3;

  iVar1 = FUN_414d5462(*param_2);
  if (iVar1 == 0) {
    iVar1 = QMapDataBase::createData();
    iVar3 = *param_2;
    *param_1 = iVar1;
    if (*(int *)(iVar3 + 0xc) != 0) {
      uVar2 = FUN_415709f8(*(int *)(iVar3 + 0xc),iVar1);
      *(undefined4 *)(iVar1 + 0xc) = uVar2;
      this = (QMapDataBase *)*param_1;
      **(uint **)(this + 0xc) = **(uint **)(this + 0xc) & 3 | (uint)(this + 8);
      QMapDataBase::recalcMostLeftNode(this);
    }
  }
  else {
    *param_1 = *param_2;
  }
  return param_1;
}
