// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QHashData::detach_helper、FUN_4186e0b6、QHashData::free_helper，操作全局量 LAB_418d464e_1、DAT_418d464d，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418d46f8
// 地址：0x418d46f8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418d46f8(int *param_1)

{
  int iVar1;
  int iVar2;

  if (1 < *(uint *)((_func_void_Node_ptr_void_ptr *)*param_1 + 8)) {
    iVar1 = QHashData::detach_helper
                      ((_func_void_Node_ptr_void_ptr *)*param_1,
                       (_func_void_Node_ptr *)&LAB_418d464e_1,(int)&DAT_418d464d,0x10);
    iVar2 = FUN_4186e0b6(*param_1 + 8);
    if (iVar2 == 0) {
      QHashData::free_helper((_func_void_Node_ptr *)*param_1);
    }
    *param_1 = iVar1;
  }
  return;
}
