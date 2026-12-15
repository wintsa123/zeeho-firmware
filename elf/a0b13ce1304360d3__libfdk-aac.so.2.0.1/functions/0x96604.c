// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00096604
// 地址：0x96604
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00096604(int *param_1)

{
  if (param_1 == (int *)0x0) {
    return 0xffffff9d;
  }
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0xc] = 0;
  param_1[0x14] = 0x10000;
  param_1[0x15] = 0x10000;
  param_1[0x12] = 0x40000000;
  param_1[0x13] = 0x10000;
  param_1[0xb] = 0x40000000;
  param_1[0x11] = 0x40000000;
  memset((void *)param_1[0xd],0,(*param_1 + 1) * 4);
  memset((void *)param_1[0xe],0,param_1[7] * *param_1 * 4);
  return 0;
}
