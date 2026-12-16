// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000166a8、FUN_00015f6e、FUN_0001602e、FUN_000163a0、FUN_00016b0c，操作全局量 LAB_00016cb2、LAB_00016d62，根据条件分支处理，包含循环遍历。
// 名称：FUN_00016c48
// 地址：0x16c48
// 组件：libz.so.1.2.8
// 反编译器：Ghidra 12.2

void FUN_00016c48(int *param_1,int param_2,int *param_3,int param_4)

{
  ushort uVar1;
  ushort uVar2;
  undefined4 uVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  ushort *puVar9;
  int iVar10;
  int *piVar11;
  uint uVar12;
  int iVar13;
  int *piVar14;
  byte *pbVar15;

  if (param_1[0x21] < 1) {
    piVar11 = (int *)((int)param_3 + 5);
    iVar7 = 0;
    piVar14 = piVar11;
  }
  else {
    iVar7 = *(int *)(*param_1 + 0x2c);
    piVar11 = param_3;
    if (iVar7 == 2) {
      uVar5 = 0xf3ffc07f;
      piVar14 = param_1;
      do {
        piVar11 = param_1;
        if (((uVar5 & 1) != 0) && ((short)piVar14[0x25] != 0)) {
          iVar7 = 0;
          goto LAB_00016cb2;
        }
        piVar14 = piVar14 + 1;
        uVar5 = uVar5 >> 1;
      } while (param_1 + 0x20 != piVar14);
      if ((((short)param_1[0x2e] == 0) && ((short)param_1[0x2f] == 0)) &&
         ((short)param_1[0x32] == 0)) {
        do {
          if ((short)piVar11[0x45] != 0) goto LAB_00016d62;
          piVar11 = piVar11 + 1;
          iVar7 = 0;
        } while (param_1 + 0xe0 != piVar11);
      }
      else {
LAB_00016d62:
        iVar7 = 1;
      }
LAB_00016cb2:
      *(int *)(*param_1 + 0x2c) = iVar7;
    }
    FUN_000166a8(param_1,param_1 + 0x2c6,piVar11,iVar7,param_1,param_2,param_3);
    FUN_000166a8(param_1,param_1 + 0x2c9);
    uVar3 = FUN_00015f6e(param_1,param_1 + 0x25,param_1[0x2c7]);
    uVar3 = FUN_00015f6e(uVar3,param_1 + 0x262,param_1[0x2ca]);
    FUN_000166a8(uVar3,param_1 + 0x2cc);
    iVar7 = 0x12;
    do {
      if (*(short *)((int)param_1 + (uint)(byte)(&DAT_0001c444)[iVar7] * 4 + 0xa7e) != 0) break;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 2);
    iVar10 = (iVar7 + 1) * 3 + param_1[0x5aa] + 0xe;
    param_1[0x5aa] = iVar10;
    piVar11 = (int *)(iVar10 + 10U >> 3);
    piVar14 = (int *)(param_1[0x5ab] + 10U >> 3);
    if (piVar14 <= piVar11) {
      piVar11 = piVar14;
    }
  }
  if ((piVar11 < param_3 + 1) || (param_2 == 0)) {
    uVar5 = param_1[0x5af];
    uVar1 = *(ushort *)(param_1 + 0x5ae);
    if ((param_1[0x22] == 4) || (piVar11 == piVar14)) {
      uVar8 = param_4 + 2U & 0xffff;
      if ((int)uVar5 < 0xe) {
        *(ushort *)(param_1 + 0x5ae) = (ushort)(uVar8 << (uVar5 & 0xff)) | uVar1;
        param_1[0x5af] = uVar5 + 3;
      }
      else {
        uVar1 = uVar1 | (ushort)(uVar8 << (uVar5 & 0xff));
        iVar7 = param_1[5];
        *(ushort *)(param_1 + 0x5ae) = uVar1;
        param_1[5] = iVar7 + 1;
        *(char *)(param_1[2] + iVar7) = (char)uVar1;
        iVar7 = param_1[5];
        param_1[5] = iVar7 + 1;
        *(char *)(param_1[2] + iVar7) = (char)((uint)param_1[0x5ae] >> 8);
        *(short *)(param_1 + 0x5ae) = (short)((int)uVar8 >> (0x10U - param_1[0x5af] & 0xff));
        param_1[0x5af] = param_1[0x5af] + -0xd;
      }
      piVar14 = (int *)&DAT_0001c458;
      piVar11 = (int *)&DAT_0001c4d0;
    }
    else {
      uVar8 = param_4 + 4U & 0xffff;
      if ((int)uVar5 < 0xe) {
        *(ushort *)(param_1 + 0x5ae) = (ushort)(uVar8 << (uVar5 & 0xff)) | uVar1;
        param_1[0x5af] = uVar5 + 3;
      }
      else {
        uVar1 = uVar1 | (ushort)(uVar8 << (uVar5 & 0xff));
        iVar10 = param_1[5];
        *(ushort *)(param_1 + 0x5ae) = uVar1;
        param_1[5] = iVar10 + 1;
        *(char *)(param_1[2] + iVar10) = (char)uVar1;
        iVar10 = param_1[5];
        param_1[5] = iVar10 + 1;
        *(char *)(param_1[2] + iVar10) = (char)((uint)param_1[0x5ae] >> 8);
        *(short *)(param_1 + 0x5ae) = (short)((int)uVar8 >> (0x10U - param_1[0x5af] & 0xff));
        param_1[0x5af] = param_1[0x5af] + -0xd;
      }
      iVar10 = param_1[0x2c7];
      uVar12 = param_1[0x2ca];
      uVar8 = param_1[0x5af];
      uVar5 = iVar10 - 0x100U & 0xffff;
      if ((int)uVar8 < 0xc) {
        iVar13 = uVar8 + 5;
        *(ushort *)(param_1 + 0x5ae) =
             (ushort)(uVar5 << (uVar8 & 0xff)) | *(ushort *)(param_1 + 0x5ae);
      }
      else {
        uVar1 = (ushort)(uVar5 << (uVar8 & 0xff)) | *(ushort *)(param_1 + 0x5ae);
        iVar13 = param_1[5];
        *(ushort *)(param_1 + 0x5ae) = uVar1;
        param_1[5] = iVar13 + 1;
        *(char *)(param_1[2] + iVar13) = (char)uVar1;
        iVar13 = param_1[5];
        param_1[5] = iVar13 + 1;
        *(char *)(param_1[2] + iVar13) = (char)((uint)param_1[0x5ae] >> 8);
        iVar13 = param_1[0x5af] + -0xb;
        *(short *)(param_1 + 0x5ae) = (short)((int)uVar5 >> (0x10U - param_1[0x5af] & 0xff));
      }
      param_1[0x5af] = iVar13;
      uVar5 = param_1[0x5af];
      uVar8 = uVar12 & 0xffff;
      if ((int)uVar5 < 0xc) {
        *(ushort *)(param_1 + 0x5ae) =
             *(ushort *)(param_1 + 0x5ae) | (ushort)(uVar8 << (uVar5 & 0xff));
        param_1[0x5af] = uVar5 + 5;
      }
      else {
        uVar1 = *(ushort *)(param_1 + 0x5ae) | (ushort)(uVar8 << (uVar5 & 0xff));
        iVar13 = param_1[5];
        *(ushort *)(param_1 + 0x5ae) = uVar1;
        param_1[5] = iVar13 + 1;
        *(char *)(param_1[2] + iVar13) = (char)uVar1;
        iVar13 = param_1[5];
        param_1[5] = iVar13 + 1;
        *(char *)(param_1[2] + iVar13) = (char)((uint)param_1[0x5ae] >> 8);
        *(short *)(param_1 + 0x5ae) = (short)((int)uVar8 >> (0x10U - param_1[0x5af] & 0xff));
        param_1[0x5af] = param_1[0x5af] + -0xb;
      }
      uVar5 = param_1[0x5af];
      if ((int)uVar5 < 0xd) {
        iVar13 = uVar5 + 4;
        *(ushort *)(param_1 + 0x5ae) =
             *(ushort *)(param_1 + 0x5ae) | (ushort)((iVar7 - 3U & 0xffff) << (uVar5 & 0xff));
      }
      else {
        uVar8 = iVar7 - 3U & 0xffff;
        iVar13 = param_1[5];
        uVar1 = *(ushort *)(param_1 + 0x5ae) | (ushort)(uVar8 << (uVar5 & 0xff));
        *(ushort *)(param_1 + 0x5ae) = uVar1;
        param_1[5] = iVar13 + 1;
        *(char *)(param_1[2] + iVar13) = (char)uVar1;
        iVar13 = param_1[5];
        param_1[5] = iVar13 + 1;
        *(char *)(param_1[2] + iVar13) = (char)((uint)param_1[0x5ae] >> 8);
        iVar13 = param_1[0x5af] + -0xc;
        *(short *)(param_1 + 0x5ae) = (short)((int)uVar8 >> (0x10U - param_1[0x5af] & 0xff));
      }
      param_1[0x5af] = iVar13;
      puVar4 = (uint *)(param_1 + 0x5af);
      puVar9 = (ushort *)(param_1 + 0x5ae);
      iVar13 = 0;
      pbVar15 = &DAT_0001c444;
      do {
        uVar5 = *puVar4;
        uVar1 = *(ushort *)((int)param_1 + (uint)*pbVar15 * 4 + 0xa7e);
        uVar2 = uVar1 << (uVar5 & 0xff) | *puVar9;
        *puVar9 = uVar2;
        if ((int)uVar5 < 0xe) {
          uVar5 = uVar5 + 3;
        }
        else {
          iVar6 = param_1[5];
          param_1[5] = iVar6 + 1;
          *(char *)(param_1[2] + iVar6) = (char)uVar2;
          iVar6 = param_1[5];
          param_1[5] = iVar6 + 1;
          *(char *)(param_1[2] + iVar6) = (char)(*puVar9 >> 8);
          uVar5 = *puVar4 - 0xd;
          *puVar9 = (ushort)((int)(uint)uVar1 >> (0x10 - *puVar4 & 0xff));
        }
        iVar13 = iVar13 + 1;
        *puVar4 = uVar5;
        pbVar15 = pbVar15 + 1;
      } while (iVar13 != iVar7 + 1);
      piVar11 = param_1 + 0x25;
      uVar3 = FUN_0001602e(param_1,piVar11,iVar10);
      piVar14 = param_1 + 0x262;
      FUN_0001602e(uVar3,piVar14,uVar12);
    }
    FUN_000163a0(param_1,piVar11,piVar14);
  }
  else {
    FUN_00016b0c(param_1,param_2,param_3,param_4);
  }
  FUN_00015e80(param_1);
  if (param_4 == 0) {
    return;
  }
  FUN_00016a28(param_1);
  return;
}
