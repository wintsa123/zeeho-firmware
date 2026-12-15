// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QHashData::detach_helper、FUN_4186e0b6、QHashData::free_helper，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418a9db8
// 地址：0x418a9db8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418a9db8(int *param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = QHashData::detach_helper
                    ((_func_void_Node_ptr_void_ptr *)*param_1,FUN_418b779a + 1,
                     (int)(FUN_418b57c6 + 1),0x18);
  iVar2 = FUN_4186e0b6(*param_1 + 8);
  if (iVar2 == 0) {
    QHashData::free_helper((_func_void_Node_ptr *)*param_1);
  }
  *param_1 = iVar1;
  return;
}
