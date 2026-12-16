// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 ft_mem_realloc，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00021428
// 地址：0x21428
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_00021428(undefined4 param_1,uint *param_2,int param_3,undefined4 *param_4,uint param_5)

{
  undefined4 uVar1;
  int local_1c [2];

  if (*param_2 < param_5) {
    uVar1 = ft_mem_realloc(param_1,1,param_3 * *param_2,param_5 * param_3,*param_4,local_1c);
    *param_4 = uVar1;
    if (local_1c[0] == 0) {
      *param_2 = param_5;
      return;
    }
  }
  return;
}
