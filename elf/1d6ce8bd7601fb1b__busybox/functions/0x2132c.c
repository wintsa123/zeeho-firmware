// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00021194、FUN_00020b34、FUN_00020bcc、FUN_00020b78、FUN_0002121c，操作全局量 DAT_000d9a80、LAB_00021358，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002132c
// 地址：0x2132c
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0002132c(byte *param_1,uint *param_2,int *param_3)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  byte *pbVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;

  pbVar2 = (byte *)FUN_00021194();
  iVar6 = DAT_000d9a80;
  if (pbVar2 < *(byte **)(DAT_000d9a80 + 0x54)) {
    uVar3 = FUN_00020b34();
  }
  else {
    pbVar4 = (byte *)FUN_00020bcc();
    if (pbVar2 <= pbVar4) goto LAB_00021358;
    uVar3 = FUN_00020b34(pbVar4,pbVar2);
    if (uVar3 <= *(int *)(iVar6 + 0x30) - 1U >> 1) {
      for (iVar7 = 0; iVar7 < (int)(uVar3 - 1); iVar7 = iVar7 + 1) {
        uVar5 = FUN_00020b78(*(undefined4 *)(iVar6 + 0x54));
        *(undefined4 *)(iVar6 + 0x54) = uVar5;
      }
      goto LAB_00021358;
    }
  }
  *(byte **)(iVar6 + 0x54) = pbVar2;
  if (*(int *)(iVar6 + 0x30) - 1U >> 1 < uVar3) {
    for (uVar3 = 0; uVar3 < *(int *)(iVar6 + 0x30) - 1U >> 1; uVar3 = uVar3 + 1) {
      uVar5 = FUN_0002121c(*(undefined4 *)(iVar6 + 0x54));
      *(undefined4 *)(iVar6 + 0x54) = uVar5;
    }
  }
LAB_00021358:
  iVar7 = *(int *)(iVar6 + 0x30);
  uVar3 = 0;
  pbVar4 = *(byte **)(iVar6 + 0x54);
  while ((uVar3 < iVar7 - 1U && (pbVar4 != pbVar2))) {
    uVar3 = uVar3 + 1;
    pbVar4 = (byte *)FUN_00020b78();
  }
  uVar8 = 0;
  while (pbVar4 < param_1) {
    bVar1 = *pbVar4;
    if (bVar1 == 10) break;
    if (bVar1 == 9) {
      iVar7 = *(int *)(DAT_000d9a80 + 0x60);
      uVar8 = iVar7 * ((int)uVar8 / iVar7) + iVar7 + -1;
    }
    else if ((bVar1 < 0x20) || (bVar1 == 0x7f)) {
      uVar8 = uVar8 + 1;
    }
    uVar8 = uVar8 + 1;
    pbVar4 = pbVar4 + 1;
  }
  if ((int)uVar8 < *(int *)(iVar6 + 0x44)) {
    *(uint *)(iVar6 + 0x44) = uVar8;
  }
  if ((uint)(*(int *)(iVar6 + 0x44) + *(int *)(iVar6 + 0x34)) <= uVar8) {
    *(uint *)(iVar6 + 0x44) = (1 - *(int *)(iVar6 + 0x34)) + uVar8;
  }
  if ((param_1 == pbVar2) && (*param_1 == 9)) {
    *(undefined4 *)(iVar6 + 0x44) = 0;
  }
  iVar6 = *(int *)(iVar6 + 0x44);
  *param_2 = uVar3;
  *param_3 = uVar8 - iVar6;
  return;
}
