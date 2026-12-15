// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_415c77d0、FUN_415c7820、QHashData::willGrow、QHashData::allocateNode，根据条件分支处理，读写参数对象字段。
// 名称：FUN_415c7864
// 地址：0x415c7864
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415c7864(int *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  QHashData *this;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *local_1c;

  local_1c = param_2;
  FUN_415c77d0();
  piVar2 = (int *)FUN_415c7820(param_1,param_2,&local_1c);
  this = (QHashData *)*piVar2;
  if (this == (QHashData *)*param_1) {
    iVar3 = QHashData::willGrow(this);
    if (iVar3 != 0) {
      piVar2 = (int *)FUN_415c7820(param_1,param_2,&local_1c);
    }
    piVar1 = local_1c;
    piVar4 = (int *)QHashData::allocateNode((QHashData *)*param_1,4);
    iVar3 = *param_1;
    *piVar4 = *piVar2;
    piVar4[1] = (int)piVar1;
    piVar4[2] = *param_2;
    piVar4[3] = *param_3;
    iVar5 = *(int *)(iVar3 + 0xc);
    *piVar2 = (int)piVar4;
    *(int *)(iVar3 + 0xc) = iVar5 + 1;
  }
  else {
    *(int *)(this + 0xc) = *param_3;
  }
  return;
}
