// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QHashData::detach_helper、FUN_4186e0b6、QHashData::free_helper、QHashData::willGrow、FUN_4198734a，操作全局量 LAB_419875c8_1、LAB_419867c8_1，根据条件分支处理，读写参数对象字段。
// 名称：FUN_419875e4
// 地址：0x419875e4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_419875e4(int *param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int local_24 [2];

  if (1 < *(uint *)((_func_void_Node_ptr_void_ptr *)*param_1 + 8)) {
    iVar1 = QHashData::detach_helper
                      ((_func_void_Node_ptr_void_ptr *)*param_1,
                       (_func_void_Node_ptr *)&LAB_419875c8_1,(int)&LAB_419867c8_1,0x14);
    iVar2 = FUN_4186e0b6(*param_1 + 8);
    if (iVar2 == 0) {
      QHashData::free_helper((_func_void_Node_ptr *)*param_1);
    }
    *param_1 = iVar1;
  }
  QHashData::willGrow((QHashData *)*param_1);
  piVar3 = (int *)FUN_4198734a(param_1,param_2,local_24);
  piVar4 = (int *)QHashData::allocateNode(*param_1);
  *piVar4 = *piVar3;
  piVar4[1] = local_24[0];
  piVar4[2] = *param_2;
  FUN_41987572(piVar4 + 3,param_3);
  iVar1 = *param_1;
  *piVar3 = (int)piVar4;
  *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 1;
  return piVar4;
}
