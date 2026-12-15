// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xfff、0x100c。
// 名称：FUN_0003c7c4
// 地址：0x3c7c4
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_0003c7c4(int param_1,uint param_2)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  int iVar5;

  uVar4 = 6;
  do {
    iVar3 = 1 << (*(int *)(param_1 + 0x2c) - uVar4 & 0xff);
    if (iVar3 != 0) {
      iVar1 = 0;
      pcVar2 = (char *)((((0x3ffU >> (0x10 - uVar4 & 0xff)) << (0x10 - uVar4 & 0xff)) <<
                        (*(int *)(param_1 + 0x2c) - 0xfU & 0xff)) + 0xfff + param_1);
      do {
        pcVar2 = pcVar2 + 1;
        iVar5 = iVar1 << (uVar4 & 0xff);
        iVar1 = iVar1 + 1;
        if ((*pcVar2 != '\0') &&
           (*(uint *)((1 << (*(uint *)(param_1 + 0x2c) - 5 & 0xff)) + param_1 +
                      (uVar4 - 6 << (*(uint *)(param_1 + 0x2c) & 0xff)) + iVar5 + 0x100c) < param_2)
           ) {
          *pcVar2 = '\0';
        }
      } while (iVar3 != iVar1);
    }
    uVar4 = uVar4 + 1;
  } while (uVar4 != 0x11);
  *(undefined1 *)(param_1 + 0x30) = 0;
  return;
}
