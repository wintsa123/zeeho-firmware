// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0002a054、FUN_00029df8、memcpy，使用字符串 "ec_lib.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0008e196
// 地址：0x8e196
// 组件：adbd
// 反编译器：Ghidra 12.2

size_t FUN_0008e196(int param_1,void *param_2,size_t param_3)

{
  undefined4 uVar1;

  if (*(int *)(param_1 + 0x3c) != 0) {
    FUN_0002a054(*(undefined4 *)(param_1 + 0x3c));
    *(undefined4 *)(param_1 + 0x3c) = 0;
    *(undefined4 *)(param_1 + 0x40) = 0;
  }
  if ((param_3 == 0) || (param_2 == (void *)0x0)) {
    param_3 = 1;
  }
  else {
    uVar1 = FUN_00029df8(param_3,"ec_lib.c",0x182);
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    if (*(int *)(param_1 + 0x3c) == 0) {
      param_3 = 0;
    }
    else {
      memcpy(*(void **)(param_1 + 0x3c),param_2,param_3);
      *(size_t *)(param_1 + 0x40) = param_3;
    }
  }
  return param_3;
}
