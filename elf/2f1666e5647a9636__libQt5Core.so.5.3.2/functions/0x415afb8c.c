// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QHashData::detach_helper、FUN_414d5546、QHashData::free_helper，操作全局量 LAB_415afa38_1、LAB_415afaf2_1，根据条件分支处理，读写参数对象字段。
// 名称：FUN_415afb8c
// 地址：0x415afb8c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415afb8c(int *param_1)

{
  int iVar1;
  int iVar2;

  if (1 < *(uint *)((QHashData *)*param_1 + 8)) {
    iVar1 = QHashData::detach_helper
                      ((QHashData *)*param_1,(_func_void_Node_ptr_void_ptr *)&LAB_415afa38_1,
                       (_func_void_Node_ptr *)&LAB_415afaf2_1,0x10,4);
    iVar2 = FUN_414d5546(*param_1 + 8);
    if (iVar2 == 0) {
      QHashData::free_helper((QHashData *)*param_1,(_func_void_Node_ptr *)&LAB_415afaf2_1);
    }
    *param_1 = iVar1;
  }
  return;
}
