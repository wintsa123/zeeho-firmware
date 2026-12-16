// 功能：内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT，操作全局量 DAT_00038564，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00019b70
// 地址：0x19b70
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

int FUN_00019b70(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;

  iVar3 = LZCOUNT(*(uint *)(param_1 + 0x1c));
  uVar2 = *(uint *)(param_1 + 0x1c) >> (0x10U - iVar3 & 0xff);
  iVar1 = (uVar2 >> 0xc) - 8;
  iVar3 = (*(int *)(param_1 + 0x14) * 8 + (0x20 - iVar3) * -8) - iVar1;
  if (*(uint *)(&DAT_00038564 + iVar1 * 4) < uVar2) {
    iVar3 = iVar3 + -1;
  }
  return iVar3;
}
