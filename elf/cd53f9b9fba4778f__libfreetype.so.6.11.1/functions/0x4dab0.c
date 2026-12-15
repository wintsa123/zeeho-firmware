// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 ft_mem_realloc、ft_mem_free，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0004dab0
// 地址：0x4dab0
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FUN_0004dab0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int local_1c;

  param_1[8] = param_3;
  uVar1 = ft_mem_realloc(param_3,4,0,param_2,0,&local_1c);
  param_1[6] = uVar1;
  if (local_1c == 0) {
    uVar1 = ft_mem_realloc(param_3,4,0,param_2,0,&local_1c);
    param_1[7] = uVar1;
    if (local_1c == 0) {
      param_1[4] = param_2;
      param_1[5] = 0;
      param_1[3] = 0xdeadbeef;
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
      param_1[9] = 0x4dab1;
      param_1[10] = 0x4da1d;
      param_1[0xb] = 0x4e749;
      param_1[0xc] = 0x4d9b5;
      return 0;
    }
    uVar1 = param_1[6];
  }
  ft_mem_free(param_3,uVar1);
  param_1[6] = 0;
  return local_1c;
}
