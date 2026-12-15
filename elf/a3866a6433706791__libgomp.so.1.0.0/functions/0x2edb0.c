// 功能：实现 acc_async_test_h_：检查条件或比较数据并返回判断结果；调用 acc_async_test，返回处理结果。
// 名称：acc_async_test_h_
// 地址：0x2edb0
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

bool acc_async_test_h_(undefined4 *param_1)

{
  int iVar1;

  iVar1 = acc_async_test(*param_1);
  return iVar1 == 1;
}
