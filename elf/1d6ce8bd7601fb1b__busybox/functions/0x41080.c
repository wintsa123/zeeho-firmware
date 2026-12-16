// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000d9a80，根据条件分支处理，读写参数对象字段，使用常量 0x1510。
// 名称：FUN_00041080
// 地址：0x41080
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00041080(void)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = DAT_000d9a80;
  iVar3 = *(int *)(DAT_000d9a80 + 0x4c);
  iVar2 = iVar3 + -1;
  *(int *)(DAT_000d9a80 + 0x4c) = iVar2;
  if ((iVar2 < 0x20) &&
     (**(undefined1 **)(iVar1 + (iVar3 + 0x13) * 4) = 0, *(int *)(iVar1 + 0x4c) == 0)) {
    *(undefined2 *)(iVar1 + 0x1510) = 0x2f;
  }
  return;
}
