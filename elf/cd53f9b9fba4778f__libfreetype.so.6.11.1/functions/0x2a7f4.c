// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 ft_mem_strcpyn，读写参数对象字段，返回处理结果。
// 名称：FUN_0002a7f4
// 地址：0x2a7f4
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0002a7f4(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  ft_mem_strcpyn(param_3,*(undefined4 *)(*(int *)(param_1 + 0x1a4) + param_2 * 4),param_4);
  return 0;
}
