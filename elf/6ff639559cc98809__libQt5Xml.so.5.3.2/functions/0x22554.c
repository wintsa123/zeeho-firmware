// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QHashData::detach_helper、FUN_00021daa、QHashData::free_helper、FUN_000224fa、QHashData::willGrow，操作全局量 LAB_00021d5a_1、LAB_00021e32_1，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00022554
// 地址：0x22554
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_00022554(undefined4 *param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  QHashData *this;
  int local_24 [2];

  if (1 < *(uint *)((_func_void_Node_ptr_void_ptr *)*param_2 + 8)) {
    iVar1 = QHashData::detach_helper
                      ((_func_void_Node_ptr_void_ptr *)*param_2,
                       (_func_void_Node_ptr *)&LAB_00021d5a_1,(int)&LAB_00021e32_1,0xc);
    iVar2 = FUN_00021daa(*param_2 + 8);
    if (iVar2 == 0) {
      QHashData::free_helper((_func_void_Node_ptr *)*param_2);
    }
    *param_2 = iVar1;
  }
  piVar3 = (int *)FUN_000224fa(param_2,param_3,local_24);
  this = (QHashData *)*piVar3;
  if (this == (QHashData *)*param_2) {
    iVar1 = QHashData::willGrow(this);
    if (iVar1 != 0) {
      piVar3 = (int *)FUN_000224fa(param_2,param_3,local_24);
    }
    this = (QHashData *)QHashData::allocateNode(*param_2);
    *(int *)this = *piVar3;
    *(int *)(this + 4) = local_24[0];
    *(int *)(this + 8) = *param_3;
    FUN_00021d28();
    iVar1 = *param_2;
    *piVar3 = (int)this;
    *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 1;
  }
  *param_1 = this;
  return param_1;
}
