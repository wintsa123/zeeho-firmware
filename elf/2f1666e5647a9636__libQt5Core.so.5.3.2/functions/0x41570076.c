// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4156ffcc、FUN_4157001c、QHashData::willGrow、QHashData::allocateNode、FUN_414d5462，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41570076
// 地址：0x41570076
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QHashData * FUN_41570076(int *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  QHashData *this;
  int *local_24;
  int *piStack_20;

  local_24 = param_2;
  piStack_20 = param_3;
  FUN_4156ffcc();
  piVar2 = (int *)FUN_4157001c(param_1,param_2,&local_24);
  this = (QHashData *)*piVar2;
  if (this == (QHashData *)*param_1) {
    iVar3 = QHashData::willGrow(this);
    if (iVar3 != 0) {
      piVar2 = (int *)FUN_4157001c(param_1,param_2,&local_24);
    }
    piVar1 = local_24;
    this = (QHashData *)QHashData::allocateNode((QHashData *)*param_1,4);
    *(int *)this = *piVar2;
    *(int **)(this + 4) = piVar1;
    *(int *)(this + 8) = *param_2;
    FUN_414d5462();
    iVar3 = param_3[1];
    iVar4 = param_3[2];
    iVar5 = param_3[3];
    *(int *)(this + 0xc) = *param_3;
    *(int *)(this + 0x10) = iVar3;
    *(int *)(this + 0x14) = iVar4;
    *(int *)(this + 0x18) = iVar5;
    iVar3 = *param_1;
    *(int *)(this + 0x1c) = param_3[4];
    iVar4 = *(int *)(iVar3 + 0xc);
    *piVar2 = (int)this;
    *(int *)(iVar3 + 0xc) = iVar4 + 1;
  }
  else {
    iVar3 = param_3[1];
    iVar4 = param_3[2];
    iVar5 = param_3[3];
    *(int *)(this + 0xc) = *param_3;
    *(int *)(this + 0x10) = iVar3;
    *(int *)(this + 0x14) = iVar4;
    *(int *)(this + 0x18) = iVar5;
    *(int *)(this + 0x1c) = param_3[4];
  }
  return this;
}
