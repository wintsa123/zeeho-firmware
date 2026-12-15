// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4198201c、FUN_41981fd8、QHashData::willGrow、QHashData::allocateNode，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41986c48
// 地址：0x41986c48
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41986c48(int *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  QHashData *this;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *local_1c;

  local_1c = param_2;
  FUN_4198201c();
  piVar2 = (int *)FUN_41981fd8(param_1,param_2,&local_1c);
  this = (QHashData *)*piVar2;
  if (this == (QHashData *)*param_1) {
    iVar3 = QHashData::willGrow(this);
    if (iVar3 != 0) {
      piVar2 = (int *)FUN_41981fd8(param_1,param_2,&local_1c);
    }
    piVar1 = local_1c;
    piVar4 = (int *)QHashData::allocateNode(*param_1);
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
