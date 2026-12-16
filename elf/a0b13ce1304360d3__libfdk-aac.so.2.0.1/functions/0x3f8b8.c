// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0003dcbc、free，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0003f8b8
// 地址：0x3f8b8
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0003f8b8(int *param_1)

{
  if (param_1 == (int *)0x0) {
    return 0x20;
  }
  if (*param_1 != 0) {
    FUN_0003dcbc(*param_1 + 4);
    free(*(void **)(*param_1 + 0x4c));
    free((void *)*param_1);
    *param_1 = 0;
  }
  return 0;
}
