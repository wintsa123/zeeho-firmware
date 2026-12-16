// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 UNK_000b977c、UNK_000b985c，根据条件分支处理，包含循环遍历，使用常量 0x7d01、0x5622、0xac44。
// 名称：FUN_00041460
// 地址：0x41460
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined1 FUN_00041460(uint param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;

  if (param_4 == 0) {
    if (param_3 < 2) {
      iVar5 = 9;
      puVar6 = (uint *)&UNK_000b977c;
    }
    else {
      iVar5 = 8;
      puVar6 = (uint *)&UNK_000b985c;
    }
  }
  else {
    iVar5 = 5;
    puVar6 = (uint *)&UNK_000b980c;
  }
  uVar4 = 0;
  iVar2 = 0;
  puVar3 = puVar6;
  while (((param_1 < uVar4 || (iVar1 = iVar2, puVar3[1] < param_1)) &&
         (iVar2 = iVar2 + 1, iVar1 = iVar5, iVar5 != iVar2))) {
    puVar3 = puVar3 + 4;
    uVar4 = *puVar3;
  }
  if (param_2 == 32000) {
    return *(undefined *)((int)puVar6 + iVar1 * 0x10 + 0xb);
  }
  if (param_2 < 0x7d01) {
    if (param_2 == 0x5622) {
      return *(undefined *)((int)puVar6 + iVar1 * 0x10 + 9);
    }
    if (param_2 == 24000) {
      return *(undefined *)((int)puVar6 + iVar1 * 0x10 + 10);
    }
    if (param_2 == 16000) {
      return (char)puVar6[iVar1 * 4 + 2];
    }
  }
  else {
    if (param_2 == 0xac44) {
      return (char)puVar6[iVar1 * 4 + 3];
    }
    if (param_2 == 48000) goto LAB_000414d8;
  }
  if (param_4 == 0) {
    return 0;
  }
LAB_000414d8:
  return *(undefined *)((int)puVar6 + iVar1 * 0x10 + 0xd);
}
