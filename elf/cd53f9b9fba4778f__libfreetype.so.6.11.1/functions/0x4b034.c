// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 ft_mem_realloc，读写参数对象字段，返回处理结果。
// 名称：FUN_0004b034
// 地址：0x4b034
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0004b034(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 local_14 [2];

  *param_1 = 0;
  param_1[1] = 7;
  param_1[2] = 0x10;
  uVar1 = ft_mem_realloc(param_1[0xd],4,0,0x10,0,local_14);
  param_1[3] = uVar1;
  return local_14[0];
}
