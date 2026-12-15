// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00056820，操作全局量 DAT_000d9ac4，返回处理结果。
// 名称：FUN_00057708
// 地址：0x57708
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_00057708(void)

{
  int iVar1;
  int iVar2;

  iVar1 = DAT_000d9ac4;
  iVar2 = *(int *)(DAT_000d9ac4 + 0xc);
  FUN_00056820();
  return *(int *)(iVar1 + 4) + iVar2;
}
