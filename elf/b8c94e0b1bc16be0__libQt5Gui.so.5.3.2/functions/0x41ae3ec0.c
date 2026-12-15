// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QHashData::detach_helper、FUN_41ad6ab4、QHashData::free_helper、FUN_41ae3e7a、QHashData::willGrow，操作全局量 LAB_41ae36ea_1、LAB_41ae388a_1，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41ae3ec0
// 地址：0x41ae3ec0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41ae3ec0(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  QHashData *this;
  int local_2c [2];

  if (1 < *(uint *)((_func_void_Node_ptr_void_ptr *)*param_1 + 8)) {
    iVar1 = QHashData::detach_helper
                      ((_func_void_Node_ptr_void_ptr *)*param_1,
                       (_func_void_Node_ptr *)&LAB_41ae36ea_1,(int)&LAB_41ae388a_1,0x24);
    iVar2 = FUN_41ad6ab4(*param_1 + 8);
    if (iVar2 == 0) {
      QHashData::free_helper((_func_void_Node_ptr *)*param_1);
    }
    *param_1 = iVar1;
  }
  piVar3 = (int *)FUN_41ae3e7a(param_1,param_2,local_2c);
  this = (QHashData *)*piVar3;
  if (this == (QHashData *)*param_1) {
    iVar1 = QHashData::willGrow(this);
    if (iVar1 != 0) {
      piVar3 = (int *)FUN_41ae3e7a(param_1,param_2,local_2c);
    }
    piVar4 = (int *)QHashData::allocateNode(*param_1);
    *piVar4 = *piVar3;
    piVar4[1] = local_2c[0];
    piVar4[2] = *param_2;
    iVar1 = param_3[1];
    piVar4[3] = *param_3;
    piVar4[4] = iVar1;
    iVar1 = param_3[3];
    piVar4[5] = param_3[2];
    piVar4[6] = iVar1;
    FUN_41ae36d4(piVar4 + 7,param_3 + 4);
    iVar1 = *param_1;
    *piVar3 = (int)piVar4;
    *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 1;
  }
  else {
    iVar1 = param_3[1];
    *(int *)(this + 0xc) = *param_3;
    *(int *)(this + 0x10) = iVar1;
    iVar1 = param_3[3];
    *(int *)(this + 0x14) = param_3[2];
    *(int *)(this + 0x18) = iVar1;
    FUN_41ae3890(this + 0x1c,param_3 + 4);
    piVar4 = (int *)*piVar3;
  }
  return piVar4;
}
