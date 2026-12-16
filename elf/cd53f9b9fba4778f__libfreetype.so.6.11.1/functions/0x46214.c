// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 ft_mem_realloc，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00046214
// 地址：0x46214
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_00046214(int *param_1,undefined4 *param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  int local_1c [2];

  uVar2 = param_3 + 7U >> 3;
  local_1c[0] = 0;
  if (*param_1 + 7U >> 3 < uVar2) {
    uVar2 = uVar2 + 7 & 0xfffffff8;
    uVar1 = ft_mem_realloc(param_4,1,*param_1 + 7U >> 3,uVar2,*param_2,local_1c);
    *param_2 = uVar1;
    if (local_1c[0] == 0) {
      *param_1 = uVar2 << 3;
      return;
    }
  }
  return;
}
