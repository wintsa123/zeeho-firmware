// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QHashData::detach_helper、FUN_00012976、QHashData::free_helper，操作全局量 LAB_00012a0c_1，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00012c40
// 地址：0x12c40
// 组件：libqevdevkeyboardplugin.so
// 反编译器：Ghidra 12.2

void FUN_00012c40(int *param_1)

{
  int iVar1;
  int iVar2;

  if (1 < *(uint *)((_func_void_Node_ptr_void_ptr *)*param_1 + 8)) {
    iVar1 = QHashData::detach_helper
                      ((_func_void_Node_ptr_void_ptr *)*param_1,FUN_0001295a + 1,
                       (int)&LAB_00012a0c_1,0x10);
    iVar2 = FUN_00012976(*param_1 + 8);
    if (iVar2 == 0) {
      QHashData::free_helper((_func_void_Node_ptr *)*param_1);
    }
    *param_1 = iVar1;
  }
  return;
}
