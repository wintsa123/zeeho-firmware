// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000d9a80，根据条件分支处理，读写参数对象字段，使用常量 0x110、0x118、0x114。
// 名称：FUN_0007b4ac
// 地址：0x7b4ac
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_0007b4ac(uint param_1,uint param_2,uint param_3)

{
  int iVar1;

  if (*(int *)(DAT_000d9a80 + 0x110) == 1) {
    iVar1 = (param_1 & 0xe0 | param_2 >> 3 & 0x1c) + (param_3 >> 6);
  }
  else if (*(int *)(DAT_000d9a80 + 0x110) == 2) {
    iVar1 = ((param_2 >> (*(uint *)(DAT_000d9a80 + 0x118) & 0xff)) <<
            (*(uint *)(DAT_000d9a80 + 0x58) & 0xff)) +
            ((param_1 >> (*(uint *)(DAT_000d9a80 + 0x114) & 0xff)) <<
            (*(uint *)(DAT_000d9a80 + 0x4c) & 0xff)) +
            ((param_3 >> (*(uint *)(DAT_000d9a80 + 0x11c) & 0xff)) <<
            (*(uint *)(DAT_000d9a80 + 100) & 0xff));
  }
  else {
    iVar1 = param_3 + param_1 * 0x10000 + param_2 * 0x100;
  }
  return iVar1;
}
