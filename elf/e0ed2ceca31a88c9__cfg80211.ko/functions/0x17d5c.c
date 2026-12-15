// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x2f4、0xffffffea、0x2f8，返回处理结果。
// 名称：FUN_00017d5c
// 地址：0x17d5c
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

undefined4 FUN_00017d5c(int param_1,int param_2)

{
  int iVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;

  iVar1 = *(int *)(param_1 + 0x14);
  if (*(int *)(iVar1 + 0x2f4) != 0) {
    *(int *)(param_2 + 0x3c) = *(int *)(iVar1 + 0x2f4) + 4;
    uVar3 = (uint)**(ushort **)(*(int *)(param_1 + 0x14) + 0x2f4);
    uVar4 = uVar3 - 4;
    *(char *)(param_2 + 0x40) = (char)uVar4;
    if ((uVar4 & 0xff) < 2) {
      return 0xffffffea;
    }
    if ((int)(uVar3 << 0x1f) < 0) {
      return 0xffffffea;
    }
    iVar1 = *(int *)(param_1 + 0x14);
  }
  if (*(int *)(iVar1 + 0x2f8) != 0) {
    *(int *)(param_2 + 0x44) = *(int *)(iVar1 + 0x2f8) + 4;
    uVar2 = **(short **)(*(int *)(param_1 + 0x14) + 0x2f8) - 4;
    *(char *)(param_2 + 0x48) = (char)uVar2;
    if (0xfb < ((uVar2 & 0xff) - 2 & 0xff)) {
      return 0xffffffea;
    }
  }
  return 0;
}
