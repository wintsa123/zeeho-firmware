// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000d9a80，包含循环遍历，读写参数对象字段，使用常量 0x478、0x484、0xd78。
// 名称：FUN_00036d98
// 地址：0x36d98
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00036d98(void)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = DAT_000d9a80;
  iVar2 = DAT_000d9a80 + 0x478;
  iVar3 = DAT_000d9a80;
  do {
    *(undefined2 *)(iVar3 + 0x484) = 0;
    iVar3 = iVar3 + 4;
  } while (iVar3 != iVar2);
  iVar3 = iVar1;
  do {
    *(undefined2 *)(iVar3 + 0xd78) = 0;
    iVar3 = iVar3 + 4;
  } while (iVar3 != iVar1 + 0x78);
  iVar3 = 0;
  do {
    *(undefined2 *)(iVar1 + 0x1364 + iVar3 * 4) = 0;
    iVar3 = iVar3 + 1;
  } while (iVar3 != 0x13);
  *(undefined2 *)(iVar1 + 0x884) = 1;
  *(undefined4 *)(iVar1 + 0x1eb4) = 0;
  *(undefined4 *)(iVar1 + 0x1eb0) = 0;
  *(undefined4 *)(iVar1 + 0x1ea0) = 0;
  *(undefined4 *)(iVar1 + 0x1ea4) = 0;
  *(undefined4 *)(iVar1 + 0x1ea8) = 0;
  *(undefined2 *)(iVar1 + 0x1eac) = 0x100;
  return;
}
