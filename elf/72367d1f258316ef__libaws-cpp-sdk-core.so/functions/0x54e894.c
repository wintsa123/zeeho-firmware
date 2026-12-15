// 功能：清理端点规则头部/属性数组：逐元素释放后清理列表；入参 param_1，返回无返回值。
// 名称：FUN_0054e894
// 地址：0x54e894
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0054e894(undefined4 *param_1)

{
  undefined4 uVar1;

  uVar1 = *param_1;
  aws_array_list_deep_clean_up(param_1,0x54e879);
  aws_mem_release(uVar1,param_1);
  return;
}
