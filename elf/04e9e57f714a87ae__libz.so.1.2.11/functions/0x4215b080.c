// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4215a1ec、FUN_4215a61c、FUN_42159b98、FUN_42159c6c、FUN_4215ae44，操作全局量 LAB_4215b410、DAT_421613f8，根据条件分支处理，包含循环遍历。
// 名称：FUN_4215b080
// 地址：0x4215b080
// 组件：libz.so.1.2.11
// 反编译器：Ghidra 12.2

void FUN_4215b080(int *param_1,int param_2,int param_3,int param_4)

{
  byte bVar1;
  ushort uVar2;
  ushort uVar3;
  undefined4 uVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  byte *pbVar12;
  ushort *puVar13;
  int *piVar14;
  int iVar15;
  uint *puVar16;
  bool bVar17;
  short local_30;

  if (param_1[0x21] < 1) {
    if (param_2 == 0 || param_3 + 5U < param_3 + 4U) {
LAB_4215b410:
      uVar8 = param_1[0x5af];
      if ((int)uVar8 < 0xe) {
        param_1[0x5af] = uVar8 + 3;
        *(ushort *)(param_1 + 0x5ae) =
             (ushort)((param_4 + 2U & 0xffff) << (uVar8 & 0xff)) | *(ushort *)(param_1 + 0x5ae);
      }
      else {
        uVar5 = param_4 + 2U & 0xffff;
        iVar11 = param_1[5];
        uVar3 = (ushort)(uVar5 << (uVar8 & 0xff)) | *(ushort *)(param_1 + 0x5ae);
        param_1[5] = iVar11 + 1;
        *(ushort *)(param_1 + 0x5ae) = uVar3;
        *(char *)(param_1[2] + iVar11) = (char)uVar3;
        iVar11 = param_1[5];
        param_1[5] = iVar11 + 1;
        *(char *)(param_1[2] + iVar11) = (char)((uint)param_1[0x5ae] >> 8);
        iVar11 = param_1[0x5af];
        param_1[0x5af] = iVar11 + -0xd;
        *(short *)(param_1 + 0x5ae) = (short)((int)uVar5 >> (0x10U - iVar11 & 0xff));
      }
      FUN_4215a1ec(param_1,&DAT_421613f8,&DAT_42161380);
      goto LAB_4215b468;
    }
  }
  else {
    if (*(int *)(*param_1 + 0x2c) == 2) {
      uVar8 = 0xf3ffc07f;
      piVar6 = param_1;
      do {
        uVar5 = uVar8 & 1;
        uVar8 = uVar8 >> 1;
        if ((uVar5 != 0) && ((short)piVar6[0x25] != 0)) {
          uVar4 = 0;
          goto LAB_4215b3f4;
        }
        piVar6 = piVar6 + 1;
      } while (param_1 + 0x20 != piVar6);
      if ((((short)param_1[0x2e] == 0) && ((short)param_1[0x2f] == 0)) &&
         ((short)param_1[0x32] == 0)) {
        piVar6 = param_1;
        do {
          piVar14 = piVar6 + 0x45;
          piVar6 = piVar6 + 1;
          if ((short)*piVar14 != 0) goto LAB_4215b3f2;
          uVar4 = 0;
        } while (piVar6 != param_1 + 0xe0);
      }
      else {
LAB_4215b3f2:
        uVar4 = 1;
      }
LAB_4215b3f4:
      *(undefined4 *)(*param_1 + 0x2c) = uVar4;
    }
    piVar6 = param_1 + 0x25;
    FUN_4215a61c(param_1,param_1 + 0x2c6);
    piVar14 = param_1 + 0x262;
    FUN_4215a61c(param_1,param_1 + 0x2c9);
    uVar4 = FUN_42159b98(param_1,piVar6,param_1[0x2c7]);
    uVar4 = FUN_42159b98(uVar4,piVar14,param_1[0x2ca]);
    FUN_4215a61c(uVar4,param_1 + 0x2cc);
    if (*(short *)((int)param_1 + 0xaba) == 0) {
      if (*(short *)((int)param_1 + 0xa82) != 0) {
        iVar11 = 0x11;
        goto LAB_4215b5dc;
      }
      if (*(short *)((int)param_1 + 0xab6) != 0) {
        iVar11 = 0x10;
        goto LAB_4215b5dc;
      }
      if (*(short *)((int)param_1 + 0xa86) != 0) {
        iVar11 = 0xf;
        goto LAB_4215b5dc;
      }
      if (*(short *)((int)param_1 + 0xab2) != 0) {
        iVar11 = 0xe;
        goto LAB_4215b5dc;
      }
      if (*(short *)((int)param_1 + 0xa8a) != 0) {
        iVar11 = 0xd;
        goto LAB_4215b5dc;
      }
      if (*(short *)((int)param_1 + 0xaae) != 0) {
        iVar11 = 0xc;
        goto LAB_4215b5dc;
      }
      if (*(short *)((int)param_1 + 0xa8e) != 0) {
        iVar11 = 0xb;
        goto LAB_4215b5dc;
      }
      if (*(short *)((int)param_1 + 0xaaa) != 0) {
        iVar11 = 10;
        goto LAB_4215b5dc;
      }
      if (*(short *)((int)param_1 + 0xa92) != 0) {
        iVar11 = 9;
        goto LAB_4215b5dc;
      }
      if (*(short *)((int)param_1 + 0xaa6) != 0) {
        iVar11 = 8;
        goto LAB_4215b5dc;
      }
      if (*(short *)((int)param_1 + 0xa96) != 0) {
        iVar11 = 7;
        goto LAB_4215b5dc;
      }
      if (*(short *)((int)param_1 + 0xaa2) != 0) {
        iVar11 = 6;
        goto LAB_4215b5dc;
      }
      if (*(short *)((int)param_1 + 0xa9a) != 0) {
        iVar11 = 5;
        goto LAB_4215b5dc;
      }
      if (*(short *)((int)param_1 + 0xa9e) != 0) {
        iVar11 = 4;
        goto LAB_4215b5dc;
      }
      if (*(short *)((int)param_1 + 0xa7e) != 0) {
        iVar11 = 3;
        goto LAB_4215b5dc;
      }
      iVar15 = 9;
      iVar11 = 2;
    }
    else {
      iVar11 = 0x12;
LAB_4215b5dc:
      iVar15 = (iVar11 + 1) * 3;
    }
    iVar15 = param_1[0x5aa] + 0xe + iVar15;
    param_1[0x5aa] = iVar15;
    uVar7 = param_1[0x5ab] + 10U >> 3;
    uVar5 = iVar15 + 10U >> 3;
    uVar8 = uVar5;
    if (uVar7 <= uVar5) {
      uVar8 = uVar7;
    }
    if (param_2 == 0 || uVar8 < param_3 + 4U) {
      bVar17 = 3 < (uint)param_1[0x22];
      if (param_1[0x22] != 4) {
        bVar17 = uVar7 <= uVar5;
      }
      if (bVar17) goto LAB_4215b410;
      uVar8 = param_1[0x5af];
      if ((int)uVar8 < 0xe) {
        uVar5 = uVar8 + 3;
        param_1[0x5af] = uVar5;
        uVar3 = (ushort)((param_4 + 4U & 0xffff) << (uVar8 & 0xff)) | *(ushort *)(param_1 + 0x5ae);
      }
      else {
        uVar7 = param_4 + 4U & 0xffff;
        iVar15 = param_1[5];
        uVar3 = (ushort)(uVar7 << (uVar8 & 0xff)) | *(ushort *)(param_1 + 0x5ae);
        param_1[5] = iVar15 + 1;
        *(ushort *)(param_1 + 0x5ae) = uVar3;
        *(char *)(param_1[2] + iVar15) = (char)uVar3;
        iVar15 = param_1[5];
        param_1[5] = iVar15 + 1;
        *(char *)(param_1[2] + iVar15) = (char)((uint)param_1[0x5ae] >> 8);
        iVar15 = param_1[0x5af];
        uVar5 = iVar15 - 0xd;
        param_1[0x5af] = uVar5;
        uVar3 = (ushort)((int)uVar7 >> (0x10U - iVar15 & 0xff));
      }
      iVar15 = param_1[0x2c7];
      uVar8 = param_1[0x2ca];
      uVar7 = iVar15 - 0x100;
      if ((int)uVar5 < 0xc) {
        uVar10 = uVar5 + 5;
        param_1[0x5af] = uVar10;
        uVar3 = (ushort)((uVar7 & 0xffff) << (uVar5 & 0xff)) | uVar3;
      }
      else {
        uVar7 = uVar7 & 0xffff;
        iVar9 = param_1[5];
        uVar3 = (ushort)(uVar7 << (uVar5 & 0xff)) | uVar3;
        param_1[5] = iVar9 + 1;
        *(ushort *)(param_1 + 0x5ae) = uVar3;
        *(char *)(param_1[2] + iVar9) = (char)uVar3;
        iVar9 = param_1[5];
        param_1[5] = iVar9 + 1;
        *(char *)(param_1[2] + iVar9) = (char)((uint)param_1[0x5ae] >> 8);
        iVar9 = param_1[0x5af];
        uVar10 = iVar9 - 0xb;
        param_1[0x5af] = uVar10;
        uVar3 = (ushort)((int)uVar7 >> (0x10U - iVar9 & 0xff));
      }
      local_30 = (short)uVar8;
      if ((int)uVar10 < 0xc) {
        uVar5 = uVar10 + 5;
        uVar3 = uVar3 | local_30 << (uVar10 & 0xff);
        param_1[0x5af] = uVar5;
        if (0xc < (int)uVar5) goto LAB_4215b29e;
LAB_4215b5a8:
        uVar10 = uVar5 + 4;
        uVar7 = (iVar11 - 3U & 0xffff) << (uVar5 & 0xff) | (int)(short)uVar3;
        param_1[0x5af] = uVar10;
        *(short *)(param_1 + 0x5ae) = (short)uVar7;
      }
      else {
        iVar9 = param_1[5];
        uVar3 = local_30 << (uVar10 & 0xff) | uVar3;
        param_1[5] = iVar9 + 1;
        *(ushort *)(param_1 + 0x5ae) = uVar3;
        *(char *)(param_1[2] + iVar9) = (char)uVar3;
        iVar9 = param_1[5];
        param_1[5] = iVar9 + 1;
        *(char *)(param_1[2] + iVar9) = (char)((uint)param_1[0x5ae] >> 8);
        iVar9 = param_1[0x5af];
        uVar5 = iVar9 - 0xb;
        param_1[0x5af] = uVar5;
        uVar3 = (ushort)((int)(uVar8 & 0xffff) >> (0x10U - iVar9 & 0xff));
        if ((int)uVar5 < 0xd) goto LAB_4215b5a8;
LAB_4215b29e:
        iVar9 = param_1[5];
        uVar7 = iVar11 - 3U & 0xffff;
        param_1[5] = iVar9 + 1;
        uVar3 = (ushort)(uVar7 << (uVar5 & 0xff)) | uVar3;
        *(ushort *)(param_1 + 0x5ae) = uVar3;
        *(char *)(param_1[2] + iVar9) = (char)uVar3;
        iVar9 = param_1[5];
        param_1[5] = iVar9 + 1;
        *(char *)(param_1[2] + iVar9) = (char)((uint)param_1[0x5ae] >> 8);
        uVar10 = param_1[0x5af] - 0xc;
        uVar7 = (int)uVar7 >> (0x10U - param_1[0x5af] & 0xff);
        param_1[0x5af] = uVar10;
        *(short *)(param_1 + 0x5ae) = (short)uVar7;
      }
      uVar7 = uVar7 & 0xffff;
      puVar13 = (ushort *)(param_1 + 0x5ae);
      pbVar12 = &DAT_42161878;
      puVar16 = (uint *)(param_1 + 0x5af);
      do {
        while (0xd < (int)uVar10) {
          bVar1 = *pbVar12;
          pbVar12 = pbVar12 + 1;
          iVar9 = param_1[5];
          uVar3 = *(ushort *)((int)param_1 + (uint)bVar1 * 4 + 0xa7e);
          uVar2 = (ushort)uVar7 | uVar3 << (uVar10 & 0xff);
          *puVar13 = uVar2;
          param_1[5] = iVar9 + 1;
          *(char *)(param_1[2] + iVar9) = (char)uVar2;
          iVar9 = param_1[5];
          param_1[5] = iVar9 + 1;
          *(char *)(param_1[2] + iVar9) = (char)(*puVar13 >> 8);
          uVar10 = *puVar16 - 0xd;
          uVar5 = (int)(uint)uVar3 >> (0x10 - *puVar16 & 0xff);
          uVar7 = uVar5 & 0xffff;
          *puVar13 = (ushort)uVar5;
          *puVar16 = uVar10;
          if (pbVar12 == &DAT_42161879 + iVar11) goto LAB_4215b386;
        }
        bVar1 = *pbVar12;
        pbVar12 = pbVar12 + 1;
        uVar5 = uVar10 & 0xff;
        uVar10 = uVar10 + 3;
        uVar7 = uVar7 | (uint)*(ushort *)((int)param_1 + (uint)bVar1 * 4 + 0xa7e) << uVar5 & 0xffff;
        *puVar13 = (ushort)uVar7;
        *puVar16 = uVar10;
      } while (pbVar12 != &DAT_42161879 + iVar11);
LAB_4215b386:
      uVar4 = FUN_42159c6c(param_1,piVar6,iVar15);
      uVar4 = FUN_42159c6c(uVar4,piVar14,uVar8);
      FUN_4215a1ec(uVar4,piVar6,piVar14);
      goto LAB_4215b468;
    }
  }
  FUN_4215ae44(param_1,param_2,param_3,param_4);
LAB_4215b468:
  piVar6 = param_1;
  do {
    *(undefined2 *)(piVar6 + 0x25) = 0;
    piVar6 = piVar6 + 1;
  } while (piVar6 != param_1 + 0x11e);
  piVar6 = param_1;
  do {
    *(undefined2 *)(piVar6 + 0x262) = 0;
    piVar6 = piVar6 + 1;
  } while (piVar6 != param_1 + 0x1e);
  piVar6 = param_1;
  do {
    *(undefined2 *)(piVar6 + 0x29f) = 0;
    piVar6 = piVar6 + 1;
  } while (piVar6 != param_1 + 0x13);
  *(undefined2 *)(param_1 + 0x125) = 1;
  param_1[0x5aa] = 0;
  param_1[0x5ab] = 0;
  param_1[0x5ac] = 0;
  param_1[0x5a8] = 0;
  if (param_4 == 0) {
    return;
  }
  if (param_1[0x5af] < 9) {
    if (0 < param_1[0x5af]) {
      iVar11 = param_1[5];
      param_1[5] = iVar11 + 1;
      *(char *)(param_1[2] + iVar11) = (char)param_1[0x5ae];
    }
  }
  else {
    iVar11 = param_1[5];
    param_1[5] = iVar11 + 1;
    *(char *)(param_1[2] + iVar11) = (char)param_1[0x5ae];
    iVar11 = param_1[5];
    param_1[5] = iVar11 + 1;
    *(char *)(param_1[2] + iVar11) = (char)((uint)param_1[0x5ae] >> 8);
  }
  *(undefined2 *)(param_1 + 0x5ae) = 0;
  param_1[0x5af] = 0;
  return;
}
