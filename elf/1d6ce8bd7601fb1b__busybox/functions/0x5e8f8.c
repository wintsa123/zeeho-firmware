// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_0009cff4、FUN_000976be、FUN_00023f88、FUN_00084b14、FUN_0001ab14，使用字符串 "/proc/interrupts"，并访问全局量 DAT_000d9120，根据条件分支处理。
// 名称：FUN_0005e8f8
// 地址：0x5e8f8
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0005e8f8(undefined4 param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined4 local_38;
  undefined4 local_34 [2];

  FUN_0009cff4(&DAT_000d9120,0);
  piVar1 = (int *)FUN_000976be(0x110);
  DAT_000d9a80 = piVar1;
  *piVar1 = -1;
  iVar2 = FUN_00023f88();
  piVar1[2] = iVar2;
  iVar2 = FUN_00084b14(2);
  piVar1[6] = iVar2;
  iVar2 = FUN_0001ab14("/proc/interrupts");
  piVar1[3] = iVar2 + 3;
  iVar2 = FUN_0001ab14("/proc/softirqs");
  iVar5 = piVar1[2];
  piVar1[4] = iVar2 + 3;
  iVar9 = iVar5 + 1;
  iVar2 = 0;
  do {
    piVar7 = DAT_000d9a80;
    iVar3 = FUN_000976be(iVar5 * 0x48 + 0x48);
    iVar10 = iVar2 + 1;
    piVar7[iVar2 + 0x16] = iVar3;
    iVar3 = FUN_000976be(iVar9 * 8);
    piVar7[iVar2 + 0x19] = iVar3;
    iVar3 = FUN_000976be(iVar9 * piVar7[3] * 0x14);
    piVar7[iVar2 + 0x1c] = iVar3;
    iVar3 = FUN_000976be(iVar9 * piVar7[4] * 0x14);
    piVar7[iVar2 + 0x1f] = iVar3;
    piVar7 = DAT_000d9a80;
    iVar2 = iVar10;
  } while (iVar10 != 3);
  DAT_000d9a80[7] = (iVar9 >> 3) + 1;
  iVar2 = FUN_000976be();
  piVar7[9] = iVar2;
  iVar5 = FUN_000911d4(param_2,&DAT_000b22cc,local_34,&local_38);
  iVar2 = DAT_000d91f4 * 4;
  if (*(int *)(param_2 + DAT_000d91f4 * 4) == 0) goto LAB_0005e9f8;
  iVar9 = FUN_00090300();
  *piVar1 = iVar9;
  iVar2 = *(int *)(param_2 + iVar2 + 4);
  piVar1[1] = -1;
  if (iVar2 == 0) goto LAB_0005e9f8;
  if (iVar9 != 0) goto LAB_0005e9f2;
  do {
    FUN_000812cc();
LAB_0005e9f2:
    iVar2 = FUN_00090300();
    piVar1[1] = iVar2;
LAB_0005e9f8:
    if (*piVar1 < 0) {
      *piVar1 = 0;
    }
    if (iVar5 << 0x1f < 0) {
      piVar1[8] = 1;
      piVar1[5] = piVar1[5] | 0xf;
      FUN_0008b6e8(piVar1[9],0xff,piVar1[7]);
    }
    if (-1 < iVar5 << 0x1e) goto LAB_0005ea36;
    iVar2 = FUN_00097a02(&DAT_000b23d0,local_34[0]);
  } while (iVar2 == -1);
  piVar1[5] = piVar1[5] | (uint)(byte)(&DAT_000b2486)[iVar2];
LAB_0005ea36:
  if ((iVar5 << 0x1c < 0) || (piVar1[5] == 0)) {
    piVar1[5] = piVar1[5] | 1;
  }
  if (iVar5 << 0x1d < 0) {
    piVar1[8] = 1;
    iVar2 = FUN_0008bedc(local_38,&LAB_000bc3be_1);
    while (iVar2 != 0) {
      iVar5 = FUN_0008b8ec(iVar2,&LAB_000b22d2_1);
      if (iVar5 == 0) {
        FUN_0008b6e8(DAT_000d9a80[9],0xff,DAT_000d9a80[7]);
      }
      else {
        uVar8 = FUN_00090300(iVar2);
        if ((uint)DAT_000d9a80[2] <= uVar8) {
                    /* WARNING: Subroutine does not return */
          FUN_000974c8(&LAB_000b22d6_1);
        }
        uVar4 = uVar8 + 1 >> 3;
        *(byte *)(DAT_000d9a80[9] + uVar4) =
             (byte)(1 << (uVar8 + 1 & 7)) | *(byte *)(DAT_000d9a80[9] + uVar4);
      }
      iVar2 = FUN_0008bedc(0,&LAB_000bc3be_1);
    }
  }
  piVar1 = DAT_000d9a80;
  if (DAT_000d9a80[8] == 0) {
    *(undefined1 *)DAT_000d9a80[9] = 1;
  }
  FUN_00095a14(piVar1 + 0x22);
  FUN_0005e590(piVar1 + 0x22);
  piVar1 = DAT_000d9a80;
  piVar7 = DAT_000d9a80 + 0x10;
  if (1 < (uint)DAT_000d9a80[2]) {
    piVar1[0x10] = 0;
    piVar1[0x11] = 0;
    FUN_0005c5f4(piVar7);
  }
  FUN_0005e774(piVar1[0x16],piVar1 + 10,piVar7);
  if (piVar1[5] << 0x1e < 0) {
    FUN_0005cbdc(piVar1[0x19]);
  }
  if ((piVar1[5] & 6U) != 0) {
    FUN_0005e5f8("/proc/interrupts",piVar1 + 0x1c,piVar1[3],0);
  }
  if (piVar1[5] << 0x1c < 0) {
    FUN_0005e5f8("/proc/softirqs",piVar1 + 0x1f,piVar1[4],0);
  }
  if (*piVar1 == 0) {
    piVar1[0x2d] = piVar1[0x22];
    piVar1[0x2e] = piVar1[0x23];
    piVar1[0x2f] = piVar1[0x24];
    piVar1[0x30] = piVar1[0x25];
    iVar2 = piVar1[2] + 1;
    piVar1[0x31] = piVar1[0x26];
    piVar1[0x32] = piVar1[0x27];
    piVar1[0x33] = piVar1[0x28];
    piVar1[0x34] = piVar1[0x29];
    piVar1[0x35] = piVar1[0x2a];
    piVar1[0x36] = piVar1[0x2b];
    piVar1[0x37] = piVar1[0x2c];
    FUN_0008b6e8(piVar1[0x17],0,piVar1[2] * 0x48 + 0x48);
    FUN_0008b6e8(piVar1[0x1a],0,iVar2 * 8);
    FUN_0008b6e8(piVar1[0x1d],0,piVar1[3] * iVar2 * 0x14);
    FUN_0008b6e8(piVar1[0x20],0,piVar1[4] * iVar2 * 0x14);
    FUN_0005e8a4(0);
  }
  else {
    FUN_0005e5d8(0);
    piVar1[0x38] = piVar1[0x22];
    piVar1[0x39] = piVar1[0x23];
    piVar1[0x3a] = piVar1[0x24];
    piVar1[0x3b] = piVar1[0x25];
    piVar1[0x3c] = piVar1[0x26];
    piVar1[0x3d] = piVar1[0x27];
    piVar1[0x3e] = piVar1[0x28];
    piVar1[0x3f] = piVar1[0x29];
    piVar1[0x40] = piVar1[0x2a];
    piVar1[0x41] = piVar1[0x2b];
    piVar1[0x42] = piVar1[0x2c];
    piVar1[0xe] = piVar1[10];
    piVar1[0xf] = piVar1[0xb];
    piVar1[0x14] = piVar1[0x10];
    piVar1[0x15] = piVar1[0x11];
    iVar2 = piVar1[2] + 1;
    FUN_0009d99a(piVar1[0x18],piVar1[0x16],piVar1[2] * 0x48 + 0x48);
    FUN_0009d99a(piVar1[0x1b],piVar1[0x19],iVar2 * 8);
    FUN_0009d99a(piVar1[0x1e],piVar1[0x1c],iVar2 * piVar1[3] * 0x14);
    if (piVar1[5] << 0x1c < 0) {
      FUN_0009d99a(piVar1[0x21],piVar1[0x1f],iVar2 * piVar1[4] * 0x14);
    }
    uVar8 = 1;
    while( true ) {
      FUN_0009edc2();
      FUN_0008b6e8(piVar1[uVar8 + 0x16] + 0x48,0,piVar1[2] * 0x48);
      piVar7 = piVar1 + (uVar8 + 8) * 2;
      FUN_00095a14(piVar1 + uVar8 * 0xb + 0x22);
      if (1 < (uint)piVar1[2]) {
        piVar7[0] = 0;
        piVar7[1] = 0;
        FUN_0005c5f4(piVar7);
      }
      FUN_0005e774(piVar1[uVar8 + 0x16],piVar1 + (uVar8 + 8) * 2 + -6,piVar7);
      if (piVar1[5] << 0x1e < 0) {
        FUN_0005cbdc(piVar1[uVar8 + 0x19]);
      }
      if ((piVar1[5] & 6U) != 0) {
        uVar4 = piVar1[2];
        for (uVar6 = 1; uVar6 <= uVar4; uVar6 = uVar6 + 1) {
          *(undefined8 *)(piVar1[uVar8 + 0x19] + uVar6 * 8) = 0;
        }
        FUN_0005e5f8("/proc/interrupts",piVar1 + 0x1c,piVar1[3],uVar8);
      }
      if (piVar1[5] << 0x1c < 0) {
        FUN_0005e5f8("/proc/softirqs",piVar1 + 0x1f,piVar1[4],uVar8);
      }
      FUN_0005e8a4(uVar8);
      if ((0 < piVar1[1]) && (iVar2 = piVar1[1] + -1, piVar1[1] = iVar2, iVar2 == 0)) break;
      uVar8 = uVar8 ^ 1;
    }
    FUN_00011e88(2,uVar8,&LAB_000b22f0);
  }
  return 0;
}
