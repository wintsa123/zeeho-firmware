// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free，根据条件分支处理，包含循环遍历。
// 名称：FUN_41e2fd8a
// 地址：0x41e2fd8a
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41e2fd8a(int *param_1)

{
  int *piVar1;

  do {
    piVar1 = (int *)param_1[2];
    free(param_1);
    param_1 = piVar1;
    while( true ) {
      if (param_1 == (int *)0x0) {
        return;
      }
      if (4 < *param_1) break;
      param_1 = (int *)param_1[2];
    }
  } while( true );
}
