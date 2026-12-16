// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x192fa3bb、0x192fa3ac、0x192fa3bd，返回处理结果。
// 名称：FUN_00060498
// 地址：0x60498
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00060498(int *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;

  if (param_1 == (int *)0x0) {
    return 0x192fa3bb;
  }
  if (*param_1 == 0) {
    return 0x192fa3ac;
  }
  iVar1 = *(int *)(*param_1 + 4);
  if (iVar1 == 0) {
    return 0x192fa3bd;
  }
  if ((param_2 == 0) || (*(uint *)(iVar1 + 0xac) < (uint)(param_4 + param_3))) {
    return 0x192fa3b1;
  }
  (*direct_memcpy)(param_2,*(int *)(iVar1 + 0xb4) + param_4 * 4,param_3 << 2);
  return 0;
}
