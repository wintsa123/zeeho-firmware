// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4201f3d4，读写参数对象字段。
// 名称：FUN_4201f40c
// 地址：0x4201f40c
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_4201f40c(void)

{
  int iVar1;

  iVar1 = FUN_4201f3d4();
  *(uint *)(iVar1 + 0x10) = *(int *)(iVar1 + 0x10) + 7U & 0xfffffff8;
  return;
}
