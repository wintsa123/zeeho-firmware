// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000da63b、DAT_000a6a24，根据条件分支处理，包含循环遍历，使用常量 0x100、0xffff、0x1000。
// 名称：FUN_0001dac8
// 地址：0x1dac8
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined1 * FUN_0001dac8(uint param_1)

{
  uint uVar1;
  undefined1 *puVar2;
  uint uVar3;
  uint uVar4;
  undefined1 *puVar5;
  uint uVar6;
  bool bVar7;

  uVar6 = 0x100;
  DAT_000da63b = (&DAT_000a6a24)[(param_1 & 0xffff) >> 0xc];
  puVar2 = &DAT_000da63b;
  uVar1 = 0;
  do {
    uVar3 = 0;
    uVar4 = 0;
    puVar5 = puVar2;
    do {
      bVar7 = (uVar6 & param_1) != 0;
      puVar5 = puVar5 + 1;
      *puVar5 = 0x2d;
      if (bVar7) {
        uVar3 = (uint)(byte)(&DAT_000a690a)[uVar4];
      }
      uVar6 = (int)uVar6 >> 1;
      if (bVar7) {
        *puVar5 = (char)uVar3;
        uVar3 = uVar4;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 != 3);
    uVar1 = uVar1 + 1;
    if ((0x1000 >> (uVar1 & 0xff) & param_1) != 0) {
      puVar5 = &DAT_000a690a;
      if (uVar1 == 3) {
        puVar5 = &DAT_000a690b;
      }
      puVar2[3] = (puVar5 + (uVar3 & 2))[3];
    }
    puVar2 = puVar2 + 3;
  } while (uVar1 != 3);
  return &DAT_000da63b;
}
