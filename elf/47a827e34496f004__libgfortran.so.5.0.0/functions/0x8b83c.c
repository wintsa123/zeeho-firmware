// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0008b7e4、free，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0008b83c
// 地址：0x8b83c
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_0008b83c(int param_1)

{
  int iVar1;

  iVar1 = param_1 + 0xc0;
  do {
    if (*(int *)(param_1 + 0xfc) != 0) {
      FUN_0008b7e4();
      free(*(void **)(param_1 + 0xf4));
    }
    *(undefined4 *)(param_1 + 0xfc) = 0;
    *(undefined4 *)(param_1 + 0xf4) = 0;
    *(undefined4 *)(param_1 + 0xf8) = 0;
    param_1 = param_1 + 0xc;
  } while (param_1 != iVar1);
  return;
}
