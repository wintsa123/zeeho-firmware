// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorSub、FUN_0008a950、FUN_00059590、FUN_00011e30、FUN_0009d99a，使用字符串 " %-11s CPU %%usr %%nice %%sys %%iowa…"，并访问全局量 DAT_000d9a80，根据条件分支处理。
// 名称：FUN_00011e88
// 地址：0x11e88
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00011e88(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  uint *puVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint *puVar13;
  uint in_fpscr;
  undefined4 uVar14;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  double dVar15;
  longlong lVar16;
  double dVar17;
  longlong lVar18;
  double dVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 local_98;

  iVar1 = DAT_000d9a80;
  iVar11 = DAT_000d9a80 + param_1 * 8;
  iVar12 = DAT_000d9a80 + param_2 * 8;
  lVar16 = VectorSub(*(undefined8 *)(iVar12 + 0x28),*(undefined8 *)(iVar11 + 0x28),8);
  if (*(int *)(iVar12 + 0x2c) == *(int *)(iVar11 + 0x2c) &&
      *(int *)(iVar12 + 0x28) == *(int *)(iVar11 + 0x28)) {
    lVar16 = 1;
  }
  if (*(uint *)(DAT_000d9a80 + 8) < 2) {
    local_98 = lVar16;
  }
  else {
    uVar2 = *(uint *)(iVar12 + 0x40);
    uVar4 = *(uint *)(iVar11 + 0x40);
    local_98 = CONCAT44((*(int *)(iVar12 + 0x44) - *(int *)(iVar11 + 0x44)) - (uint)(uVar2 < uVar4),
                        uVar2 - uVar4);
    if (*(int *)(iVar12 + 0x44) == *(int *)(iVar11 + 0x44) && uVar2 == uVar4) {
      local_98 = 1;
    }
  }
  if (*(int *)(DAT_000d9a80 + 0x14) << 0x1f < 0) {
    FUN_0008a950("\n%-11s  CPU    %%usr   %%nice    %%sys %%iowait    %%irq   %%soft  %%steal  %%guest   %%idle\n"
                 ,param_3);
    for (uVar2 = 0; uVar2 <= *(uint *)(iVar1 + 8); uVar2 = uVar2 + 1) {
      iVar11 = FUN_00059590(uVar2);
      if (iVar11 != 0) {
        pcVar3 = "%-11s  all";
        puVar9 = (uint *)(*(int *)(iVar1 + (param_2 + 0x16) * 4) + uVar2 * 0x48);
        puVar13 = (uint *)(*(int *)(iVar1 + (param_1 + 0x16) * 4) + uVar2 * 0x48);
        if (uVar2 != 0) {
          pcVar3 = "%-11s %4u";
        }
        FUN_0008a950(pcVar3,param_4,uVar2 - 1);
        lVar18 = lVar16;
        if (uVar2 == 0) {
LAB_00012040:
          uVar4 = puVar13[0x10];
          uVar10 = puVar13[0x11];
          uVar6 = puVar9[0x10];
          uVar8 = puVar9[0x11];
          uVar5 = FUN_00011e30(*puVar13 - uVar4,(puVar13[1] - uVar10) - (uint)(*puVar13 < uVar4),
                               *puVar9 - uVar6,(puVar9[1] - uVar8) - (uint)(*puVar9 < uVar6),lVar18)
          ;
          uVar14 = FUN_00011e30(puVar13[2],puVar13[3],puVar9[2],puVar9[3],lVar18);
          uVar20 = CONCAT44(extraout_s1_00,uVar14);
          uVar14 = FUN_00011e30(puVar13[4],puVar13[5],puVar9[4],puVar9[5],lVar18);
          uVar21 = CONCAT44(extraout_s1_01,uVar14);
          uVar14 = FUN_00011e30(puVar13[8],puVar13[9],puVar9[8],puVar9[9],lVar18);
          uVar22 = CONCAT44(extraout_s1_02,uVar14);
          uVar14 = FUN_00011e30(puVar13[0xc],puVar13[0xd],puVar9[0xc],puVar9[0xd],lVar18);
          uVar23 = CONCAT44(extraout_s1_03,uVar14);
          uVar14 = FUN_00011e30(puVar13[0xe],puVar13[0xf],puVar9[0xe],puVar9[0xf],lVar18);
          uVar24 = CONCAT44(extraout_s1_04,uVar14);
          uVar14 = FUN_00011e30(puVar13[10],puVar13[0xb],puVar9[10],puVar9[0xb],lVar18);
          uVar25 = CONCAT44(extraout_s1_05,uVar14);
          uVar14 = FUN_00011e30(uVar4,uVar10,uVar6,uVar8,lVar18);
          uVar26 = CONCAT44(extraout_s1_06,uVar14);
          uVar14 = FUN_00011e30(puVar13[6],puVar13[7],puVar9[6],puVar9[7],lVar18);
          lVar18 = CONCAT44(extraout_s1_07,uVar14);
          uVar14 = extraout_r1_00;
          uVar7 = extraout_s1;
        }
        else {
          if ((puVar9[0xf] == 0 &&
              ((((((puVar9[3] == 0 && puVar9[1] == 0) && puVar9[5] == 0) && puVar9[9] == 0) &&
                puVar9[7] == 0) && puVar9[0xb] == 0) && puVar9[0xd] == 0)) &&
              (puVar9[0xe] == 0 &&
              ((((((puVar9[2] == 0 && *puVar9 == 0) && puVar9[4] == 0) && puVar9[8] == 0) &&
                puVar9[6] == 0) && puVar9[10] == 0) && puVar9[0xc] == 0))) {
            FUN_0009d99a(puVar9,puVar13,0x48);
            uVar4 = 0;
            uVar14 = extraout_r1;
          }
          else {
            lVar18 = FUN_000956de(puVar9,puVar13);
            if (lVar18 != 0) goto LAB_00012040;
            uVar4 = 0x40590000;
            uVar14 = 0;
          }
          lVar18 = (ulonglong)uVar4 << 0x20;
          uVar5 = 0;
          uVar7 = 0;
          uVar26 = 0;
          uVar25 = 0;
          uVar24 = 0;
          uVar23 = 0;
          uVar22 = 0;
          uVar21 = 0;
          uVar20 = 0;
        }
        FUN_0008a950(" %7.2f %7.2f %7.2f %7.2f %7.2f %7.2f %7.2f %7.2f %7.2f\n",uVar14,uVar5,uVar7,
                     uVar20,uVar21,uVar22,uVar23,uVar24,uVar25,uVar26,lVar18);
      }
    }
  }
  if (*(int *)(iVar1 + 0x14) << 0x1e < 0) {
    FUN_0008a950("\n%-11s  CPU    intr/s\n",param_3);
    for (uVar2 = 0; uVar2 <= *(uint *)(iVar1 + 8); uVar2 = uVar2 + 1) {
      iVar11 = FUN_00059590(uVar2);
      if (iVar11 != 0) {
        pcVar3 = "%-11s %4u";
        if (uVar2 == 0) {
          pcVar3 = "%-11s  all";
        }
        FUN_0008a950(pcVar3,param_4,uVar2 - 1);
        lVar16 = local_98;
        if ((uVar2 == 0) ||
           (lVar16 = FUN_000956de(*(int *)(iVar1 + (param_2 + 0x16) * 4) + uVar2 * 0x48,
                                  *(int *)(iVar1 + (param_1 + 0x16) * 4) + uVar2 * 0x48),
           lVar16 != 0)) {
          puVar9 = (uint *)(*(int *)(iVar1 + (param_1 + 0x18) * 4 + 4) + uVar2 * 8);
          uVar6 = *puVar9;
          uVar10 = puVar9[1];
          puVar9 = (uint *)(*(int *)(iVar1 + param_2 * 4 + 100) + uVar2 * 8);
          uVar4 = *puVar9;
          iVar11 = (puVar9[1] - uVar10) - (uint)(uVar4 < uVar6);
          if ((iVar11 < 0) && (uVar10 == 0)) {
            iVar11 = iVar11 + 1;
          }
          dVar15 = (double)FUN_0008f9b4(uVar4 - uVar6,iVar11);
          dVar19 = (double)FUN_0008f9b4((int)lVar16,(int)((ulonglong)lVar16 >> 0x20));
          uVar14 = (undefined4)((ulonglong)dVar19 >> 0x20);
          dVar17 = (double)VectorUnsignedToFloat
                                     (*(undefined4 *)(DAT_000d9a80 + 0x18),
                                      (byte)(in_fpscr >> 0x16) & 3);
          dVar17 = (dVar15 / dVar19) * dVar17;
        }
        else {
          dVar17 = 0.0;
          uVar14 = 0;
        }
        FUN_0008a950(" %9.2f\n",uVar14,SUB84(dVar17,0),(int)((ulonglong)dVar17 >> 0x20));
      }
    }
  }
  if (*(int *)(iVar1 + 0x14) << 0x1d < 0) {
    FUN_0005d338(iVar1 + 0x70,*(undefined4 *)(iVar1 + 0xc),(undefined4)local_98,local_98._4_4_,
                 param_1,param_2,param_3,param_4);
  }
  if (*(int *)(iVar1 + 0x14) << 0x1c < 0) {
    FUN_0005d338(iVar1 + 0x7c,*(undefined4 *)(iVar1 + 0x10),(undefined4)local_98,local_98._4_4_,
                 param_1,param_2,param_3,param_4);
  }
  return;
}
