// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xd08、0xffffe01f，返回处理结果。
// 名称：FUN_0006d95c
// 地址：0x6d95c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

bool FUN_0006d95c(int param_1)

{
  int iVar1;
  undefined1 uStack00000000;

  iVar1 = *(int *)(*(int *)(param_1 + 0x54) + 0xd08);
  if (iVar1 == 0) {
    return true;
  }
  return *(int *)(((uint)&uStack00000000 & 0xffffe01f) + 0xc) != iVar1;
}
