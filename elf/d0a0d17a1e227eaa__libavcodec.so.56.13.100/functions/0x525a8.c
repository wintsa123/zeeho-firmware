// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_log、FUN_003e7f94、FUN_00340694，使用字符串 "Width 1 not supported. "，并访问全局量 LAB_0005271c，根据条件分支处理。
// 名称：FUN_000525a8
// 地址：0x525a8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_000525a8(int param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  ushort *puVar1;
  undefined2 *puVar2;
  int iVar3;
  int iVar4;
  ushort *puVar5;
  uint uVar6;
  uint *puVar7;
  uint *puVar8;
  uint uVar9;
  uint *puVar10;
  int iVar11;
  int iVar12;
  uint *puVar13;
  undefined8 uVar14;
  ushort *local_58;
  undefined2 *local_54;
  ushort *local_50;
  int local_4c;
  int local_48;

  uVar9 = *(uint *)(param_1 + 0x78);
  puVar7 = *(uint **)(param_4 + 0x18);
  local_48 = (int)(uVar9 * 8) / 3;
  if (uVar9 == 1) {
    av_log(param_1,0x10,"Width 1 not supported.\n");
    iVar11 = -0x41444e49;
  }
  else {
    iVar11 = *(int *)(param_1 + 0x7c);
    iVar12 = *(int *)(param_4 + 0x1c);
    if (*(int *)(param_1 + 0x34) == 0x76323130) {
      uVar14 = FUN_003e7f94(iVar12,iVar11);
      if (((int)((ulonglong)uVar14 >> 0x20) == 0) && ((int)(uVar9 * 8) <= (int)uVar14 * 3)) {
        local_48 = (int)uVar14;
      }
    }
    iVar11 = iVar11 * local_48;
    if (iVar12 < iVar11) {
      av_log(param_1,0x10,"Packet too small: %d instead of %d\n",iVar12,iVar11);
      iVar11 = -0x41444e49;
    }
    else {
      iVar11 = FUN_00340694(param_1,param_2,0);
      if (-1 < iVar11) {
        iVar11 = *(int *)(param_1 + 0x7c);
        local_58 = (ushort *)param_2[2];
        iVar12 = *(int *)(param_4 + 0x18) + local_48;
        param_2[0x16] = 1;
        local_50 = (ushort *)*param_2;
        local_54 = (undefined2 *)param_2[1];
        param_2[0x15] = 1;
        if (0 < iVar11) {
          iVar3 = param_2[8];
          puVar10 = (uint *)(iVar12 + -1);
          puVar13 = (uint *)(iVar12 + -2);
          iVar12 = param_2[9];
          local_4c = 1;
          iVar4 = param_2[10];
          do {
            puVar5 = local_50;
            puVar8 = puVar7;
            puVar1 = local_58;
            puVar2 = local_54;
            while( true ) {
              uVar6 = *puVar8;
              puVar7 = puVar8 + 4;
              *puVar2 = (short)(uVar6 << 6);
              *puVar5 = (ushort)(uVar6 >> 4) & 0xffc0;
              *puVar1 = (ushort)(uVar6 >> 0xe) & 0xffc0;
              if (puVar10 <= puVar8 + 1) break;
              uVar6 = puVar8[1];
              puVar5[1] = (ushort)(uVar6 << 6);
              puVar2[1] = (ushort)(uVar6 >> 4) & 0xffc0;
              puVar5[2] = (ushort)(uVar6 >> 0xe) & 0xffc0;
              if (puVar13 <= puVar8 + 2) {
                puVar7 = puVar8 + 2;
                if ((uVar9 & 1) == 0) {
                  puVar7 = (uint *)((int)puVar8 + 10);
                  puVar5[3] = 0x80;
                }
                goto LAB_0005271c;
              }
              uVar6 = puVar8[2];
              puVar1[1] = (ushort)(uVar6 << 6);
              puVar5[3] = (ushort)(uVar6 >> 4) & 0xffc0;
              puVar2[2] = (ushort)(uVar6 >> 0xe) & 0xffc0;
              if (puVar10 <= puVar8 + 3) {
                puVar7 = (uint *)((int)puVar8 + 0xd);
                puVar5[4] = 0x80;
                goto LAB_0005271c;
              }
              uVar6 = puVar8[3];
              puVar5[4] = (ushort)(uVar6 << 6);
              puVar1[2] = (ushort)(uVar6 >> 4) & 0xffc0;
              puVar5[5] = (ushort)(uVar6 >> 0xe) & 0xffc0;
              if (puVar13 <= puVar7) {
                if ((uVar9 & 1) != 0) {
                  puVar7 = (uint *)((int)puVar8 + 0x12);
                  puVar5[6] = 0x80;
                }
                goto LAB_0005271c;
              }
              puVar5 = puVar5 + 6;
              puVar8 = puVar7;
              puVar1 = puVar1 + 3;
              puVar2 = puVar2 + 3;
            }
            puVar7 = (uint *)((int)puVar8 + 5);
            puVar5[1] = 0x80;
LAB_0005271c:
            puVar10 = (uint *)((int)puVar10 + local_48);
            puVar13 = (uint *)((int)puVar13 + local_48);
            local_50 = (ushort *)((int)local_50 + iVar3);
            local_4c = local_4c + 1;
            local_54 = (undefined2 *)((int)local_54 + iVar12);
            local_58 = (ushort *)((int)local_58 + iVar4);
          } while (local_4c != iVar11 + 1);
        }
        *param_3 = 1;
        iVar11 = *(int *)(param_4 + 0x1c);
      }
    }
  }
  return iVar11;
}
