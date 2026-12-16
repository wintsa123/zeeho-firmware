// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 ft_mem_free，读写参数对象字段，返回处理结果。
// 名称：FUN_0002181c
// 地址：0x2181c
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0002181c(undefined4 *param_1)

{
  undefined4 uVar1;

  uVar1 = param_1[2];
  param_1[0x6e] = 0;
  ft_mem_free(uVar1,param_1[6]);
  param_1[5] = 0;
  param_1[6] = 0;
  ft_mem_free(uVar1,param_1[0x6d]);
  param_1[0x6c] = 0;
  param_1[0x6d] = 0;
  param_1[0x6b] = 0;
  ft_mem_free(uVar1,param_1[0x62]);
  param_1[0x62] = 0;
  param_1[0x61] = 0;
  *param_1 = 0;
  param_1[1] = 0;
  ft_mem_free(uVar1,param_1);
  return 0;
}
