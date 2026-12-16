// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 gcoOS_Allocate、memset、FUN_00026a0c、gcoOS_DeviceControl、gcoOS_DebugStatus2Name，操作全局量 DAT_00055540、LAB_000277b6，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002700c
// 地址：0x2700c
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int FUN_0002700c(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  uint *puVar9;
  size_t __n;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  bool bVar21;
  undefined4 *local_170;
  void *local_16c;
  undefined4 local_168 [2];
  int local_160;
  undefined4 local_148;
  undefined4 local_144;
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 local_138;
  undefined4 local_134;
  undefined4 local_130;
  undefined4 local_12c;
  undefined4 local_128;
  undefined4 local_124;
  undefined4 local_108;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;

  DAT_00055540 = DAT_00055540 + 1;
  iVar3 = gcoOS_Allocate(0,0x8a0,&local_170);
  puVar2 = local_170;
  if (iVar3 < 0) goto LAB_000277b6;
  memset(local_170,0,0x8a0);
  *puVar2 = 0x44524148;
  iVar3 = FUN_00026a0c(puVar2);
  if (-1 < iVar3) {
    DAT_00055540 = DAT_00055540 + 1;
    puVar2[0x1b] = puVar2 + 9;
    puVar2[1] = param_2;
    local_168[0] = 1;
    iVar3 = gcoOS_DeviceControl(0,30000,local_168,0x140,local_168,0x140);
    if (iVar3 < 0) {
      gcoOS_DebugStatus2Name();
      DAT_00055540 = DAT_00055540 + 1;
    }
    else {
      puVar2[9] = local_148;
      DAT_00055540 = DAT_00055540 + 1;
      puVar2[10] = local_144;
      puVar2[0xb] = local_140;
      puVar2[0xc] = local_13c;
      puVar2[0xd] = local_138;
      puVar2[0xe] = local_134;
      puVar2[0xf] = local_130;
      puVar2[0x10] = local_12c;
      puVar2[0x11] = local_128;
      puVar2[0x12] = local_124;
      puVar2[0x17] = local_108;
      puVar2[0x18] = local_f0;
      puVar2[0x19] = local_ec;
      puVar2[0x1a] = local_e8;
    }
    puVar9 = (uint *)puVar2[0x1b];
    uVar5 = puVar9[2];
    puVar2[0x210] = 1;
    puVar2[0x1fd] = 0;
    puVar2[0x1fc] = 0;
    puVar2[0x211] = 0;
    puVar2[0x1fb] = (uVar5 & 0x3ff) >> 9;
    puVar2[0x212] = 0;
    puVar2[0x213] = 0;
    puVar2[0x214] = 0;
    puVar2[0x1fe] = (puVar9[2] & 0xfffff) >> 0x13;
    if (puVar9[1] == 0x4310) {
      puVar2[0x1ff] = 1;
      puVar2[0x200] = 0;
    }
    else {
      puVar2[0x1ff] = 0;
    }
    puVar2[0x201] = (puVar9[5] & 0x7ffffff) >> 0x1a;
    uVar5 = puVar9[4];
    puVar2[0x219] = 0;
    puVar2[0x1ea] = 0;
    puVar2[0x1eb] = 0;
    puVar2[0x21c] = (uVar5 & 0x1fffffff) >> 0x1c;
    puVar2[0x1ec] = 0;
    puVar2[0x1ed] = 0;
    *(undefined1 *)(puVar2 + 0x1ee) = 0;
    puVar2[0x1ef] = 0;
    puVar2[0x1f1] = 0;
    *(undefined1 *)(puVar2 + 0x1f2) = 0;
    puVar2[499] = 0;
    puVar2[0x1f5] = 0;
    *(undefined1 *)(puVar2 + 0x1f6) = 0;
    puVar2[0x1f7] = 0;
    puVar2[0x1f0] = 0x1800;
    puVar2[500] = 0x2a00;
    puVar2[0x1f8] = 0x2800;
    puVar2[0x210] = ((puVar9[0xf] ^ 0x100) & 0x1ff) >> 8;
    puVar2[0x211] = puVar9[0xf] & 0x200;
    uVar5 = puVar9[7];
    if ((int)(uVar5 << 5) < 0) {
      memcpy(local_168,&DAT_000386d8,0x90);
      iVar3 = gcoOS_Allocate(0,0x90,puVar2 + 0x213);
      if (-1 < iVar3) {
        memcpy((void *)puVar2[0x213],local_168,0x90);
        puVar2[0x212] = 0x24;
        if ((puVar2[0x214] == 0) &&
           (iVar3 = FUN_00028238(puVar2,0x10,0x10,0xd1,0,puVar2 + 0x214), -1 < iVar3)) {
          iVar3 = 0;
          do {
            iVar16 = puVar2[0x213];
            iVar7 = *(int *)(iVar16 + iVar3);
            bVar21 = iVar7 == 0x804048a;
            if (bVar21) {
              iVar16 = iVar16 + iVar3;
              iVar7 = *(int *)(puVar2[0x214] + 0x7c);
            }
            iVar3 = iVar3 + 4;
            if (bVar21) {
              *(int *)(iVar16 + 4) = iVar7;
            }
          } while (iVar3 != 0x90);
        }
      }
      puVar9 = (uint *)puVar2[0x1b];
      uVar5 = puVar9[7];
    }
    uVar15 = puVar9[2];
    uVar4 = *puVar9;
    uVar18 = puVar9[1];
    uVar17 = puVar9[6];
    DAT_00055540 = DAT_00055540 + 1;
    uVar20 = puVar9[4];
    uVar12 = puVar9[5];
    uVar8 = puVar9[8];
    puVar2[0x29] = 0;
    puVar2[0x39] = ((uVar15 ^ 0x100000) & 0x1fffff) >> 0x14;
    puVar2[0x28] = (uVar15 & 0x1ffffff) >> 0x18;
    puVar2[0x95] = (uVar5 & 0x1fffff) >> 0x14;
    if (puVar2[0x8d] != 0) {
      puVar2[0xaa] = 1;
      puVar2[0xab] = 1;
      puVar2[0x97] = 1;
      puVar2[0x99] = 1;
      puVar2[0xa6] = 1;
      puVar2[0x9a] = 1;
      puVar2[0x9b] = 1;
      puVar2[0xa5] = 1;
      puVar2[0xb1] = 1;
      puVar2[0xdc] = 1;
      puVar2[0xdd] = 1;
    }
    bVar21 = (uVar20 & 2) == 0;
    puVar2[0xa9] = 0;
    puVar2[0xaf] = 0;
    puVar2[0xac] = (uVar5 & 0xfff) >> 0xb;
    puVar2[0xad] = (uint)!bVar21;
    if ((bVar21) && (puVar2[0x30] != 0)) {
      puVar2[0xb2] = 1;
    }
    puVar2[0xae] = (uVar20 & 0x1fffffff) >> 0x1c;
    if (puVar2[0x6d] == 0) {
      puVar2[0xb0] = 0;
      puVar2[0xb3] = (uVar12 & 0x7fffffff) >> 0x1e;
      if (puVar9[0xe] == 1) goto LAB_000277f6;
      uVar15 = puVar2[0x86];
joined_r0x000277fa:
      if (uVar15 != 0) goto LAB_00027280;
    }
    else {
      if (puVar2[0xb2] == 0) {
        puVar2[0xb0] = 0;
        puVar2[0xb3] = (uVar12 & 0x7fffffff) >> 0x1e;
        uVar15 = puVar9[0xe];
      }
      else {
        puVar2[0xb0] = 1;
        puVar2[0xb3] = (uVar12 & 0x7fffffff) >> 0x1e;
        uVar15 = puVar9[0xe];
      }
      if (uVar15 == 1) {
LAB_000277f6:
        uVar15 = uVar20 & 0x100000;
        goto joined_r0x000277fa;
      }
LAB_00027280:
      puVar2[0xb4] = 1;
    }
    puVar2[0xb5] = (uVar17 & 0x7f) >> 6;
    puVar2[0xba] = (uVar20 & 0xff) >> 7;
    puVar2[0xbb] = (uVar12 & 0xff) >> 7;
    puVar2[0xbc] = (uVar8 & 0x3ff) >> 9;
    puVar2[0xbd] = (uVar8 & 0x1f) >> 4;
    if (((int)(uVar8 << 0x17) < 0) && ((int)(uVar5 << 7) < 0)) {
      puVar2[0xc6] = 1;
      puVar2[200] = 1;
    }
    if ((uVar8 & 0x200) != 0) {
      puVar2[0xbe] = 1;
      puVar2[0xbf] = 1;
      puVar2[0xc0] = 1;
      puVar2[0xc1] = 1;
      puVar2[0xc2] = 1;
      puVar2[0xc3] = 1;
      puVar2[0xc4] = 1;
      puVar2[0xc5] = 1;
      puVar2[199] = 1;
      puVar2[0xcf] = 1;
      puVar2[0xd0] = 1;
    }
    puVar2[0xd1] = (uVar5 & 0xfffffff) >> 0x1b;
    uVar15 = puVar9[0xe];
    puVar2[0xcb] = (uVar5 & 0x3ffffff) >> 0x19;
    puVar2[0xc9] = (uint)(1 < uVar15);
    puVar2[0xd2] = uVar12 >> 0x1f;
    if (uVar4 == 0x880) {
      uVar5 = 0;
    }
    else {
      uVar5 = (uVar20 & 0xffffff) >> 0x17;
    }
    puVar2[0xca] = uVar5;
    puVar2[0xcc] = (uVar17 & 0xfff) >> 0xb;
    puVar2[0xcd] = (uVar12 & 0x7ffff) >> 0x12;
    puVar2[0xce] = (uVar17 & 0x7ffffff) >> 0x1a;
    if (((((uVar4 == 0x4000 && uVar18 == 0x5245) || (uVar18 == 0x5309 && uVar4 == 0x5000)) ||
         (uVar18 == 0x5410 && (uVar4 == 0x5200 || uVar4 == 0x2500))) ||
        (((uVar18 & 0xfffffffd) == 0x5420 && uVar4 == 0x6400 ||
         (uVar18 == 0x5434 && uVar4 == 0x5000)))) &&
       (((uVar17 & 0x4000000) != 0 || (puVar2[0x6a] != 0)))) {
      puVar2[0x2f] = 0;
    }
    else if (puVar2[0x2f] != 0) {
      puVar2[0x42] = 0;
    }
    bVar21 = uVar18 == 0x5340;
    if (uVar18 < 0x5341) {
      bVar21 = uVar4 == 800;
    }
    if (bVar21) {
      puVar2[0x4e] = 1;
    }
    if ((puVar2[0x8c] != 0) && (puVar9[0xe] == 1)) {
      puVar2[0xd4] = 1;
    }
    if ((int)(uVar8 << 4) < 0) {
      puVar2[0xda] = 1;
      puVar2[0xde] = 1;
    }
    else if (0x5450 < uVar18 || uVar4 == 0x1500 && uVar18 == 0x5246) {
      puVar2[0xda] = 1;
    }
    uVar6 = 0x5337;
    if (uVar4 == 0x420 && uVar18 == 0x5337) {
      uVar6 = 1;
    }
    puVar2[0xd8] = (uVar8 & 0x3ffff) >> 0x11;
    if (uVar4 == 0x420 && uVar18 == 0x5337) {
      puVar2[0xd5] = uVar6;
    }
    bVar21 = (uVar8 & 0x4000) != 0;
    puVar2[0xdf] = (uint)bVar21;
    if (bVar21) {
      puVar2[0xe0] = 1;
      puVar2[0xe1] = 1;
      puVar2[0x90] = 1;
      puVar2[0xe2] = 1;
    }
    if ((int)(uVar8 << 3) < 0) {
      uVar5 = 1;
    }
    else {
      uVar5 = puVar9[0x11] & 1;
    }
    puVar2[0xd9] = uVar5;
    uVar5 = puVar9[6];
    uVar8 = puVar9[7];
    uVar4 = puVar9[5];
    uVar17 = uVar8 & 0x20000000;
    uVar12 = uVar4 & 0x20000;
    bVar21 = uVar17 != 0;
    uVar15 = puVar9[4];
    if (bVar21 || uVar12 != 0) {
      uVar17 = 1;
    }
    uVar18 = puVar9[8];
    if (!bVar21 && uVar12 == 0) {
      uVar17 = 0;
    }
    uVar20 = puVar9[1];
    bVar21 = (puVar9[3] & 0x20000000) != 0;
    bVar1 = (uVar4 & 0x400000) != 0;
    uVar11 = (puVar9[3] & 0xff) >> 7;
    uVar13 = (uint)(bVar21 || bVar1);
    if (!bVar21 && !bVar1) {
      uVar13 = 0;
    }
    uVar10 = *puVar9;
    uVar19 = puVar9[2];
    uVar14 = (uVar4 & 0x3ffff) >> 0x11;
    puVar2[0x2a] = uVar11;
    puVar2[0x50] = uVar11;
    puVar2[0x4f] = uVar11;
    puVar2[0xb7] = (uVar18 & 0xfff) >> 0xb;
    puVar2[0x57] = uVar17;
    uVar11 = (uVar5 & 7) >> 2;
    puVar2[0x5f] = (uint)((uVar4 & 0x200000) != 0 || (uVar5 & 4) != 0);
    puVar2[0x4d] = uVar13;
    uVar17 = (uVar15 & 0x1ffff) >> 0x10;
    puVar2[0x56] = uVar14;
    puVar2[0x4b] = uVar17;
    puVar2[0x4c] = uVar17;
    puVar2[0x66] = uVar11;
    puVar2[0x77] = uVar11;
    puVar2[0x68] = uVar11;
    puVar2[0xb9] = uVar11;
    puVar2[0x1c] = (uVar19 & 0x3ff) >> 9;
    puVar2[0x3a] = (uVar19 & 0x7f) >> 6;
    puVar2[0x53] = (uVar4 & 0x1ffff) >> 0x10;
    uVar17 = (uVar8 & 0x7ffffff) >> 0x1a;
    puVar2[0xb6] = uVar14;
    if (uVar20 < 0x4310) {
      puVar2[0x4f] = 0;
      puVar2[0x50] = 0;
    }
    else if (uVar20 == 0x4310) {
      puVar2[0x4f] = 0;
      puVar2[0x50] = 1;
    }
    else if (0x43ff < uVar20) {
      puVar2[0x4f] = 1;
      puVar2[0x50] = 1;
    }
    uVar11 = (uVar5 & 0xffffff) >> 0x17;
    puVar2[0x74] = uVar11;
    puVar2[0x72] = (uVar4 & 0x1fffffff) >> 0x1c;
    if (uVar10 < 0x521) {
      uVar11 = 0;
    }
    if (uVar11 != 0) {
      puVar2[0x75] = 1;
    }
    puVar2[0x89] = (uVar8 & 0x1fff) >> 0xc;
    puVar2[0x8a] = (uint)((uVar8 & 0x20001000) != 0);
    puVar2[0x8e] = (uint)((uVar15 & 0x40000) != 0 || (uVar8 & 0x20000) != 0);
    puVar2[0x88] = (uVar8 & 0x3f) >> 5;
    if ((uVar8 & 0x20001000) == 0) {
      if (uVar12 == 0) {
        puVar2[0x92] = 0;
        puVar2[0x93] = 0;
        puVar2[0x91] = 0;
      }
      else if (((uVar5 & 0x20000) == 0) && (uVar20 < 0x5303 || uVar10 != 800)) {
        puVar2[0x91] = 0;
        puVar2[0x92] = 1;
        puVar2[0x93] = 0;
      }
      else {
        puVar2[0x91] = 0;
        puVar2[0x92] = 0;
        puVar2[0x93] = 1;
      }
    }
    else {
      puVar2[0x92] = 1;
      puVar2[0x93] = 1;
      puVar2[0x91] = 1;
    }
    uVar12 = uVar17;
    if ((uVar18 & 0x80) != 0) {
      uVar12 = 1;
    }
    puVar2[0x65] = uVar5 & 1;
    uVar15 = (uint)((uVar5 & 0x20000) != 0 || (uVar8 & 0x4000000) != 0);
    bVar21 = (uVar18 & 0x10000) != 0;
    if (bVar21) {
      uVar12 = 0;
    }
    uVar20 = (uVar8 & 0x7fffff) >> 0x16;
    puVar2[0xa7] = (uVar4 & 0x1fffff) >> 0x14;
    DAT_00055540 = DAT_00055540 + 1;
    puVar2[0x9c] = uVar17;
    puVar2[0x21a] = uVar15;
    puVar2[0x21b] = uVar15;
    puVar2[0xd3] = uVar15;
    puVar2[0xa3] = (uVar5 & 0x3ffff) >> 0x11;
    puVar2[0xa4] = uVar12;
    puVar2[0xdb] = (uVar18 & 0x3fff) >> 0xd;
    puVar2[0xd7] = (uint)bVar21;
    puVar2[0x94] = uVar20;
    puVar2[0xb8] = uVar20;
    puVar2[0xa2] = (uVar8 & 0x3fffff) >> 0x15;
    puVar2[0xd6] = (uVar8 & 0xffffff) >> 0x17;
    uVar5 = *puVar9;
    uVar4 = puVar9[1];
    DAT_00055540 = DAT_00055540 + 1;
    if (uVar5 == 0x2000 && uVar4 == 0x5118) {
      puVar2[0xe6] = 1;
    }
    else if (uVar5 == 0x4000) {
      if ((uVar4 & 0xfff0) == 0x5410 ||
          (uVar4 == 0x5421 || ((uVar4 & 0xfff0) == 0x5240 || (uVar4 & 0xffe0) == 0x5300)))
      goto LAB_00027688;
    }
    else if ((uVar5 == 0x2200 && uVar4 == 0x5244) || (uVar5 == 0x1500 && uVar4 == 0x5246)) {
LAB_00027688:
      puVar2[0xe5] = 1;
    }
    local_168[0] = 0x28;
    local_134 = 0;
    DAT_00055540 = DAT_00055540 + 1;
    iVar3 = gcoOS_DeviceControl(0,30000,local_168,0x140,local_168,0x140);
    if ((-1 < iVar3) && (iVar3 = local_160, -1 < local_160)) {
      iVar16 = 3;
      puVar2[2] = local_148;
      puVar2[3] = local_140;
      puVar2[4] = local_138;
      do {
        iVar3 = gcoOS_AllocateSharedMemory(0,0x40,&local_16c);
        if (iVar3 < 0) goto LAB_000277ae;
        memset(local_16c,0,0x40);
        if (puVar2[8] == 0) {
          *(void **)((int)local_16c + 0x30) = local_16c;
          *(undefined4 *)((int)local_16c + 0x34) = 0;
          *(void **)((int)local_16c + 0x38) = local_16c;
          *(undefined4 *)((int)local_16c + 0x3c) = 0;
          puVar2[8] = local_16c;
        }
        else {
          *(undefined4 *)((int)local_16c + 0x38) = puVar2[8];
          *(undefined4 *)((int)local_16c + 0x3c) = 0;
          uVar6 = *(undefined4 *)(puVar2[8] + 0x34);
          *(undefined4 *)((int)local_16c + 0x30) = *(undefined4 *)(puVar2[8] + 0x30);
          *(undefined4 *)((int)local_16c + 0x34) = uVar6;
          iVar3 = *(int *)(puVar2[8] + 0x30);
          *(void **)(iVar3 + 0x38) = local_16c;
          *(undefined4 *)(iVar3 + 0x3c) = 0;
          iVar3 = puVar2[8];
          *(void **)(iVar3 + 0x30) = local_16c;
          *(undefined4 *)(iVar3 + 0x34) = 0;
        }
        if (puVar2[3] != 0) {
          __n = puVar2[3] << 2;
          iVar3 = gcoOS_AllocateSharedMemory(0,__n,&local_170);
          if (iVar3 < 0) goto LAB_000277ae;
          *(size_t *)((int)local_16c + 0x20) = __n;
          *(undefined4 **)((int)local_16c + 0x18) = local_170;
          *(undefined4 *)((int)local_16c + 0x1c) = 0;
          memset(local_170,0,__n);
          iVar3 = gcoOS_AllocateSharedMemory(0,__n,&local_170);
          if (iVar3 < 0) goto LAB_000277ae;
          *(undefined4 **)((int)local_16c + 0x28) = local_170;
          *(undefined4 *)((int)local_16c + 0x2c) = 0;
        }
        if (puVar2[4] != 0) {
          iVar3 = gcoOS_AllocateSharedMemory(0,puVar2[4] * 0xc,&local_170);
          if (iVar3 < 0) goto LAB_000277ae;
          *(undefined4 **)((int)local_16c + 0x10) = local_170;
          *(undefined4 *)((int)local_16c + 0x14) = 0;
        }
        FUN_00026848(local_16c);
        iVar16 = iVar16 + -1;
      } while (iVar16 != 0);
      iVar3 = gcoBUFFER_Construct(param_1,puVar2,puVar2[2],0x20000,puVar2[1],puVar2 + 5);
      if ((-1 < iVar3) && (iVar3 = FUN_000237e8(0,puVar2 + 7), -1 < iVar3)) {
        puVar2[6] = (uint)(puVar2[0x1fb] != 0);
        iVar3 = gcoOS_CreateSignal(0,0,puVar2 + 0x1fa);
        if (-1 < iVar3) {
          FUN_0002d5b8(puVar2);
          puVar2[0x21d] = 0;
          *param_3 = puVar2;
          DAT_00055540 = DAT_00055540 + 2;
          return 0;
        }
      }
    }
  }
LAB_000277ae:
  FUN_00026de4(puVar2,param_2);
LAB_000277b6:
  *param_3 = 0;
  gcoOS_DebugStatus2Name(iVar3);
  DAT_00055540 = DAT_00055540 + 1;
  return iVar3;
}
