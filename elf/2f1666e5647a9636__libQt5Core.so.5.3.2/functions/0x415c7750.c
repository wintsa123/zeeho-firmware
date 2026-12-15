// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_415c7634、FUN_415c770c、QHashData::willGrow、QHashData::allocateNode，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_415c7750
// 地址：0x415c7750
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QHashData * FUN_415c7750(int *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  QHashData *this;
  int *local_1c;

  local_1c = param_2;
  FUN_415c7634();
  piVar2 = (int *)FUN_415c770c(param_1,param_2,&local_1c);
  this = (QHashData *)*piVar2;
  if (this == (QHashData *)*param_1) {
    iVar3 = QHashData::willGrow(this);
    if (iVar3 != 0) {
      piVar2 = (int *)FUN_415c770c(param_1,param_2,&local_1c);
    }
    piVar1 = local_1c;
    this = (QHashData *)QHashData::allocateNode((QHashData *)*param_1,4);
    *(int *)this = *piVar2;
    *(int **)(this + 4) = piVar1;
    *(int *)(this + 8) = *param_2;
    iVar3 = param_3[1];
    *(int *)(this + 0xc) = *param_3;
    *(int *)(this + 0x10) = iVar3;
    iVar3 = *param_1;
    *piVar2 = (int)this;
    *(int *)(iVar3 + 0xc) = *(int *)(iVar3 + 0xc) + 1;
  }
  else {
    iVar3 = param_3[1];
    *(int *)(this + 0xc) = *param_3;
    *(int *)(this + 0x10) = iVar3;
  }
  return this;
}
