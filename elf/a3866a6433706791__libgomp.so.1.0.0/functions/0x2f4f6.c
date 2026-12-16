// 功能：实现 acc_is_present_64_h_：检查条件或比较数据并返回判断结果；调用 acc_is_present，返回处理结果。
// 名称：acc_is_present_64_h_
// 地址：0x2f4f6
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

bool acc_is_present_64_h_(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;

  iVar1 = acc_is_present(param_1,*param_2);
  return iVar1 == 1;
}
