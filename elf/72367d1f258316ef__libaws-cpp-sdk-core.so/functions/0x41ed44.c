// 功能：规范化请求 signable 的 get_property_list 桩实现：输出置 0 并上报错误码 6 表示不支持属性列表。
// 名称：FUN_0041ed44
// 地址：0x41ed44
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0041ed44(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;

  *param_3 = 0;
  uVar1 = FUN_0041eb90(6);
  return uVar1;
}
