// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_415731ac、FUN_41573268、QHashData::rehash、QHashData::allocateNode、FUN_414d5462，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4157346a
// 地址：0x4157346a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_4157346a(int *param_1,int *param_2,undefined4 *param_3)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  QHashData *this;
  int *local_24;
  undefined4 *puStack_20;

  local_24 = param_2;
  puStack_20 = param_3;
  FUN_415731ac();
  piVar2 = (int *)FUN_41573268(param_1,param_2,&local_24);
  this = (QHashData *)*piVar2;
  if (this == (QHashData *)*param_1) {
    if (*(int *)(this + 0x18) <= *(int *)(this + 0xc)) {
      QHashData::rehash(this,*(short *)(this + 0x16) + 1);
      piVar2 = (int *)FUN_41573268(param_1,param_2,&local_24);
    }
    piVar1 = local_24;
    piVar3 = (int *)QHashData::allocateNode((QHashData *)*param_1,4);
    *piVar3 = *piVar2;
    piVar3[1] = (int)piVar1;
    piVar3[2] = *param_2;
    FUN_414d5462();
    FUN_4157342e(piVar3 + 3,param_3);
    iVar4 = *param_1;
    *piVar2 = (int)piVar3;
    *(int *)(iVar4 + 0xc) = *(int *)(iVar4 + 0xc) + 1;
  }
  else {
    *(undefined4 *)(this + 0xc) = *param_3;
    *(undefined4 *)(this + 0x10) = param_3[1];
    *(undefined4 *)(this + 0x14) = param_3[2];
    QDateTime::operator=((QDateTime *)(this + 0x18),(QDateTime *)(param_3 + 3));
    FUN_41552960(this + 0x1c,param_3 + 4);
    piVar3 = (int *)*piVar2;
  }
  return piVar3;
}
