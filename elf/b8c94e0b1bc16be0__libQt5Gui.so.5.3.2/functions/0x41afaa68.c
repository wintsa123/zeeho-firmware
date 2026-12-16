// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QHashData::detach_helper、FUN_41ad6ab4、QHashData::free_helper、FUN_41af971a、QHashData::rehash，操作全局量 LAB_41af94f0_1、LAB_41af9500_1，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41afaa68
// 地址：0x41afaa68
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41afaa68(undefined4 *param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int local_24 [2];

  if (1 < *(uint *)((_func_void_Node_ptr_void_ptr *)*param_2 + 8)) {
    iVar1 = QHashData::detach_helper
                      ((_func_void_Node_ptr_void_ptr *)*param_2,
                       (_func_void_Node_ptr *)&LAB_41af94f0_1,(int)&LAB_41af9500_1,0xc);
    iVar2 = FUN_41ad6ab4(*param_2 + 8);
    if (iVar2 == 0) {
      QHashData::free_helper((_func_void_Node_ptr *)*param_2);
    }
    *param_2 = iVar1;
  }
  piVar3 = (int *)FUN_41af971a(param_2,param_3,local_24);
  piVar4 = (int *)*piVar3;
  if (piVar4 == (int *)*param_2) {
    if (piVar4[6] <= piVar4[3]) {
      QHashData::rehash((int)piVar4);
      piVar3 = (int *)FUN_41af971a(param_2,param_3,local_24);
    }
    piVar4 = (int *)QHashData::allocateNode(*param_2);
    *piVar4 = *piVar3;
    piVar4[1] = local_24[0];
    piVar4[2] = *param_3;
    FUN_41ad6a76();
    iVar1 = *param_2;
    *piVar3 = (int)piVar4;
    *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 1;
  }
  *param_1 = piVar4;
  return param_1;
}
