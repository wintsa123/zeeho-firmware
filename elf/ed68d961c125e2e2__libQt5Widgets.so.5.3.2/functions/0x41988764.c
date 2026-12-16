// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4198222c、FUN_4198227c、QHashData::willGrow、QHashData::allocateNode，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41988764
// 地址：0x41988764
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41988764(undefined4 *param_1,int *param_2,undefined4 *param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  QHashData *this;
  int iVar3;
  int iVar4;
  int *local_1c;

  local_1c = param_2;
  FUN_4198222c(param_2);
  puVar2 = (undefined4 *)FUN_4198227c(param_2,param_3,&local_1c);
  this = (QHashData *)*puVar2;
  if (this == (QHashData *)*param_2) {
    iVar3 = QHashData::willGrow(this);
    if (iVar3 != 0) {
      puVar2 = (undefined4 *)FUN_4198227c(param_2,param_3,&local_1c);
    }
    piVar1 = local_1c;
    this = (QHashData *)QHashData::allocateNode(*param_2);
    iVar3 = *param_2;
    *(undefined4 *)this = *puVar2;
    *(int **)(this + 4) = piVar1;
    *(undefined4 *)(this + 8) = *param_3;
    iVar4 = *(int *)(iVar3 + 0xc);
    *puVar2 = this;
    *(int *)(iVar3 + 0xc) = iVar4 + 1;
  }
  *param_1 = this;
  return param_1;
}
