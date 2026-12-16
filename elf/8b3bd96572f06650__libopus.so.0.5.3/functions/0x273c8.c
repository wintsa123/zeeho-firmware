// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000272ac、FUN_00025908、memset，操作全局量 LAB_000274c2、LAB_00027502，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000273c8
// 地址：0x273c8
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

int FUN_000273c8(int param_1,undefined4 *param_2,int param_3,undefined4 param_4,undefined4 param_5,
                int param_6)

{
  short sVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined *puVar6;
  short sVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  int iVar18;
  undefined4 uVar19;
  bool bVar20;

  uVar16 = param_2[0xb];
  uVar19 = param_2[0xc];
  uVar17 = param_2[3];
  uVar10 = param_2[4];
  uVar15 = param_2[5];
  iVar13 = param_2[2];
  uVar8 = param_2[10];
  uVar4 = *param_2;
  uVar5 = param_2[1];
  *(undefined4 *)(param_1 + 0x11d0) = param_4;
  *(undefined4 *)(param_1 + 0x17dc) = uVar16;
  *(undefined4 *)(param_1 + 0x1264) = uVar19;
  *(int *)(param_1 + 0x11e4) = iVar13;
  *(undefined4 *)(param_1 + 0x11ec) = uVar17;
  *(undefined4 *)(param_1 + 0x11f0) = uVar10;
  *(undefined4 *)(param_1 + 0x11f4) = uVar15;
  *(undefined4 *)(param_1 + 0x17e8) = uVar8;
  *(undefined4 *)(param_1 + 0x1698) = uVar4;
  *(undefined4 *)(param_1 + 0x169c) = uVar5;
  *(undefined4 *)(param_1 + 0x16a0) = param_5;
  if ((*(int *)(param_1 + 0x125c) != 0) && (*(int *)(param_1 + 0x1268) == 0)) {
    if (iVar13 == *(int *)(param_1 + 0x11e8)) {
      return 0;
    }
    if (*(int *)(param_1 + 0x11f8) < 1) {
      return 0;
    }
    iVar13 = FUN_000272ac();
    return iVar13;
  }
  iVar13 = FUN_00025908(param_1,param_2);
  if (param_6 != 0) {
    iVar13 = param_6;
  }
  iVar2 = FUN_000272ac(param_1,iVar13);
  iVar11 = param_2[6];
  sVar1 = (short)iVar13;
  if (iVar11 == *(int *)(param_1 + 0x121c)) {
    iVar9 = *(int *)(param_1 + 0x11f8);
  }
  else {
    if (iVar11 == 10 || iVar11 == 0x14) {
      if (iVar11 < 0xb) {
        uVar4 = 1;
        *(undefined4 *)(param_1 + 0x1690) = 1;
        if (iVar11 == 10) {
          uVar4 = 2;
        }
        goto LAB_000274c2;
      }
LAB_00027502:
      iVar9 = *(int *)(param_1 + 0x11f8);
      *(int *)(param_1 + 0x1690) = iVar11 / 0x14;
      *(undefined4 *)(param_1 + 0x11fc) = 4;
      *(int *)(param_1 + 0x1200) = sVar1 * 0x14;
      *(int *)(param_1 + 0x11dc) = sVar1 * 0x18;
      if (iVar9 == 8) {
        *(undefined **)(param_1 + 0x1270) = &DAT_0003b5d0;
      }
      else {
        *(undefined **)(param_1 + 0x1270) = &DAT_0003b5dc;
      }
    }
    else {
      if (iVar11 != 0x28 && iVar11 != 0x3c) {
        iVar2 = iVar2 + -0x67;
      }
      if (10 < iVar11) goto LAB_00027502;
      uVar4 = 1;
      *(undefined4 *)(param_1 + 0x1690) = 1;
LAB_000274c2:
      iVar9 = *(int *)(param_1 + 0x11f8);
      *(undefined4 *)(param_1 + 0x11fc) = uVar4;
      *(int *)(param_1 + 0x1200) = (int)(short)iVar11 * (int)sVar1;
      *(int *)(param_1 + 0x11dc) = sVar1 * 0xe;
      if (iVar9 == 8) {
        *(undefined **)(param_1 + 0x1270) = &DAT_0003b5c0;
      }
      else {
        *(undefined **)(param_1 + 0x1270) = &DAT_0003b5c4;
      }
    }
    *(int *)(param_1 + 0x121c) = iVar11;
    *(undefined4 *)(param_1 + 0x1218) = 0;
  }
  if (iVar13 == iVar9) {
    iVar11 = iVar9 * 5;
    iVar13 = iVar9;
  }
  else {
    uVar4 = 0;
    uVar5 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar10 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    *(undefined4 *)(param_1 + 0x1c20) = 0;
    *(undefined4 *)(param_1 + 0x1c24) = uVar5;
    *(undefined4 *)(param_1 + 0x1c28) = uVar8;
    *(undefined4 *)(param_1 + 0x1c2c) = uVar10;
    memset((void *)(param_1 + 0x1c30),0,0x45c);
    memset((void *)(param_1 + 0x90),0,0x111c);
    *(undefined4 *)(param_1 + 0x11ac) = uVar4;
    *(undefined4 *)(param_1 + 0x11b0) = uVar5;
    *(undefined4 *)(param_1 + 0x11b4) = uVar8;
    *(undefined4 *)(param_1 + 0x11b8) = uVar10;
    *(undefined4 *)(param_1 + 0x11bc) = uVar4;
    *(undefined4 *)(param_1 + 0x11c0) = uVar5;
    *(undefined4 *)(param_1 + 0x11c4) = uVar8;
    *(undefined4 *)(param_1 + 0x11c8) = uVar10;
    *(undefined8 *)(param_1 + 0x10) = 0;
    *(undefined4 *)(param_1 + 0x168c) = 0;
    *(undefined4 *)(param_1 + 0x1694) = 0;
    *(undefined4 *)(param_1 + 0x1218) = 0;
    *(undefined4 *)(param_1 + 0x11d8) = 100;
    *(undefined4 *)(param_1 + 0x2088) = 100;
    *(undefined4 *)(param_1 + 0x1258) = 1;
    *(undefined1 *)(param_1 + 0x1c20) = 10;
    *(undefined4 *)(param_1 + 0x1194) = 100;
    *(undefined1 *)(param_1 + 0x11d5) = 0;
    *(int *)(param_1 + 0x11f8) = iVar13;
    *(undefined4 *)(param_1 + 0x11a4) = 0x10000;
    iVar9 = *(int *)(param_1 + 0x11fc);
    if (iVar13 == 8) {
      if (iVar9 == 4) {
        puVar6 = &DAT_0003b5d0;
      }
      else {
        puVar6 = &DAT_0003b5c0;
      }
      *(undefined **)(param_1 + 0x1270) = puVar6;
LAB_0002797a:
      *(undefined4 *)(param_1 + 0x1238) = 10;
      *(undefined **)(param_1 + 0x1274) = &DAT_0004ceb0;
    }
    else {
      if (iVar9 == 4) {
        puVar6 = &DAT_0003b5dc;
      }
      else {
        puVar6 = &DAT_0003b5c4;
      }
      *(undefined **)(param_1 + 0x1270) = puVar6;
      if (iVar13 == 0xc) goto LAB_0002797a;
      *(undefined4 *)(param_1 + 0x1238) = 0x10;
      *(undefined **)(param_1 + 0x1274) = &DAT_0004ced4;
    }
    iVar11 = iVar13 * 5;
    *(int *)(param_1 + 0x1204) = iVar11;
    *(int *)(param_1 + 0x1200) = (int)(short)iVar11 * (int)(short)iVar9;
    if (iVar9 == 4) {
      sVar7 = 0x18;
    }
    else {
      sVar7 = 0xe;
    }
    *(int *)(param_1 + 0x1208) = sVar1 * 0x14;
    *(int *)(param_1 + 0x120c) = sVar1 * 2;
    *(int *)(param_1 + 0x11e0) = sVar1 * 0x12;
    *(int *)(param_1 + 0x11dc) = (int)sVar7 * (int)sVar1;
    if (iVar13 == 0x10) {
      *(undefined4 *)(param_1 + 0x124c) = 10;
      iVar11 = 0x50;
      *(undefined **)(param_1 + 0x126c) = &DAT_0003b4bc;
      iVar9 = param_2[9];
      goto joined_r0x0002757a;
    }
    if (iVar13 != 0xc) {
      *(undefined4 *)(param_1 + 0x124c) = 0xf;
      *(undefined **)(param_1 + 0x126c) = &DAT_0003b4d4;
      iVar9 = param_2[9];
      goto joined_r0x0002757a;
    }
    *(undefined4 *)(param_1 + 0x124c) = 0xd;
    iVar11 = 0x3c;
    *(undefined **)(param_1 + 0x126c) = &DAT_0003b4c4;
  }
  iVar9 = param_2[9];
joined_r0x0002757a:
  if (iVar9 < 2) {
    *(undefined4 *)(param_1 + 0x123c) = 0;
    *(undefined4 *)(param_1 + 0x1230) = 0;
    *(undefined4 *)(param_1 + 0x1244) = 0xcccd;
    *(undefined4 *)(param_1 + 0x1234) = 8;
    iVar3 = iVar13 * 3;
    *(int *)(param_1 + 0x1210) = iVar3;
    *(undefined4 *)(param_1 + 0x122c) = 1;
    *(undefined4 *)(param_1 + 0x1248) = 1;
    *(undefined4 *)(param_1 + 0x1254) = 2;
    iVar18 = 6;
    *(undefined4 *)(param_1 + 0x1260) = 0;
  }
  else {
    iVar3 = iVar11;
    if (iVar9 < 4) {
      *(undefined4 *)(param_1 + 0x123c) = 1;
      *(undefined4 *)(param_1 + 0x122c) = 1;
      *(undefined4 *)(param_1 + 0x1244) = 0xc28f;
      *(int *)(param_1 + 0x1210) = iVar11;
      *(undefined4 *)(param_1 + 0x1234) = 10;
      *(undefined4 *)(param_1 + 0x1230) = 0;
      *(undefined4 *)(param_1 + 0x1248) = 0;
      *(undefined4 *)(param_1 + 0x1254) = 4;
      iVar18 = 8;
      *(undefined4 *)(param_1 + 0x1260) = 0;
    }
    else if (iVar9 < 6) {
      *(undefined4 *)(param_1 + 0x123c) = 1;
      *(undefined4 *)(param_1 + 0x1230) = 1;
      *(undefined4 *)(param_1 + 0x1244) = 0xbd71;
      *(undefined4 *)(param_1 + 0x1234) = 0xc;
      *(int *)(param_1 + 0x1210) = iVar11;
      *(undefined4 *)(param_1 + 0x122c) = 2;
      *(undefined4 *)(param_1 + 0x1248) = 0;
      *(undefined4 *)(param_1 + 0x1254) = 8;
      iVar18 = 10;
      *(int *)(param_1 + 0x1260) = iVar13 * 0x3d7;
    }
    else if (iVar9 < 8) {
      *(undefined4 *)(param_1 + 0x123c) = 1;
      *(undefined4 *)(param_1 + 0x1230) = 1;
      *(undefined4 *)(param_1 + 0x1244) = 0xb852;
      *(undefined4 *)(param_1 + 0x1234) = 0xe;
      *(int *)(param_1 + 0x1210) = iVar11;
      *(undefined4 *)(param_1 + 0x122c) = 3;
      *(undefined4 *)(param_1 + 0x1248) = 0;
      *(undefined4 *)(param_1 + 0x1254) = 0x10;
      iVar18 = 0xc;
      *(int *)(param_1 + 0x1260) = iVar13 * 0x3d7;
    }
    else {
      *(undefined4 *)(param_1 + 0x1234) = 0x10;
      iVar18 = 0x10;
      *(undefined4 *)(param_1 + 0x123c) = 2;
      *(undefined4 *)(param_1 + 0x1244) = 0xb333;
      *(int *)(param_1 + 0x1210) = iVar11;
      *(undefined4 *)(param_1 + 0x122c) = 4;
      *(undefined4 *)(param_1 + 0x1230) = 1;
      *(undefined4 *)(param_1 + 0x1248) = 0;
      *(undefined4 *)(param_1 + 0x1254) = 0x20;
      *(int *)(param_1 + 0x1260) = iVar13 * 0x3d7;
    }
  }
  iVar14 = param_2[8];
  iVar12 = *(int *)(param_1 + 0x1238);
  if (iVar18 <= *(int *)(param_1 + 0x1238)) {
    iVar12 = iVar18;
  }
  *(int *)(param_1 + 0x1240) = iVar12;
  bVar20 = *(int *)(param_1 + 0x17e8) != 0;
  iVar18 = 0;
  if (bVar20) {
    iVar18 = iVar14;
  }
  *(int *)(param_1 + 0x1214) = iVar11 + iVar3 * 2;
  *(int *)(param_1 + 0x1228) = iVar9;
  iVar11 = *(int *)(param_1 + 0x17ec);
  *(int *)(param_1 + 0x1220) = iVar14;
  *(undefined4 *)(param_1 + 0x17ec) = 0;
  if ((bVar20 && iVar14 != 0) && -1 < iVar18) {
    if (iVar13 == 8) {
      iVar9 = 12000;
    }
    else {
      iVar9 = 14000;
      if (iVar13 != 0xc) {
        iVar9 = 16000;
      }
    }
    iVar13 = iVar14;
    if (0x18 < iVar14) {
      iVar13 = 0x19;
    }
    if ((int)((ulonglong)((longlong)(iVar9 * (0x7d - iVar13)) * 0x28f) >> 0x10) < param_3) {
      if (iVar11 == 0) {
        iVar13 = 7;
      }
      else {
        iVar13 = 7 - (int)((ulonglong)((longlong)iVar14 * 0x6666) >> 0x10);
        if (iVar13 < 2) {
          iVar13 = 2;
        }
      }
      *(int *)(param_1 + 0x17f0) = iVar13;
      *(undefined4 *)(param_1 + 0x17ec) = 1;
    }
  }
  *(undefined4 *)(param_1 + 0x125c) = 1;
  return iVar2;
}
