// 功能：销毁 future 实现对象：清理结果、条件变量和结果缓冲区
// 名称：FUN_0045a1c4
// 地址：0x45a1c4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0045a1c4(undefined4 *param_1)

{
  undefined4 uVar1;

  if (((*(byte *)((int)param_1 + 0x83) & 0x80) != 0) && (param_1[0x1f] == 0)) {
    uVar1 = aws_future_impl_get_result_address(param_1);
    FUN_0045a154(param_1,uVar1);
  }
  aws_condition_variable_clean_up(param_1 + 0xc);
  aws_mutex_clean_up(param_1 + 4);
  aws_mem_release(*param_1,param_1);
  return;
}
