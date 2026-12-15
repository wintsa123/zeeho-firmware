// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00027560，操作全局量 DAT_0003b22c、DAT_0003ef50，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001f11c
// 地址：0x1f11c
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

undefined4 FUN_0001f11c(void)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;

  if (((int)DAT_0003b22c < 0) || (DAT_0003ef50 = 1 << (DAT_0003b22c & 0xff), DAT_0003ef50 < 0xe00))
  {
    uVar4 = 0xe00;
  }
  else {
    uVar4 = DAT_0003ef00;
    if (DAT_0003ef50 <= DAT_0003ef00) goto LAB_0001f15a;
  }
  DAT_0003ef50 = uVar4;
LAB_0001f15a:
  DAT_0003ef3c = (DAT_0003ef50 >> 0xc) + 0x1f;
  DAT_0003ef48 = FUN_00027560(DAT_0003ef3c * 4);
  if (DAT_0003ef48 == 0) {
    uVar3 = 1;
  }
  else {
    iVar5 = 0;
    DAT_0003e494 = 0;
    do {
      iVar2 = DAT_0003ef48;
      uVar4 = (&DAT_0003e638)[iVar5 * 4] * 2;
      if (uVar4 < 0xc9) {
        *(uint *)(DAT_0003ef48 + iVar5) = uVar4;
      }
      if (200 < uVar4) {
        *(undefined4 *)(iVar2 + iVar5) = 200;
      }
      piVar1 = (int *)(DAT_0003ef48 + iVar5);
      iVar5 = iVar5 + 4;
      DAT_0003e494 = DAT_0003e494 + *piVar1;
    } while (iVar5 != 0x7c);
    for (uVar4 = 0x1f; uVar4 < DAT_0003ef3c; uVar4 = uVar4 + 1) {
      *(undefined4 *)(DAT_0003ef48 + uVar4 * 4) = 0x14;
      DAT_0003e494 = DAT_0003e494 + *(int *)(DAT_0003ef48 + uVar4 * 4);
    }
    uVar3 = 0;
  }
  return uVar3;
}
