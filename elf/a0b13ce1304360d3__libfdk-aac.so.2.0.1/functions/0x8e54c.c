// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a46ec、LZCOUNT、FUN_000a90b0，操作全局量 LAB_0008e650、DAT_000c2ade，根据条件分支处理，包含循环遍历。
// 名称：FUN_0008e54c
// 地址：0x8e54c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0008e54c(int param_1,undefined1 *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  short *psVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  short sVar11;
  int local_88;
  int aiStack_84 [24];

  if (*(int *)(param_1 + 0x104) == 0) {
    iVar7 = 1;
    *(undefined4 *)(param_1 + 0x100) = 1;
    goto joined_r0x0008e66c;
  }
  iVar2 = FUN_000a46ec(param_2[param_3],*param_2,&local_88);
  if (iVar2 < 1) {
    uVar4 = 8;
    iVar2 = (int)((ulonglong)((longlong)(*(int *)(param_1 + 0x104) << 0x18) * -0x80000000) >> 0x20)
            << 1;
LAB_0008e650:
    iVar2 = iVar2 << (uVar4 & 0xff);
  }
  else {
    uVar10 = local_88 - (LZCOUNT(iVar2) - 1U);
    iVar7 = -0x80000000 - (iVar2 << (LZCOUNT(iVar2) - 1U & 0xff));
    sVar11 = -0x8000;
    uVar4 = 0;
    psVar3 = &DAT_000c2ade;
    iVar2 = iVar7;
    while( true ) {
      uVar4 = (uint)((uint6)((int6)iVar2 * (int6)sVar11 + (int6)(int)uVar4 * 0x10000) >> 0x10);
      iVar2 = (int)((ulonglong)((longlong)iVar2 * (longlong)iVar7) >> 0x20) << 1;
      if (psVar3 == (short *)&DAT_000c2af0) break;
      sVar11 = *psVar3;
      psVar3 = psVar3 + 1;
    }
    iVar2 = (int)((longlong)(int)uVar4 * 0x71547653 + ((ulonglong)uVar4 << 0x20) >> 0x20);
    if (uVar10 == 0) {
      uVar4 = 0x16;
      iVar2 = (int)((ulonglong)((longlong)(*(int *)(param_1 + 0x104) << 0x18) * (longlong)iVar2) >>
                   0x20) << 1;
    }
    else {
      if ((int)uVar10 < 0) {
        uVar4 = ~uVar10;
      }
      else {
        uVar4 = uVar10;
      }
      iVar7 = LZCOUNT(uVar4);
      uVar4 = 10 - iVar7;
      iVar2 = (int)((ulonglong)
                    ((longlong)(*(int *)(param_1 + 0x104) << 0x18) *
                    (longlong)
                    (int)((iVar2 >> (0x20U - iVar7 & 0xff)) + (uVar10 << (iVar7 - 2U & 0xff)))) >>
                   0x20) << 1;
      if (0 < (int)uVar4) goto LAB_0008e650;
      uVar4 = iVar7 - 10;
    }
    iVar2 = iVar2 >> (uVar4 & 0xff);
  }
  iVar7 = iVar2 + 1 >> 1;
  if (iVar2 + 1 < 0xc) {
    if (iVar7 == 0) {
      iVar7 = 1;
    }
  }
  else {
    iVar7 = 5;
  }
  *(int *)(param_1 + 0x100) = iVar7;
joined_r0x0008e66c:
  if (0 < param_3) {
    iVar9 = 0;
    iVar2 = iVar7;
    piVar8 = aiStack_84;
    do {
      iVar1 = FUN_000a90b0(param_3);
      iVar5 = (iVar7 + 1) - iVar2;
      iVar2 = iVar2 + -1;
      param_3 = param_3 - iVar1;
      iVar9 = iVar9 + iVar1;
      *piVar8 = iVar9;
      piVar8 = piVar8 + 1;
    } while (0 < param_3);
    if (iVar7 == iVar5) {
      iVar2 = 0;
      puVar6 = (uint *)(param_1 + 0xd0);
      piVar8 = aiStack_84;
      while( true ) {
        puVar6 = puVar6 + 1;
        *puVar6 = (uint)(byte)param_2[iVar2];
        if ((uint *)(param_1 + 0xd4 + iVar7 * 4) == puVar6) break;
        iVar2 = *piVar8;
        piVar8 = piVar8 + 1;
      }
      return 0;
    }
  }
  return 1;
}
