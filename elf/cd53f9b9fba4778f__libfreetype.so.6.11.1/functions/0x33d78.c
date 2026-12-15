// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 ft_mem_alloc、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00033d78
// 地址：0x33d78
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FUN_00033d78(void *param_1,int param_2,undefined4 *param_3)

{
  void *__dest;
  int iVar1;
  size_t __n;
  int local_1c [2];

  local_1c[0] = 0;
  iVar1 = 0;
  if (param_3[0x14] == 0) {
    __n = param_2 - (int)param_1;
    __dest = (void *)ft_mem_alloc(*param_3,__n + 1,local_1c);
    param_3[0x14] = __dest;
    iVar1 = local_1c[0];
    if (local_1c[0] == 0) {
      memcpy(__dest,param_1,__n);
      *(undefined1 *)(param_3[0x14] + __n) = 0;
      return local_1c[0];
    }
  }
  return iVar1;
}
