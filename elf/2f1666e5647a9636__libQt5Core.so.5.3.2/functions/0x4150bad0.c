// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4150b9f8、FUN_4150b9b4、QHashData::rehash、QHashData::allocateNode，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4150bad0
// 地址：0x4150bad0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_4150bad0(int *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  QHashData *this;
  int *piVar3;
  int iVar4;
  int *local_1c;

  local_1c = param_2;
  FUN_4150b9f8();
  piVar2 = (int *)FUN_4150b9b4(param_1,param_2,&local_1c);
  this = (QHashData *)*piVar2;
  if (this == (QHashData *)*param_1) {
    if (*(int *)(this + 0x18) <= *(int *)(this + 0xc)) {
      QHashData::rehash(this,*(short *)(this + 0x16) + 1);
      piVar2 = (int *)FUN_4150b9b4(param_1,param_2,&local_1c);
    }
    piVar1 = local_1c;
    piVar3 = (int *)QHashData::allocateNode((QHashData *)*param_1,4);
    *piVar3 = *piVar2;
    piVar3[1] = (int)piVar1;
    piVar3[2] = *param_2;
    piVar3[3] = *param_3;
    iVar4 = *param_1;
    *piVar2 = (int)piVar3;
    *(int *)(iVar4 + 0xc) = *(int *)(iVar4 + 0xc) + 1;
  }
  else {
    *(int *)(this + 0xc) = *param_3;
    piVar3 = (int *)*piVar2;
  }
  return piVar3;
}
