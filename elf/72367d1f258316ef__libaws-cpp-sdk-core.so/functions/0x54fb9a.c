// 功能：清理端点规则集：释放参数表、规则列表及内部字符串/JSON 树；入参 param_1，返回无返回值。
// 名称：FUN_0054fb9a
// 地址：0x54fb9a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0054fb9a(undefined4 *param_1)

{
  undefined4 uVar1;

  uVar1 = *param_1;
  aws_array_list_deep_clean_up(param_1,0x54fb67);
  FUN_0054f412(param_1);
  aws_mem_release(uVar1,param_1);
  return;
}
