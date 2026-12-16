// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00007a3c、LAB_001c32bc，根据条件分支处理，读写参数对象字段，使用常量 0x3318、0x134、0x135。
// 名称：FUN_001c3258
// 地址：0x1c3258
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001c3258(int param_1,uint param_2,uint param_3,int param_4,int param_5)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  bool bVar10;

  iVar2 = *(int *)(param_1 + 0x88);
  iVar9 = 1 << (*(uint *)(*(int *)(param_1 + 0xb4) + 0x3318) & 0xff);
  cVar1 = *(char *)(iVar2 + 0x134);
  uVar4 = iVar9 - 1;
  uVar6 = uVar4 & param_2;
  uVar3 = (uint)((uVar4 & param_3) != 0);
  if (*(char *)(iVar2 + 0x135) != '\0') {
    uVar3 = 1;
  }
  *(uint *)(&DAT_00007a3c + iVar2) = uVar3;
  if ((cVar1 == '\0') && (uVar6 == 0)) {
    *(undefined4 *)(iVar2 + 0x7a38) = 0;
    if (((param_2 | param_3) & uVar4) == 0) {
      uVar5 = 0;
      goto LAB_001c32bc;
    }
    uVar5 = 0;
    uVar8 = 0;
LAB_001c32c0:
    *(uint *)(iVar2 + 0x7a40) = uVar8;
    if (iVar9 == uVar6 + param_4) {
LAB_001c3338:
      if (*(char *)(iVar2 + 0x136) == '\0' || (uVar4 & param_3) != 0) {
        *(undefined4 *)(iVar2 + 0x7a48) = 0;
        uVar3 = 0;
        goto LAB_001c32e6;
      }
      *(undefined4 *)(iVar2 + 0x7a48) = 1;
    }
    else {
      *(uint *)(iVar2 + 0x7a48) = uVar3;
      if (uVar3 == 0) goto LAB_001c32e6;
    }
  }
  else {
    *(undefined4 *)(iVar2 + 0x7a38) = 1;
    if (((param_2 | param_3) & uVar4) == 0) {
      uVar5 = 1;
LAB_001c32bc:
      uVar8 = (uint)*(byte *)(iVar2 + 0x137);
      goto LAB_001c32c0;
    }
    if (uVar3 == 0) {
      *(undefined4 *)(iVar2 + 0x7a40) = 0;
      if (iVar9 != uVar6 + param_4) {
        uVar5 = 1;
        *(undefined4 *)(iVar2 + 0x7a48) = 0;
        goto LAB_001c32e6;
      }
LAB_001c3336:
      uVar5 = 1;
      goto LAB_001c3338;
    }
    iVar7 = uVar6 + param_4;
    bVar10 = iVar9 != iVar7;
    uVar5 = 0x7a40;
    *(undefined4 *)(iVar2 + 0x7a40) = 1;
    if (bVar10) {
      iVar7 = 0x7a48;
      uVar5 = 1;
    }
    if (!bVar10) goto LAB_001c3336;
    *(undefined4 *)(iVar2 + iVar7) = 1;
  }
  if ((int)(param_4 + param_2) < *(int *)(iVar2 + 0x138)) {
    uVar3 = 1;
  }
  else {
    uVar3 = 0;
  }
LAB_001c32e6:
  if (*(int *)(iVar2 + 0x13c) <= (int)(param_3 + param_5)) {
    uVar5 = 0;
  }
  *(uint *)(iVar2 + 0x7a44) = uVar3;
  *(undefined4 *)(iVar2 + 0x7a34) = uVar5;
  return;
}
