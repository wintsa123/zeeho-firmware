// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000805d0，操作全局量 DAT_000d9a80，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00021504
// 地址：0x21504
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00021504(void)

{
  int iVar1;

  iVar1 = DAT_000d9a80;
  FUN_000805d0(0,DAT_000d9a80 + 0x34,DAT_000d9a80 + 0x30);
  if (0x1000 < *(uint *)(iVar1 + 0x30)) {
    *(undefined4 *)(iVar1 + 0x30) = 0x1000;
  }
  if (0x1000 < *(uint *)(iVar1 + 0x34)) {
    *(undefined4 *)(iVar1 + 0x34) = 0x1000;
  }
  return;
}
