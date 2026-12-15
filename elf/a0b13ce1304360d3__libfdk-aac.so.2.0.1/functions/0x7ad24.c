// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000a7810、FUN_000a77d8、memset，操作全局量 DAT_000bf8dc、UNK_000bf960，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_0007ad24
// 地址：0x7ad24
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0007ad24(void *param_1,int *param_2,byte *param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  byte *pbVar8;
  int iVar9;
  undefined *puVar10;
  int iVar11;
  undefined *puVar12;
  int iVar13;

  if (param_1 != (void *)0x0) {
    pbVar8 = (byte *)*param_2;
    uVar5 = (uint)*pbVar8;
    *(uint *)((int)param_1 + 0x30) = uVar5;
    iVar2 = *(int *)(&DAT_000bf8dc + uVar5 * 4);
    bVar1 = pbVar8[*param_3];
    iVar6 = ((int)(uVar5 + 4) >> 3) + 1;
    *(int *)((int)param_1 + 0x72c) = iVar2;
    iVar9 = iVar6 * 4;
    *(int *)((int)param_1 + 0x730) = iVar9;
    *(uint *)((int)param_1 + 0x34) = (uint)bVar1;
    if (*(int *)((int)param_1 + 0x38) == 0) {
      if ((*(int *)((int)param_1 + 0x1c) == 0x300) && (0x18 < iVar9 + iVar2)) {
        iVar2 = iVar6 * -4 + 0x18;
        *(int *)((int)param_1 + 0x72c) = iVar2;
      }
    }
    else if (0x10 < iVar9 + iVar2) {
      iVar2 = iVar6 * -4 + 0x10;
      *(int *)((int)param_1 + 0x72c) = iVar2;
    }
    *(undefined **)((int)param_1 + 0xcc) = &UNK_000bf960 + iVar2 * 4;
    *(undefined **)((int)param_1 + 0xd0) = &UNK_000bf9e0 + iVar2 * 4;
    switch(iVar6 * 8) {
    case 8:
      puVar12 = &UNK_000bf79c;
      puVar10 = &UNK_000bf7ac;
      break;
    case 0x10:
      puVar12 = &UNK_000bf89c;
      puVar10 = &UNK_000bf8bc;
      break;
    case 0x18:
      puVar12 = &UNK_000bf7bc;
      puVar10 = &UNK_000bf7ec;
      break;
    case 0x20:
      puVar12 = &UNK_000bf81c;
      puVar10 = &UNK_000bf85c;
      break;
    case 0x28:
      puVar12 = &DAT_000bf6fc;
      puVar10 = &DAT_000bf74c;
      break;
    default:
      goto switchD_0007ad90_default;
    }
    iVar2 = FUN_000a7810((int)param_1 + 0x8c,(int)param_1 + 0x3f4,
                         *(undefined4 *)((int)param_1 + 0x28),0,iVar9,iVar9,1);
    if ((iVar2 != 0) ||
       (iVar2 = *(int *)((int)param_1 + 0x730) << 1,
       iVar2 = FUN_000a77d8((int)param_1 + 0x4c,(int)param_1 + 0xd4,
                            *(int *)((int)param_1 + 0x28) / 2,0,iVar2,iVar2,0), iVar2 != 0)) {
switchD_0007ad90_default:
      return 6;
    }
    *(undefined **)((int)param_1 + 0x58) = puVar10;
    *(undefined **)((int)param_1 + 0x5c) = puVar12;
    iVar2 = 4;
    memset(param_1,0,0x18);
    if (*(int *)((int)param_1 + 0x38) != 0) {
      iVar2 = 6;
      *(undefined4 *)((int)param_1 + 0x18) = 4;
    }
    iVar13 = *(int *)((int)param_1 + 0x30);
    iVar7 = 0;
    uVar5 = (uint)*param_3;
    iVar11 = *param_2;
    iVar6 = iVar13;
    iVar9 = 1;
    do {
      while (iVar6 < (int)(uint)*(byte *)(iVar11 + iVar7)) {
        uVar5 = (uint)*(byte *)(iVar11 + iVar7 + -1);
        if ((int)(iVar6 - uVar5) < 4) {
          *(uint *)((int)param_1 + (iVar9 + -1) * 4) = uVar5;
        }
        else {
          pbVar8 = (byte *)(param_2[1] + -1);
          iVar3 = 0;
          do {
            pbVar8 = pbVar8 + 1;
            iVar4 = iVar3 + 1;
            if (iVar6 < (int)(uint)*pbVar8) break;
            iVar3 = iVar4;
          } while (iVar4 != param_3[1] + 1);
          *(uint *)((int)param_1 + (iVar9 + -1) * 4) = (uint)*(byte *)(param_2[1] + iVar3 + -1);
        }
        iVar3 = iVar9 + 1;
        if (iVar2 < iVar3) goto LAB_0007adca;
        uVar5 = (uint)*param_3;
        if ((int)uVar5 < iVar7) {
          iVar2 = iVar9;
          iVar9 = iVar3;
          goto LAB_0007adba;
        }
        iVar9 = iVar3;
        iVar6 = iVar13 * iVar3;
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 <= (int)uVar5);
    iVar2 = iVar9 + -1;
LAB_0007adba:
    *(undefined4 *)((int)param_1 + iVar2 * 4) = *(undefined4 *)((int)param_1 + 0x34);
    if (3 < iVar9) {
      iVar9 = 4;
    }
    *(int *)((int)param_1 + 0x18) = iVar9;
LAB_0007adca:
    *(undefined4 *)((int)param_1 + 0x734) = 0;
    *(undefined4 *)((int)param_1 + 0x738) = 0;
    *(undefined4 *)((int)param_1 + 0x73c) = 0;
    *(undefined4 *)((int)param_1 + 0x740) = 0;
  }
  return 0;
}
