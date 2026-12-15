// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 ft_mem_free，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002174c
// 地址：0x2174c
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_0002174c(int *param_1)

{
  int iVar1;

  iVar1 = *param_1;
  if (iVar1 != 0) {
    ft_mem_free(iVar1,param_1[7]);
    param_1[7] = 0;
    ft_mem_free(iVar1,param_1[6]);
    param_1[6] = 0;
    ft_mem_free(iVar1,param_1[4]);
    param_1[4] = 0;
    ft_mem_free(iVar1,param_1[3]);
    param_1[3] = 0;
    ft_mem_free(iVar1,param_1[5]);
    param_1[5] = 0;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  return;
}
