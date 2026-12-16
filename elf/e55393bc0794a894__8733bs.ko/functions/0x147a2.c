// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00014768，操作全局量 DAT_001c5124，根据条件分支处理，包含循环遍历。
// 名称：FUN_000147a2
// 地址：0x147a2
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void FUN_000147a2(void)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  undefined1 *puVar4;
  uint uVar5;

  if (_LANCHOR0 != 1) {
    puVar4 = &DAT_001c5124;
    uVar5 = 0;
    do {
      iVar2 = FUN_00014768(uVar5 & 0xff);
      uVar3 = iVar2 << 0x18;
      iVar2 = 8;
      do {
        if ((int)uVar3 < 0) {
          uVar3 = uVar3 << 1 ^ 0x4c11db7;
        }
        else {
          uVar3 = uVar3 << 1;
        }
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
      uVar1 = FUN_00014768(uVar3 >> 0x18);
      *puVar4 = uVar1;
      uVar1 = FUN_00014768((uVar3 & 0xffffff) >> 0x10);
      puVar4[1] = uVar1;
      uVar1 = FUN_00014768((uVar3 & 0xffff) >> 8);
      puVar4[2] = uVar1;
      uVar1 = FUN_00014768(uVar3 & 0xff);
      puVar4[3] = uVar1;
      uVar5 = uVar5 + 1;
      puVar4 = puVar4 + 4;
    } while (uVar5 != 0x100);
    _LANCHOR0 = 1;
  }
  return;
}
