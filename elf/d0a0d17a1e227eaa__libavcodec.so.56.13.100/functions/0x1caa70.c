// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_mallocz、av_buffer_create、av_freep、av_log、LZCOUNT，使用字符串 "Decoding PPS "，并访问全局量 LAB_001cb81c，根据条件分支处理。
// 名称：FUN_001caa70
// 地址：0x1caa70
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_001caa70(int param_1)

{
  undefined1 auVar1 [16];
  undefined1 uVar2;
  byte bVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  uint *puVar9;
  undefined4 uVar10;
  int iVar11;
  int *piVar12;
  uint uVar13;
  undefined4 uVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  uint *puVar21;
  undefined1 *puVar22;
  undefined1 *puVar23;
  undefined4 uVar24;
  int iVar25;
  int *piVar26;
  uint uVar27;
  undefined4 *puVar28;
  uint uVar29;
  int *piVar30;
  undefined4 *puVar31;
  uint *puVar32;
  int iVar33;
  uint uVar34;
  uint uVar35;
  uint *puVar36;
  uint *puVar37;
  byte *pbVar38;
  uint *puVar39;
  bool bVar40;
  undefined8 uVar41;
  int local_5c;
  uint local_54;
  int *local_4c;
  int local_30;
  uint *local_2c [2];

  iVar33 = *(int *)(param_1 + 0x88);
  local_2c[0] = (uint *)av_mallocz(0x69c);
  if (local_2c[0] == (uint *)0x0) {
    return -0xc;
  }
  uVar27 = 0;
  local_30 = av_buffer_create(local_2c[0],0x69c,0x1c4e31,0,0);
  if (local_30 == 0) {
    av_freep(local_2c);
    return -0xc;
  }
  av_log(*(undefined4 *)(param_1 + 4),0x30,"Decoding PPS\n");
  puVar36 = local_2c[0];
  *(undefined1 *)((int)local_2c[0] + 0x39) = 0;
  *(undefined2 *)(local_2c[0] + 0xd) = 0x101;
  *(undefined1 *)((int)local_2c[0] + 0x65d) = 2;
  uVar29 = *(uint *)(iVar33 + 0xd4);
  uVar5 = *(uint *)(iVar33 + 0xdc);
  puVar9 = *(uint **)(iVar33 + 0xcc);
  local_2c[0][0xf] = 0;
  uVar17 = uVar29 + 0x10;
  if (uVar5 <= uVar29 + 0x10) {
    uVar17 = uVar5;
  }
  local_2c[0][0x10] = 0;
  local_2c[0][0xb] = 1;
  local_2c[0][0xc] = 1;
  uVar15 = *(uint *)((int)puVar9 + (uVar29 >> 3));
  uVar34 = *(uint *)((int)puVar9 + (uVar17 >> 3));
  iVar25 = LZCOUNT((uVar15 << 0x18 | (uVar15 >> 8 & 0xff) << 0x10 | (uVar15 >> 0x10 & 0xff) << 8 |
                   uVar15 >> 0x18) << (uVar29 & 7) & 0xffff0000 |
                   ((uVar34 << 0x18 | (uVar34 >> 8 & 0xff) << 0x10 | (uVar34 >> 0x10 & 0xff) << 8 |
                    uVar34 >> 0x18) << (uVar17 & 7)) >> 0x10 | 1);
  if (iVar25 < (int)-uVar29) {
    uVar29 = 0;
    puVar37 = puVar9;
  }
  else {
    iVar16 = uVar5 - uVar29;
    if (iVar25 < iVar16) {
      iVar16 = iVar25;
    }
    uVar29 = uVar29 + iVar16;
    uVar27 = uVar29 & 7;
    puVar37 = (uint *)((int)puVar9 + (uVar29 >> 3));
  }
  uVar17 = iVar25 + 1;
  *(uint *)(iVar33 + 0xd4) = uVar29;
  if (uVar17 < 0x1a) {
    uVar34 = *puVar37;
    uVar15 = uVar17 + uVar29;
    if (uVar5 <= uVar17 + uVar29) {
      uVar15 = uVar5;
    }
    *(uint *)(iVar33 + 0xd4) = uVar15;
    uVar27 = ((uVar34 << 0x18 | (uVar34 >> 8 & 0xff) << 0x10 | (uVar34 >> 0x10 & 0xff) << 8 |
              uVar34 >> 0x18) << uVar27) >> (0x20 - uVar17 & 0xff);
  }
  else {
    uVar34 = *puVar37;
    uVar35 = iVar25 - 0xf;
    uVar17 = uVar29 + 0x10;
    if (uVar5 <= uVar29 + 0x10) {
      uVar17 = uVar5;
    }
    *(uint *)(iVar33 + 0xd4) = uVar17;
    uVar29 = *(uint *)((int)puVar9 + (uVar17 >> 3));
    uVar15 = uVar35 + uVar17;
    if (uVar5 <= uVar35 + uVar17) {
      uVar15 = uVar5;
    }
    *(uint *)(iVar33 + 0xd4) = uVar15;
    uVar27 = ((uVar29 << 0x18 | (uVar29 >> 8 & 0xff) << 0x10 | (uVar29 >> 0x10 & 0xff) << 8 |
              uVar29 >> 0x18) << (uVar17 & 7)) >> (0x20 - uVar35 & 0xff) |
             (((uVar34 << 0x18 | (uVar34 >> 8 & 0xff) << 0x10 | (uVar34 >> 0x10 & 0xff) << 8 |
               uVar34 >> 0x18) << uVar27) >> 0x10) << (uVar35 & 0xff);
  }
  if (0xff < uVar27 - 1) {
    iVar25 = -0x41444e49;
    av_log(*(undefined4 *)(param_1 + 4),0x10,"PPS id out of range: %d\n");
    goto LAB_001cb81c;
  }
  uVar29 = *(uint *)((int)puVar9 + (uVar15 >> 3));
  uVar17 = uVar15 + 0x10;
  if (uVar5 <= uVar15 + 0x10) {
    uVar17 = uVar5;
  }
  uVar34 = *(uint *)((int)puVar9 + (uVar17 >> 3));
  iVar25 = LZCOUNT((uVar29 << 0x18 | (uVar29 >> 8 & 0xff) << 0x10 | (uVar29 >> 0x10 & 0xff) << 8 |
                   uVar29 >> 0x18) << (uVar15 & 7) & 0xffff0000 |
                   ((uVar34 << 0x18 | (uVar34 >> 8 & 0xff) << 0x10 | (uVar34 >> 0x10 & 0xff) << 8 |
                    uVar34 >> 0x18) << (uVar17 & 7)) >> 0x10 | 1);
  if (iVar25 < (int)-uVar15) {
    uVar17 = 0;
    uVar15 = 0;
    *(undefined4 *)(iVar33 + 0xd4) = 0;
    puVar37 = puVar9;
    if (iVar25 + 1U < 0x1a) goto LAB_001cac0c;
LAB_001cb9b8:
    uVar35 = *puVar37;
    uVar34 = iVar25 - 0xf;
    uVar29 = uVar15 + 0x10;
    if (uVar5 <= uVar15 + 0x10) {
      uVar29 = uVar5;
    }
    *(uint *)(iVar33 + 0xd4) = uVar29;
    uVar19 = *(uint *)((int)puVar9 + (uVar29 >> 3));
    uVar15 = uVar29 + uVar34;
    if (uVar5 <= uVar29 + uVar34) {
      uVar15 = uVar5;
    }
    *(uint *)(iVar33 + 0xd4) = uVar15;
    uVar17 = ((uVar19 << 0x18 | (uVar19 >> 8 & 0xff) << 0x10 | (uVar19 >> 0x10 & 0xff) << 8 |
              uVar19 >> 0x18) << (uVar29 & 7)) >> (0x20 - uVar34 & 0xff) |
             (((uVar35 << 0x18 | (uVar35 >> 8 & 0xff) << 0x10 | (uVar35 >> 0x10 & 0xff) << 8 |
               uVar35 >> 0x18) << uVar17) >> 0x10) << (uVar34 & 0xff);
    uVar29 = uVar17 - 1;
    *local_2c[0] = uVar29;
  }
  else {
    iVar16 = uVar5 - uVar15;
    if (iVar25 < iVar16) {
      iVar16 = iVar25;
    }
    uVar15 = uVar15 + iVar16;
    uVar17 = uVar15 & 7;
    *(uint *)(iVar33 + 0xd4) = uVar15;
    puVar37 = (uint *)((int)puVar9 + (uVar15 >> 3));
    if (0x19 < iVar25 + 1U) goto LAB_001cb9b8;
LAB_001cac0c:
    uVar29 = *puVar37;
    uVar15 = iVar25 + 1 + uVar15;
    if (uVar5 <= uVar15) {
      uVar15 = uVar5;
    }
    *(uint *)(iVar33 + 0xd4) = uVar15;
    uVar17 = ((uVar29 << 0x18 | (uVar29 >> 8 & 0xff) << 0x10 | (uVar29 >> 0x10 & 0xff) << 8 |
              uVar29 >> 0x18) << uVar17) >> (0x20U - (iVar25 + 1) & 0xff);
    uVar29 = uVar17 - 1;
    *local_2c[0] = uVar29;
  }
  if (0x1f < uVar29) {
    iVar25 = -0x41444e49;
    av_log(*(undefined4 *)(param_1 + 4),0x10,"SPS id out of range: %d\n",uVar29);
    goto LAB_001cb81c;
  }
  iVar25 = *(int *)(param_1 + uVar17 * 4 + 0xf8);
  if (iVar25 == 0) {
    iVar25 = -0x41444e49;
    av_log(*(undefined4 *)(param_1 + 4),0x10,"SPS %u does not exist.\n",uVar29);
    goto LAB_001cb81c;
  }
  iVar16 = *(int *)(iVar25 + 4);
  uVar17 = uVar15 >> 3;
  uVar29 = uVar15 & 7;
  uVar2 = (undefined1)(((uint)*(byte *)((int)puVar9 + uVar17) << uVar29 & 0xff) >> 7);
  if ((int)uVar15 < (int)uVar5) {
    uVar34 = uVar15 + 1;
    *(uint *)(iVar33 + 0xd4) = uVar34;
    *(undefined1 *)((int)local_2c[0] + 0x29) = uVar2;
    uVar17 = uVar34 >> 3;
    uVar29 = uVar34 & 7;
    if ((int)uVar34 < (int)uVar5) {
      uVar15 = uVar15 + 2;
    }
    pbVar38 = (byte *)((int)puVar9 + uVar17);
    if ((int)uVar34 < (int)uVar5) {
      uVar17 = uVar15 >> 3;
    }
    else {
      uVar15 = uVar34;
    }
    uVar35 = (uint)*pbVar38 << uVar29;
    if ((int)uVar34 < (int)uVar5) {
      uVar29 = uVar15 & 7;
    }
    uVar2 = (undefined1)((uVar35 & 0xff) >> 7);
  }
  else {
    *(uint *)(iVar33 + 0xd4) = uVar15;
    *(undefined1 *)((int)local_2c[0] + 0x29) = uVar2;
    uVar2 = (undefined1)(((uint)*(byte *)((int)puVar9 + uVar17) << uVar29 & 0xff) >> 7);
  }
  *(uint *)(iVar33 + 0xd4) = uVar15;
  *(undefined1 *)((int)local_2c[0] + 0x27) = uVar2;
  uVar34 = *(uint *)((int)puVar9 + uVar17);
  uVar17 = uVar15 + 3;
  if (uVar5 <= uVar15 + 3) {
    uVar17 = uVar5;
  }
  *(uint *)(iVar33 + 0xd4) = uVar17;
  uVar15 = uVar17 >> 3;
  uVar35 = uVar17 & 7;
  local_2c[0][0x196] =
       ((uVar34 << 0x18 | (uVar34 >> 8 & 0xff) << 0x10 | (uVar34 >> 0x10 & 0xff) << 8 |
        uVar34 >> 0x18) << uVar29) >> 0x1d;
  uVar2 = (undefined1)(((uint)*(byte *)((int)puVar9 + uVar15) << uVar35 & 0xff) >> 7);
  if ((int)uVar17 < (int)uVar5) {
    uVar29 = uVar17 + 1;
    *(uint *)(iVar33 + 0xd4) = uVar29;
    *(undefined1 *)(local_2c[0] + 1) = uVar2;
    uVar15 = uVar29 >> 3;
    uVar35 = uVar29 & 7;
    if ((int)uVar29 < (int)uVar5) {
      uVar17 = uVar17 + 2;
    }
    pbVar38 = (byte *)((int)puVar9 + uVar15);
    if ((int)uVar29 < (int)uVar5) {
      uVar15 = uVar17 >> 3;
    }
    else {
      uVar17 = uVar29;
    }
    uVar34 = (uint)*pbVar38 << uVar35;
    if ((int)uVar29 < (int)uVar5) {
      uVar35 = uVar17 & 7;
    }
    uVar2 = (undefined1)((uVar34 & 0xff) >> 7);
  }
  else {
    *(uint *)(iVar33 + 0xd4) = uVar17;
    *(undefined1 *)(local_2c[0] + 1) = uVar2;
    uVar2 = (undefined1)(((uint)*(byte *)((int)puVar9 + uVar15) << uVar35 & 0xff) >> 7);
  }
  *(uint *)(iVar33 + 0xd4) = uVar17;
  *(undefined1 *)((int)local_2c[0] + 5) = uVar2;
  iVar25 = *(int *)(iVar33 + 0xd4);
  if (uVar17 + 0x10 <= uVar5) {
    uVar5 = uVar17 + 0x10;
  }
  uVar15 = *(uint *)((int)puVar9 + uVar15);
  uVar29 = *(uint *)((int)puVar9 + (uVar5 >> 3));
  uVar17 = *(uint *)(iVar33 + 0xdc);
  iVar18 = LZCOUNT((uVar15 << 0x18 | (uVar15 >> 8 & 0xff) << 0x10 | (uVar15 >> 0x10 & 0xff) << 8 |
                   uVar15 >> 0x18) << uVar35 & 0xffff0000 |
                   ((uVar29 << 0x18 | (uVar29 >> 8 & 0xff) << 0x10 | (uVar29 >> 0x10 & 0xff) << 8 |
                    uVar29 >> 0x18) << (uVar5 & 7)) >> 0x10 | 1);
  if (iVar18 < -iVar25) {
    uVar29 = 0;
    uVar5 = 0;
    *(undefined4 *)(iVar33 + 0xd4) = 0;
    puVar37 = puVar9;
    if (iVar18 + 1U < 0x1a) goto LAB_001cad8a;
LAB_001cbacc:
    uVar35 = *puVar37;
    uVar34 = iVar18 - 0xf;
    uVar15 = uVar5 + 0x10;
    if (uVar17 <= uVar5 + 0x10) {
      uVar15 = uVar17;
    }
    *(uint *)(iVar33 + 0xd4) = uVar15;
    uVar19 = *(uint *)((int)puVar9 + (uVar15 >> 3));
    uVar5 = uVar15 + uVar34;
    if (uVar17 <= uVar15 + uVar34) {
      uVar5 = uVar17;
    }
    *(uint *)(iVar33 + 0xd4) = uVar5;
    uVar29 = ((uVar19 << 0x18 | (uVar19 >> 8 & 0xff) << 0x10 | (uVar19 >> 0x10 & 0xff) << 8 |
              uVar19 >> 0x18) << (uVar15 & 7)) >> (0x20 - uVar34 & 0xff) |
             (((uVar35 << 0x18 | (uVar35 >> 8 & 0xff) << 0x10 | (uVar35 >> 0x10 & 0xff) << 8 |
               uVar35 >> 0x18) << uVar29) >> 0x10) << (uVar34 & 0xff);
  }
  else {
    iVar6 = uVar17 - iVar25;
    if (iVar18 < iVar6) {
      iVar6 = iVar18;
    }
    uVar5 = iVar25 + iVar6;
    uVar29 = uVar5 & 7;
    puVar37 = (uint *)((int)puVar9 + (uVar5 >> 3));
    *(uint *)(iVar33 + 0xd4) = uVar5;
    if (0x19 < iVar18 + 1U) goto LAB_001cbacc;
LAB_001cad8a:
    uVar15 = *puVar37;
    uVar5 = iVar18 + 1 + uVar5;
    if (uVar17 <= uVar5) {
      uVar5 = uVar17;
    }
    *(uint *)(iVar33 + 0xd4) = uVar5;
    uVar29 = ((uVar15 << 0x18 | (uVar15 >> 8 & 0xff) << 0x10 | (uVar15 >> 0x10 & 0xff) << 8 |
              uVar15 >> 0x18) << uVar29) >> (0x20U - (iVar18 + 1) & 0xff);
  }
  uVar15 = *(uint *)(iVar33 + 0xd4);
  local_2c[0][2] = uVar29;
  if (uVar15 + 0x10 <= uVar17) {
    uVar17 = uVar15 + 0x10;
  }
  uVar34 = *(uint *)((int)puVar9 + (uVar15 >> 3));
  uVar35 = *(uint *)((int)puVar9 + (uVar17 >> 3));
  uVar29 = *(uint *)(iVar33 + 0xdc);
  iVar25 = LZCOUNT((uVar34 << 0x18 | (uVar34 >> 8 & 0xff) << 0x10 | (uVar34 >> 0x10 & 0xff) << 8 |
                   uVar34 >> 0x18) << (uVar15 & 7) & 0xffff0000 |
                   ((uVar35 << 0x18 | (uVar35 >> 8 & 0xff) << 0x10 | (uVar35 >> 0x10 & 0xff) << 8 |
                    uVar35 >> 0x18) << (uVar17 & 7)) >> 0x10 | 1);
  if (iVar25 < (int)-uVar5) {
    uVar17 = 0;
    uVar5 = 0;
    *(undefined4 *)(iVar33 + 0xd4) = 0;
    puVar37 = puVar9;
    if (iVar25 + 1U < 0x1a) goto LAB_001cae14;
LAB_001cba6a:
    uVar35 = *puVar37;
    uVar34 = iVar25 - 0xf;
    uVar15 = uVar5 + 0x10;
    if (uVar29 <= uVar5 + 0x10) {
      uVar15 = uVar29;
    }
    *(uint *)(iVar33 + 0xd4) = uVar15;
    uVar19 = *(uint *)((int)puVar9 + (uVar15 >> 3));
    uVar5 = uVar15 + uVar34;
    if (uVar29 <= uVar15 + uVar34) {
      uVar5 = uVar29;
    }
    *(uint *)(iVar33 + 0xd4) = uVar5;
    uVar17 = (((uVar35 << 0x18 | (uVar35 >> 8 & 0xff) << 0x10 | (uVar35 >> 0x10 & 0xff) << 8 |
               uVar35 >> 0x18) << uVar17) >> 0x10) << (uVar34 & 0xff) |
             ((uVar19 << 0x18 | (uVar19 >> 8 & 0xff) << 0x10 | (uVar19 >> 0x10 & 0xff) << 8 |
              uVar19 >> 0x18) << (uVar15 & 7)) >> (0x20 - uVar34 & 0xff);
  }
  else {
    iVar18 = uVar29 - uVar5;
    if (iVar25 < iVar18) {
      iVar18 = iVar25;
    }
    uVar5 = uVar5 + iVar18;
    uVar17 = uVar5 & 7;
    puVar37 = (uint *)((int)puVar9 + (uVar5 >> 3));
    *(uint *)(iVar33 + 0xd4) = uVar5;
    if (0x19 < iVar25 + 1U) goto LAB_001cba6a;
LAB_001cae14:
    uVar15 = *puVar37;
    uVar5 = iVar25 + 1 + uVar5;
    if (uVar29 <= uVar5) {
      uVar5 = uVar29;
    }
    *(uint *)(iVar33 + 0xd4) = uVar5;
    uVar17 = ((uVar15 << 0x18 | (uVar15 >> 8 & 0xff) << 0x10 | (uVar15 >> 0x10 & 0xff) << 8 |
              uVar15 >> 0x18) << uVar17) >> (0x20U - (iVar25 + 1) & 0xff);
  }
  local_2c[0][3] = uVar17;
  uVar17 = *(uint *)((int)puVar9 + (uVar5 >> 3));
  uVar17 = (uVar17 << 0x18 | (uVar17 >> 8 & 0xff) << 0x10 | (uVar17 >> 0x10 & 0xff) << 8 |
           uVar17 >> 0x18) << (uVar5 & 7);
  if (uVar17 < 0x8000000) {
    uVar5 = LZCOUNT(uVar17 | 1) + uVar5;
    uVar17 = 0x1f - LZCOUNT(uVar17 | 1);
    if (uVar29 <= uVar5) {
      uVar5 = uVar29;
    }
    uVar15 = (0x20 - uVar17) + uVar5;
    uVar34 = *(uint *)((int)puVar9 + (uVar5 >> 3));
    if (uVar29 <= uVar15) {
      uVar15 = uVar29;
    }
    *(uint *)(iVar33 + 0xd4) = uVar15;
    uVar17 = ((uVar34 << 0x18 | (uVar34 >> 8 & 0xff) << 0x10 | (uVar34 >> 0x10 & 0xff) << 8 |
              uVar34 >> 0x18) << (uVar5 & 7)) >> (uVar17 & 0xff);
    uVar5 = uVar17 >> 1;
    if ((uVar17 & 1) != 0) {
      uVar5 = -uVar5;
    }
  }
  else {
    uVar15 = uVar5 + (byte)(&DAT_0043feb8)[uVar17 >> 0x17];
    if (uVar29 <= uVar5 + (byte)(&DAT_0043feb8)[uVar17 >> 0x17]) {
      uVar15 = uVar29;
    }
    *(uint *)(iVar33 + 0xd4) = uVar15;
    uVar5 = (uint)(char)(&DAT_0043fab8)[uVar17 >> 0x17];
  }
  uVar17 = uVar15 >> 3;
  local_2c[0][4] = uVar5;
  uVar5 = uVar15 & 7;
  uVar2 = (undefined1)(((uint)*(byte *)((int)puVar9 + uVar17) << uVar5 & 0xff) >> 7);
  if ((int)uVar15 < (int)uVar29) {
    uVar34 = uVar15 + 1;
    *(uint *)(iVar33 + 0xd4) = uVar34;
    *(undefined1 *)(local_2c[0] + 5) = uVar2;
    uVar5 = uVar34 & 7;
    uVar17 = uVar34 >> 3;
    uVar2 = (undefined1)(((uint)*(byte *)((int)puVar9 + uVar17) << uVar5 & 0xff) >> 7);
    if ((int)uVar29 <= (int)uVar34) goto LAB_001cb85c;
    uVar5 = uVar15 + 2;
    *(uint *)(iVar33 + 0xd4) = uVar5;
    *(undefined1 *)((int)local_2c[0] + 0x15) = uVar2;
    if ((int)uVar5 < (int)uVar29) {
      uVar15 = uVar15 + 3;
    }
    bVar3 = *(byte *)((int)puVar9 + (uVar5 >> 3));
    if ((int)uVar29 <= (int)uVar5) {
      uVar15 = uVar5;
    }
    *(uint *)(iVar33 + 0xd4) = uVar15;
    iVar25 = -((int)(((uint)bVar3 << (uVar5 & 7)) << 0x18) >> 0x1f);
    local_2c[0][6] = 0;
    *(char *)((int)local_2c[0] + 0x16) = (char)iVar25;
  }
  else {
    *(uint *)(iVar33 + 0xd4) = uVar15;
    *(undefined1 *)(local_2c[0] + 5) = uVar2;
    uVar2 = (undefined1)(((uint)*(byte *)((int)puVar9 + uVar17) << uVar5 & 0xff) >> 7);
    uVar34 = uVar15;
LAB_001cb85c:
    *(uint *)(iVar33 + 0xd4) = uVar34;
    *(undefined1 *)((int)local_2c[0] + 0x15) = uVar2;
    bVar3 = *(byte *)((int)puVar9 + uVar17);
    *(uint *)(iVar33 + 0xd4) = uVar34;
    iVar25 = -((int)(((uint)bVar3 << uVar5) << 0x18) >> 0x1f);
    local_2c[0][6] = 0;
    *(char *)((int)local_2c[0] + 0x16) = (char)iVar25;
    uVar15 = uVar34;
  }
  if (iVar25 != 0) {
    uVar17 = 0;
    uVar5 = *(uint *)((int)puVar9 + (uVar15 >> 3));
    if (uVar15 + 0x10 <= uVar29) {
      uVar29 = uVar15 + 0x10;
    }
    iVar18 = *(int *)(iVar33 + 0xd4);
    uVar34 = *(uint *)((int)puVar9 + (uVar29 >> 3));
    uVar35 = *(uint *)(iVar33 + 0xdc);
    iVar25 = LZCOUNT((uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
                     uVar5 >> 0x18) << (uVar15 & 7) & 0xffff0000 |
                     ((uVar34 << 0x18 | (uVar34 >> 8 & 0xff) << 0x10 | (uVar34 >> 0x10 & 0xff) << 8
                      | uVar34 >> 0x18) << (uVar29 & 7)) >> 0x10 | 1);
    if (iVar25 < -iVar18) {
      uVar5 = 0;
      puVar37 = puVar9;
    }
    else {
      iVar6 = uVar35 - iVar18;
      if (iVar25 < iVar6) {
        iVar6 = iVar25;
      }
      uVar17 = iVar18 + iVar6;
      uVar5 = uVar17 & 7;
      puVar37 = (uint *)((int)puVar9 + (uVar17 >> 3));
    }
    uVar29 = iVar25 + 1;
    *(uint *)(iVar33 + 0xd4) = uVar17;
    if (uVar29 < 0x1a) {
      uVar34 = *puVar37;
      uVar15 = uVar17 + uVar29;
      if (uVar35 <= uVar17 + uVar29) {
        uVar15 = uVar35;
      }
      *(uint *)(iVar33 + 0xd4) = uVar15;
      uVar5 = ((uVar34 << 0x18 | (uVar34 >> 8 & 0xff) << 0x10 | (uVar34 >> 0x10 & 0xff) << 8 |
               uVar34 >> 0x18) << uVar5) >> (0x20 - uVar29 & 0xff);
    }
    else {
      uVar34 = *puVar37;
      uVar15 = iVar25 - 0xf;
      uVar29 = uVar17 + 0x10;
      if (uVar35 <= uVar17 + 0x10) {
        uVar29 = uVar35;
      }
      *(uint *)(iVar33 + 0xd4) = uVar29;
      uVar19 = *(uint *)((int)puVar9 + (uVar29 >> 3));
      uVar17 = uVar29 + uVar15;
      if (uVar35 <= uVar29 + uVar15) {
        uVar17 = uVar35;
      }
      *(uint *)(iVar33 + 0xd4) = uVar17;
      uVar5 = ((uVar19 << 0x18 | (uVar19 >> 8 & 0xff) << 0x10 | (uVar19 >> 0x10 & 0xff) << 8 |
               uVar19 >> 0x18) << (uVar29 & 7)) >> (0x20 - uVar15 & 0xff) |
              (((uVar34 << 0x18 | (uVar34 >> 8 & 0xff) << 0x10 | (uVar34 >> 0x10 & 0xff) << 8 |
                uVar34 >> 0x18) << uVar5) >> 0x10) << (uVar15 & 0xff);
    }
    uVar5 = uVar5 - 1;
    local_2c[0][6] = uVar5;
    if (((int)uVar5 < 0) || (*(uint *)(iVar16 + 0x330c) < uVar5)) {
      iVar25 = -0x41444e49;
      av_log(*(undefined4 *)(param_1 + 4),0x10,"diff_cu_qp_delta_depth %d is invalid\n");
      goto LAB_001cb81c;
    }
  }
  uVar5 = *(uint *)(iVar33 + 0xd4);
  uVar29 = *(uint *)(iVar33 + 0xdc);
  uVar17 = *(uint *)((int)puVar9 + (uVar5 >> 3));
  uVar17 = (uVar17 << 0x18 | (uVar17 >> 8 & 0xff) << 0x10 | (uVar17 >> 0x10 & 0xff) << 8 |
           uVar17 >> 0x18) << (uVar5 & 7);
  if (uVar17 < 0x8000000) {
    uVar5 = uVar5 + LZCOUNT(uVar17 | 1);
    uVar17 = 0x1f - LZCOUNT(uVar17 | 1);
    if (uVar29 <= uVar5) {
      uVar5 = uVar29;
    }
    uVar15 = (0x20 - uVar17) + uVar5;
    uVar34 = *(uint *)((int)puVar9 + (uVar5 >> 3));
    if (uVar29 <= uVar15) {
      uVar15 = uVar29;
    }
    *(uint *)(iVar33 + 0xd4) = uVar15;
    uVar5 = ((uVar34 << 0x18 | (uVar34 >> 8 & 0xff) << 0x10 | (uVar34 >> 0x10 & 0xff) << 8 |
             uVar34 >> 0x18) << (uVar5 & 7)) >> (uVar17 & 0xff);
    if ((int)(uVar5 << 0x1f) < 0) {
      uVar5 = -(uVar5 >> 1);
    }
    else {
      uVar5 = uVar5 >> 1;
    }
  }
  else {
    uVar15 = uVar5 + (byte)(&DAT_0043feb8)[uVar17 >> 0x17];
    if (uVar29 <= uVar5 + (byte)(&DAT_0043feb8)[uVar17 >> 0x17]) {
      uVar15 = uVar29;
    }
    *(uint *)(iVar33 + 0xd4) = uVar15;
    uVar5 = (uint)(char)(&DAT_0043fab8)[uVar17 >> 0x17];
  }
  local_2c[0][7] = uVar5;
  if (0x18 < uVar5 + 0xc) {
    iVar25 = -0x41444e49;
    av_log(*(undefined4 *)(param_1 + 4),0x10,"pps_cb_qp_offset out of range: %d\n");
    goto LAB_001cb81c;
  }
  uVar5 = *(uint *)((int)puVar9 + (uVar15 >> 3));
  uVar5 = (uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 | uVar5 >> 0x18
          ) << (uVar15 & 7);
  if (uVar5 < 0x8000000) {
    uVar15 = uVar15 + LZCOUNT(uVar5 | 1);
    uVar5 = 0x1f - LZCOUNT(uVar5 | 1);
    if (uVar29 <= uVar15) {
      uVar15 = uVar29;
    }
    uVar17 = (0x20 - uVar5) + uVar15;
    uVar34 = *(uint *)((int)puVar9 + (uVar15 >> 3));
    if (uVar29 <= uVar17) {
      uVar17 = uVar29;
    }
    *(uint *)(iVar33 + 0xd4) = uVar17;
    uVar5 = ((uVar34 << 0x18 | (uVar34 >> 8 & 0xff) << 0x10 | (uVar34 >> 0x10 & 0xff) << 8 |
             uVar34 >> 0x18) << (uVar15 & 7)) >> (uVar5 & 0xff);
    if ((int)(uVar5 << 0x1f) < 0) {
      uVar5 = -(uVar5 >> 1);
    }
    else {
      uVar5 = uVar5 >> 1;
    }
  }
  else {
    uVar17 = uVar15 + (byte)(&DAT_0043feb8)[uVar5 >> 0x17];
    if (uVar29 <= uVar15 + (byte)(&DAT_0043feb8)[uVar5 >> 0x17]) {
      uVar17 = uVar29;
    }
    *(uint *)(iVar33 + 0xd4) = uVar17;
    uVar5 = (uint)(char)(&DAT_0043fab8)[uVar5 >> 0x17];
  }
  local_2c[0][8] = uVar5;
  if (0x18 < uVar5 + 0xc) {
    iVar25 = -0x41444e49;
    av_log(*(undefined4 *)(param_1 + 4),0x10,"pps_cr_qp_offset out of range: %d\n");
    goto LAB_001cb81c;
  }
  uVar15 = uVar17 >> 3;
  uVar5 = uVar17 & 7;
  uVar2 = (undefined1)(((uint)*(byte *)((int)puVar9 + uVar15) << uVar5 & 0xff) >> 7);
  if ((int)uVar17 < (int)uVar29) {
    uVar34 = uVar17 + 1;
    *(uint *)(iVar33 + 0xd4) = uVar34;
    *(undefined1 *)(local_2c[0] + 9) = uVar2;
    uVar5 = uVar34 & 7;
    uVar15 = uVar34 >> 3;
    uVar2 = (undefined1)(((uint)*(byte *)((int)puVar9 + uVar15) << uVar5 & 0xff) >> 7);
    if ((int)uVar29 <= (int)uVar34) {
      goto LAB_001cbb98;
    }
    uVar34 = uVar17 + 2;
    *(uint *)(iVar33 + 0xd4) = uVar34;
    *(undefined1 *)((int)local_2c[0] + 0x25) = uVar2;
    uVar5 = uVar34 & 7;
    pbVar38 = (byte *)((int)puVar9 + (uVar34 >> 3));
    uVar2 = (undefined1)(((uint)*(byte *)((int)puVar9 + (uVar34 >> 3)) << uVar5 & 0xff) >> 7);
    if ((int)uVar29 <= (int)uVar34) goto LAB_001cbbaa;
    uVar34 = uVar17 + 3;
    *(uint *)(iVar33 + 0xd4) = uVar34;
    *(undefined1 *)((int)local_2c[0] + 0x26) = uVar2;
    uVar5 = uVar34 & 7;
    pbVar38 = (byte *)((int)puVar9 + (uVar34 >> 3));
    uVar2 = (undefined1)(((uint)*(byte *)((int)puVar9 + (uVar34 >> 3)) << uVar5 & 0xff) >> 7);
    if ((int)uVar29 <= (int)uVar34) goto LAB_001cbbbc;
    uVar34 = uVar17 + 4;
    *(uint *)(iVar33 + 0xd4) = uVar34;
    *(undefined1 *)(local_2c[0] + 10) = uVar2;
    uVar5 = uVar34 & 7;
    pbVar38 = (byte *)((int)puVar9 + (uVar34 >> 3));
    uVar15 = ((uint)*(byte *)((int)puVar9 + (uVar34 >> 3)) << uVar5 & 0xff) >> 7;
    if ((int)uVar29 <= (int)uVar34) goto LAB_001cbbce;
    uVar35 = uVar17 + 5;
    *(uint *)(iVar33 + 0xd4) = uVar35;
    *(char *)((int)local_2c[0] + 0x2a) = (char)uVar15;
    if ((int)uVar35 < (int)uVar29) {
      uVar5 = uVar17 + 6;
    }
    else {
      uVar5 = uVar35;
    }
    uVar34 = uVar35;
    if ((int)uVar35 < (int)uVar29) {
      uVar34 = uVar5;
    }
    uVar2 = (undefined1)(((uint)*(byte *)((int)puVar9 + (uVar35 >> 3)) << (uVar35 & 7) & 0xff) >> 7)
    ;
  }
  else {
    *(uint *)(iVar33 + 0xd4) = uVar17;
    *(undefined1 *)(local_2c[0] + 9) = uVar2;
    uVar2 = (undefined1)(((uint)*(byte *)((int)puVar9 + uVar15) << uVar5 & 0xff) >> 7);
    uVar34 = uVar17;
LAB_001cbb98:
    pbVar38 = (byte *)((int)puVar9 + uVar15);
    *(uint *)(iVar33 + 0xd4) = uVar34;
    *(undefined1 *)((int)local_2c[0] + 0x25) = uVar2;
    uVar2 = (undefined1)(((uint)*pbVar38 << uVar5 & 0xff) >> 7);
LAB_001cbbaa:
    *(uint *)(iVar33 + 0xd4) = uVar34;
    *(undefined1 *)((int)local_2c[0] + 0x26) = uVar2;
    uVar2 = (undefined1)(((uint)*pbVar38 << uVar5 & 0xff) >> 7);
LAB_001cbbbc:
    *(uint *)(iVar33 + 0xd4) = uVar34;
    *(undefined1 *)(local_2c[0] + 10) = uVar2;
    uVar15 = ((uint)*pbVar38 << uVar5 & 0xff) >> 7;
LAB_001cbbce:
    *(uint *)(iVar33 + 0xd4) = uVar34;
    *(char *)((int)local_2c[0] + 0x2a) = (char)uVar15;
    uVar2 = (undefined1)(((uint)*pbVar38 << uVar5 & 0xff) >> 7);
    uVar5 = uVar34;
  }
  *(uint *)(iVar33 + 0xd4) = uVar34;
  *(undefined1 *)((int)local_2c[0] + 0x2b) = uVar2;
  if (uVar15 == 0) {
    uVar15 = *(uint *)(iVar33 + 0xd4);
    uVar29 = *(uint *)(iVar33 + 0xdc);
    uVar35 = uVar15 & 7;
    puVar36 = (uint *)((int)puVar9 + (uVar15 >> 3));
    uVar34 = uVar15;
LAB_001cb088:
    uVar2 = (undefined1)(((uint)(byte)*puVar36 << uVar35 & 0xff) >> 7);
    if ((int)uVar15 < (int)uVar29) {
      uVar15 = uVar34 + 1;
      *(uint *)(iVar33 + 0xd4) = uVar15;
      *(undefined1 *)((int)local_2c[0] + 0x36) = uVar2;
      uVar35 = uVar15 & 7;
      puVar36 = (uint *)((int)puVar9 + (uVar15 >> 3));
      uVar17 = -((int)(((uint)*(byte *)((int)puVar9 + (uVar15 >> 3)) << uVar35) << 0x18) >> 0x1f);
      uVar5 = uVar15;
      if ((int)uVar29 <= (int)uVar15) goto LAB_001cb0ae;
      uVar15 = uVar34 + 2;
      *(uint *)(iVar33 + 0xd4) = uVar15;
      uVar35 = uVar15 & 7;
      *(char *)((int)local_2c[0] + 0x37) = (char)uVar17;
      puVar36 = (uint *)((int)puVar9 + (uVar15 >> 3));
      uVar5 = uVar15;
      if (uVar17 != 0) {
        uVar2 = (undefined1)(((uint)*(byte *)((int)puVar9 + (uVar15 >> 3)) << uVar35 & 0xff) >> 7);
        if ((int)uVar29 <= (int)uVar15) goto LAB_001cb0c2;
        uVar17 = uVar34 + 3;
        *(uint *)(iVar33 + 0xd4) = uVar17;
        *(undefined1 *)(local_2c[0] + 0xe) = uVar2;
        uVar5 = uVar17 >> 3;
        uVar35 = uVar17 & 7;
        pbVar38 = (byte *)((int)puVar9 + uVar5);
        uVar15 = uVar17;
        if ((int)uVar17 < (int)uVar29) {
          uVar15 = uVar34 + 4;
          uVar5 = uVar15 >> 3;
        }
        puVar36 = (uint *)((int)puVar9 + uVar5);
        uVar5 = uVar17;
        if ((int)uVar17 < (int)uVar29) {
          uVar5 = uVar15;
        }
        uVar34 = (uint)*pbVar38 << uVar35;
        if ((int)uVar17 < (int)uVar29) {
          uVar35 = uVar15 & 7;
        }
        goto LAB_001cb0d4;
      }
    }
    else {
      *(uint *)(iVar33 + 0xd4) = uVar15;
      *(undefined1 *)((int)local_2c[0] + 0x36) = uVar2;
      uVar17 = ((uint)(byte)*puVar36 << uVar35 & 0xff) >> 7;
      uVar5 = uVar34;
LAB_001cb0ae:
      *(uint *)(iVar33 + 0xd4) = uVar15;
      *(char *)((int)local_2c[0] + 0x37) = (char)uVar17;
      if (uVar17 != 0) {
        uVar2 = (undefined1)(((uint)(byte)*puVar36 << uVar35 & 0xff) >> 7);
LAB_001cb0c2:
        *(uint *)(iVar33 + 0xd4) = uVar15;
        *(undefined1 *)(local_2c[0] + 0xe) = uVar2;
        uVar34 = (uint)(byte)*puVar36 << uVar35;
LAB_001cb0d4:
        uVar17 = (uVar34 & 0xff) >> 7;
        *(uint *)(iVar33 + 0xd4) = uVar15;
        *(char *)((int)local_2c[0] + 0x39) = (char)uVar17;
        if (uVar17 == 0) {
          uVar17 = *puVar36;
          uVar35 = (uVar17 << 0x18 | (uVar17 >> 8 & 0xff) << 0x10 | (uVar17 >> 0x10 & 0xff) << 8 |
                   uVar17 >> 0x18) << uVar35;
          if (uVar35 < 0x8000000) {
            uVar5 = uVar5 + LZCOUNT(uVar35 | 1);
            uVar17 = 0x1f - LZCOUNT(uVar35 | 1);
            if (uVar29 <= uVar5) {
              uVar5 = uVar29;
            }
            uVar34 = (0x20 - uVar17) + uVar5;
            uVar15 = *(uint *)((int)puVar9 + (uVar5 >> 3));
            if (uVar29 <= uVar34) {
              uVar34 = uVar29;
            }
            *(uint *)(iVar33 + 0xd4) = uVar34;
            uVar17 = ((uVar15 << 0x18 | (uVar15 >> 8 & 0xff) << 0x10 | (uVar15 >> 0x10 & 0xff) << 8
                      | uVar15 >> 0x18) << (uVar5 & 7)) >> (uVar17 & 0xff);
            uVar5 = uVar17 >> 1;
            if ((uVar17 & 1) != 0) {
              uVar5 = -uVar5;
            }
          }
          else {
            uVar34 = uVar5 + (byte)(&DAT_0043feb8)[uVar35 >> 0x17];
            if (uVar29 <= uVar5 + (byte)(&DAT_0043feb8)[uVar35 >> 0x17]) {
              uVar34 = uVar29;
            }
            *(uint *)(iVar33 + 0xd4) = uVar34;
            uVar5 = (uint)(char)(&DAT_0043fab8)[uVar35 >> 0x17];
          }
          local_2c[0][0xf] = uVar5 * 2;
          uVar17 = *(uint *)((int)puVar9 + (uVar34 >> 3));
          uVar17 = (uVar17 << 0x18 | (uVar17 >> 8 & 0xff) << 0x10 | (uVar17 >> 0x10 & 0xff) << 8 |
                   uVar17 >> 0x18) << (uVar34 & 7);
          if (uVar17 < 0x8000000) {
            uVar34 = uVar34 + LZCOUNT(uVar17 | 1);
            uVar17 = 0x1f - LZCOUNT(uVar17 | 1);
            if (uVar29 <= uVar34) {
              uVar34 = uVar29;
            }
            uVar15 = (0x20 - uVar17) + uVar34;
            uVar35 = *(uint *)((int)puVar9 + (uVar34 >> 3));
            if (uVar29 <= uVar15) {
              uVar15 = uVar29;
            }
            *(uint *)(iVar33 + 0xd4) = uVar15;
            uVar34 = ((uVar35 << 0x18 | (uVar35 >> 8 & 0xff) << 0x10 | (uVar35 >> 0x10 & 0xff) << 8
                      | uVar35 >> 0x18) << (uVar34 & 7)) >> (uVar17 & 0xff);
            uVar17 = uVar34 >> 1;
            if ((uVar34 & 1) != 0) {
              uVar17 = -uVar17;
            }
          }
          else {
            uVar15 = (byte)(&DAT_0043feb8)[uVar17 >> 0x17] + uVar34;
            if (uVar29 <= (byte)(&DAT_0043feb8)[uVar17 >> 0x17] + uVar34) {
              uVar15 = uVar29;
            }
            *(uint *)(iVar33 + 0xd4) = uVar15;
            uVar17 = (uint)(char)(&DAT_0043fab8)[uVar17 >> 0x17];
          }
          local_2c[0][0x10] = uVar17 * 2;
          if (0x1a < uVar5 * 2 + 0xd) {
            iVar25 = -0x41444e49;
            av_log(*(undefined4 *)(param_1 + 4),0x10,"pps_beta_offset_div2 out of range: %d\n");
            goto LAB_001cb81c;
          }
          if (0x1a < uVar17 * 2 + 0xd) {
            iVar25 = -0x41444e49;
            av_log(*(undefined4 *)(param_1 + 4),0x10,"pps_tc_offset_div2 out of range: %d\n",uVar17)
            ;
            goto LAB_001cb81c;
          }
          puVar36 = (uint *)((int)puVar9 + (uVar15 >> 3));
          uVar35 = uVar15 & 7;
          uVar5 = uVar15;
        }
      }
    }
    if ((int)uVar15 < (int)uVar29) {
      uVar5 = uVar5 + 1;
    }
    if ((int)uVar15 < (int)uVar29) {
      uVar15 = uVar5;
    }
    iVar18 = -((int)(((uint)(byte)*puVar36 << uVar35) << 0x18) >> 0x1f);
    *(uint *)(iVar33 + 0xd4) = uVar15;
    *(char *)(local_2c[0] + 0x11) = (char)iVar18;
    iVar25 = 0;
    if (iVar18 != 0) {
      auVar1._8_8_ = SUB168((undefined1  [16])0x0,8);
      auVar1._0_8_ = 0x1010101010101010;
      auVar1 = auVar1 << 0x40 | auVar1;
      puVar28 = (undefined4 *)((int)local_2c[0] + 0x45);
      puVar22 = (undefined1 *)((int)local_2c[0] + 0x645);
      do {
        *puVar28 = *(undefined4 *)auVar1;
        puVar28[1] = *(undefined4 *)(auVar1 + (undefined1  [16])0x4);
        puVar28[2] = *(undefined4 *)(auVar1 + (undefined1  [16])0x8);
        puVar28[3] = *(undefined4 *)(auVar1 + (undefined1  [16])0xc);
        puVar28 = puVar28 + 0x10;
        puVar23 = puVar22 + 1;
        *puVar22 = 0x10;
        puVar22[6] = 0x10;
        puVar22 = puVar23;
      } while (puVar23 != (undefined1 *)((int)local_2c[0] + 0x64b));
      puVar28 = (undefined4 *)((int)local_2c[0] + 0x1c5);
      puVar31 = &DAT_004481cc;
      do {
        uVar10 = puVar31[1];
        uVar14 = puVar31[2];
        uVar24 = puVar31[3];
        bVar40 = puVar31 != (undefined4 *)&UNK_004481fc;
        *puVar28 = *puVar31;
        puVar28[1] = uVar10;
        puVar28[2] = uVar14;
        puVar28[3] = uVar24;
        puVar28 = puVar28 + 4;
        puVar31 = puVar31 + 4;
      } while (bVar40);
      puVar28 = (undefined4 *)((int)local_2c[0] + 0x205);
      puVar31 = &DAT_004481cc;
      do {
        uVar10 = puVar31[1];
        uVar14 = puVar31[2];
        uVar24 = puVar31[3];
        bVar40 = puVar31 != (undefined4 *)&UNK_004481fc;
        *puVar28 = *puVar31;
        puVar28[1] = uVar10;
        puVar28[2] = uVar14;
        puVar28[3] = uVar24;
        puVar28 = puVar28 + 4;
        puVar31 = puVar31 + 4;
      } while (bVar40);
      puVar28 = (undefined4 *)((int)local_2c[0] + 0x245);
      puVar31 = &DAT_004481cc;
      do {
        uVar10 = puVar31[1];
        uVar14 = puVar31[2];
        uVar24 = puVar31[3];
        bVar40 = puVar31 != (undefined4 *)&UNK_004481fc;
        *puVar28 = *puVar31;
        puVar28[1] = uVar10;
        puVar28[2] = uVar14;
        puVar28[3] = uVar24;
        puVar28 = puVar28 + 4;
        puVar31 = puVar31 + 4;
      } while (bVar40);
      puVar28 = (undefined4 *)((int)local_2c[0] + 0x285);
      puVar31 = &DAT_00448210;
      do {
        uVar10 = puVar31[1];
        uVar14 = puVar31[2];
        uVar24 = puVar31[3];
        bVar40 = puVar31 != (undefined4 *)&UNK_00448240;
        *puVar28 = *puVar31;
        puVar28[1] = uVar10;
        puVar28[2] = uVar14;
        puVar28[3] = uVar24;
        puVar28 = puVar28 + 4;
        puVar31 = puVar31 + 4;
      } while (bVar40);
      puVar28 = (undefined4 *)((int)local_2c[0] + 0x2c5);
      puVar31 = &DAT_00448210;
      do {
        uVar10 = puVar31[1];
        uVar14 = puVar31[2];
        uVar24 = puVar31[3];
        bVar40 = puVar31 != (undefined4 *)&UNK_00448240;
        *puVar28 = *puVar31;
        puVar28[1] = uVar10;
        puVar28[2] = uVar14;
        puVar28[3] = uVar24;
        puVar28 = puVar28 + 4;
        puVar31 = puVar31 + 4;
      } while (bVar40);
      puVar28 = (undefined4 *)((int)local_2c[0] + 0x305);
      puVar31 = &DAT_00448210;
      do {
        uVar10 = puVar31[1];
        uVar14 = puVar31[2];
        uVar24 = puVar31[3];
        bVar40 = puVar31 != (undefined4 *)&UNK_00448240;
        *puVar28 = *puVar31;
        puVar28[1] = uVar10;
        puVar28[2] = uVar14;
        puVar28[3] = uVar24;
        puVar28 = puVar28 + 4;
        puVar31 = puVar31 + 4;
      } while (bVar40);
      puVar28 = (undefined4 *)((int)local_2c[0] + 0x345);
      puVar31 = &DAT_004481cc;
      do {
        uVar10 = puVar31[1];
        uVar14 = puVar31[2];
        uVar24 = puVar31[3];
        bVar40 = puVar31 != (undefined4 *)&UNK_004481fc;
        *puVar28 = *puVar31;
        puVar28[1] = uVar10;
        puVar28[2] = uVar14;
        puVar28[3] = uVar24;
        puVar28 = puVar28 + 4;
        puVar31 = puVar31 + 4;
      } while (bVar40);
      puVar28 = (undefined4 *)((int)local_2c[0] + 0x385);
      puVar31 = &DAT_004481cc;
      do {
        uVar10 = puVar31[1];
        uVar14 = puVar31[2];
        uVar24 = puVar31[3];
        bVar40 = puVar31 != (undefined4 *)&UNK_004481fc;
        *puVar28 = *puVar31;
        puVar28[1] = uVar10;
        puVar28[2] = uVar14;
        puVar28[3] = uVar24;
        puVar28 = puVar28 + 4;
        puVar31 = puVar31 + 4;
      } while (bVar40);
      puVar28 = (undefined4 *)((int)local_2c[0] + 0x3c5);
      puVar31 = &DAT_004481cc;
      do {
        uVar10 = puVar31[1];
        uVar14 = puVar31[2];
        uVar24 = puVar31[3];
        bVar40 = puVar31 != (undefined4 *)&UNK_004481fc;
        *puVar28 = *puVar31;
        puVar28[1] = uVar10;
        puVar28[2] = uVar14;
        puVar28[3] = uVar24;
        puVar28 = puVar28 + 4;
        puVar31 = puVar31 + 4;
      } while (bVar40);
      puVar28 = (undefined4 *)((int)local_2c[0] + 0x405);
      puVar31 = &DAT_00448210;
      do {
        uVar10 = puVar31[1];
        uVar14 = puVar31[2];
        uVar24 = puVar31[3];
        bVar40 = puVar31 != (undefined4 *)&UNK_00448240;
        *puVar28 = *puVar31;
        puVar28[1] = uVar10;
        puVar28[2] = uVar14;
        puVar28[3] = uVar24;
        puVar28 = puVar28 + 4;
        puVar31 = puVar31 + 4;
      } while (bVar40);
      puVar28 = (undefined4 *)((int)local_2c[0] + 0x445);
      puVar31 = &DAT_00448210;
      do {
        uVar10 = puVar31[1];
        uVar14 = puVar31[2];
        uVar24 = puVar31[3];
        bVar40 = puVar31 != (undefined4 *)&UNK_00448240;
        *puVar28 = *puVar31;
        puVar28[1] = uVar10;
        puVar28[2] = uVar14;
        puVar28[3] = uVar24;
        puVar28 = puVar28 + 4;
        puVar31 = puVar31 + 4;
      } while (bVar40);
      puVar28 = (undefined4 *)((int)local_2c[0] + 0x485);
      puVar31 = &DAT_00448210;
      do {
        uVar10 = puVar31[1];
        uVar14 = puVar31[2];
        uVar24 = puVar31[3];
        bVar40 = puVar31 != (undefined4 *)&UNK_00448240;
        *puVar28 = *puVar31;
        puVar28[1] = uVar10;
        puVar28[2] = uVar14;
        puVar28[3] = uVar24;
        puVar28 = puVar28 + 4;
        puVar31 = puVar31 + 4;
      } while (bVar40);
      puVar28 = (undefined4 *)((int)local_2c[0] + 0x4c5);
      puVar31 = &DAT_004481cc;
      do {
        uVar10 = puVar31[1];
        uVar14 = puVar31[2];
        uVar24 = puVar31[3];
        bVar40 = puVar31 != (undefined4 *)&UNK_004481fc;
        *puVar28 = *puVar31;
        puVar28[1] = uVar10;
        puVar28[2] = uVar14;
        puVar28[3] = uVar24;
        puVar28 = puVar28 + 4;
        puVar31 = puVar31 + 4;
      } while (bVar40);
      puVar28 = (undefined4 *)((int)local_2c[0] + 0x505);
      puVar31 = &DAT_004481cc;
      do {
        uVar10 = puVar31[1];
        uVar14 = puVar31[2];
        uVar24 = puVar31[3];
        bVar40 = puVar31 != (undefined4 *)&UNK_004481fc;
        *puVar28 = *puVar31;
        puVar28[1] = uVar10;
        puVar28[2] = uVar14;
        puVar28[3] = uVar24;
        puVar28 = puVar28 + 4;
        puVar31 = puVar31 + 4;
      } while (bVar40);
      puVar28 = (undefined4 *)((int)local_2c[0] + 0x545);
      puVar31 = &DAT_004481cc;
      do {
        uVar10 = puVar31[1];
        uVar14 = puVar31[2];
        uVar24 = puVar31[3];
        bVar40 = puVar31 != (undefined4 *)&UNK_004481fc;
        *puVar28 = *puVar31;
        puVar28[1] = uVar10;
        puVar28[2] = uVar14;
        puVar28[3] = uVar24;
        puVar28 = puVar28 + 4;
        puVar31 = puVar31 + 4;
      } while (bVar40);
      puVar28 = (undefined4 *)((int)local_2c[0] + 0x585);
      puVar31 = &DAT_00448210;
      do {
        uVar10 = puVar31[1];
        uVar14 = puVar31[2];
        uVar24 = puVar31[3];
        bVar40 = puVar31 != (undefined4 *)&UNK_00448240;
        *puVar28 = *puVar31;
        puVar28[1] = uVar10;
        puVar28[2] = uVar14;
        puVar28[3] = uVar24;
        puVar28 = puVar28 + 4;
        puVar31 = puVar31 + 4;
      } while (bVar40);
      puVar28 = (undefined4 *)((int)local_2c[0] + 0x5c5);
      puVar31 = &DAT_00448210;
      do {
        uVar10 = puVar31[1];
        uVar14 = puVar31[2];
        uVar24 = puVar31[3];
        bVar40 = puVar31 != (undefined4 *)&UNK_00448240;
        *puVar28 = *puVar31;
        puVar28[1] = uVar10;
        puVar28[2] = uVar14;
        puVar28[3] = uVar24;
        puVar28 = puVar28 + 4;
        puVar31 = puVar31 + 4;
      } while (bVar40);
      puVar28 = (undefined4 *)((int)local_2c[0] + 0x605);
      puVar31 = &DAT_00448210;
      do {
        uVar10 = puVar31[1];
        uVar14 = puVar31[2];
        uVar24 = puVar31[3];
        bVar40 = puVar31 != (undefined4 *)&UNK_00448240;
        *puVar28 = *puVar31;
        puVar28[1] = uVar10;
        puVar28[2] = uVar14;
        puVar28[3] = uVar24;
        puVar28 = puVar28 + 4;
        puVar31 = puVar31 + 4;
      } while (bVar40);
      iVar25 = FUN_001c4ea4(param_1 + 4,*(undefined4 *)(param_1 + 0x88),
                            (undefined4 *)((int)local_2c[0] + 0x45),iVar16 + 4);
      if (iVar25 < 0) goto LAB_001cb81c;
      uVar15 = *(uint *)(iVar33 + 0xd4);
      puVar9 = *(uint **)(iVar33 + 0xcc);
      uVar29 = *(uint *)(iVar33 + 0xdc);
      uVar5 = uVar15;
    }
    puVar36 = local_2c[0];
    uVar17 = uVar5 >> 3;
    uVar34 = uVar5 & 7;
    pbVar38 = (byte *)((int)puVar9 + uVar17);
    if ((int)uVar15 < (int)uVar29) {
      uVar5 = uVar5 + 1;
      uVar17 = uVar5 >> 3;
    }
    uVar35 = uVar15;
    if ((int)uVar15 < (int)uVar29) {
      uVar35 = uVar5;
    }
    uVar19 = (uint)*pbVar38 << uVar34;
    if ((int)uVar15 < (int)uVar29) {
      uVar34 = uVar5 & 7;
    }
    *(uint *)(iVar33 + 0xd4) = uVar35;
    *(char *)((int)local_2c[0] + 0x651) = (char)((uVar19 & 0xff) >> 7);
    if (uVar5 + 0x10 <= uVar29) {
      uVar29 = uVar5 + 0x10;
    }
    uVar15 = *(uint *)((int)puVar9 + uVar17);
    iVar6 = *(int *)(iVar33 + 0xd4);
    uVar17 = *(uint *)((int)puVar9 + (uVar29 >> 3));
    uVar5 = *(uint *)(iVar33 + 0xdc);
    iVar18 = LZCOUNT((uVar15 << 0x18 | (uVar15 >> 8 & 0xff) << 0x10 | (uVar15 >> 0x10 & 0xff) << 8 |
                     uVar15 >> 0x18) << uVar34 & 0xffff0000 |
                     ((uVar17 << 0x18 | (uVar17 >> 8 & 0xff) << 0x10 | (uVar17 >> 0x10 & 0xff) << 8
                      | uVar17 >> 0x18) << (uVar29 & 7)) >> 0x10 | 1);
    if (iVar18 < -iVar6) {
      uVar29 = 0;
      uVar17 = 0;
      puVar37 = puVar9;
    }
    else {
      iVar11 = uVar5 - iVar6;
      if (iVar18 < iVar11) {
        iVar11 = iVar18;
      }
      uVar17 = iVar6 + iVar11;
      uVar29 = uVar17 & 7;
      puVar37 = (uint *)((int)puVar9 + (uVar17 >> 3));
    }
    uVar15 = iVar18 + 1;
    *(uint *)(iVar33 + 0xd4) = uVar17;
    if (uVar15 < 0x1a) {
      uVar34 = *puVar37;
      uVar19 = uVar17 + uVar15;
      if (uVar5 <= uVar17 + uVar15) {
        uVar19 = uVar5;
      }
      *(uint *)(iVar33 + 0xd4) = uVar19;
      uVar17 = ((uVar34 << 0x18 | (uVar34 >> 8 & 0xff) << 0x10 | (uVar34 >> 0x10 & 0xff) << 8 |
                uVar34 >> 0x18) << uVar29) >> (0x20 - uVar15 & 0xff);
    }
    else {
      uVar35 = *puVar37;
      uVar34 = iVar18 - 0xf;
      uVar15 = uVar17 + 0x10;
      if (uVar5 <= uVar17 + 0x10) {
        uVar15 = uVar5;
      }
      *(uint *)(iVar33 + 0xd4) = uVar15;
      uVar17 = *(uint *)((int)puVar9 + (uVar15 >> 3));
      uVar19 = uVar15 + uVar34;
      if (uVar5 <= uVar15 + uVar34) {
        uVar19 = uVar5;
      }
      *(uint *)(iVar33 + 0xd4) = uVar19;
      uVar17 = ((uVar17 << 0x18 | (uVar17 >> 8 & 0xff) << 0x10 | (uVar17 >> 0x10 & 0xff) << 8 |
                uVar17 >> 0x18) << (uVar15 & 7)) >> (0x20 - uVar34 & 0xff) |
               (((uVar35 << 0x18 | (uVar35 >> 8 & 0xff) << 0x10 | (uVar35 >> 0x10 & 0xff) << 8 |
                 uVar35 >> 0x18) << uVar29) >> 0x10) << (uVar34 & 0xff);
    }
    uVar29 = *(uint *)(iVar16 + 0x3318);
    local_2c[0][0x195] = uVar17 + 1;
    if (uVar29 < uVar17 + 1) {
      iVar25 = -0x41444e49;
      av_log(*(undefined4 *)(param_1 + 4),0x10,"log2_parallel_merge_level_minus2 out of range: %d\n"
             ,uVar17 - 1);
      goto LAB_001cb81c;
    }
    uVar29 = uVar19 >> 3;
    uVar17 = uVar19 & 7;
    uVar2 = (undefined1)(((uint)*(byte *)((int)puVar9 + uVar29) << uVar17 & 0xff) >> 7);
    if ((int)uVar19 < (int)uVar5) {
      uVar15 = uVar19 + 1;
      *(uint *)(iVar33 + 0xd4) = uVar15;
      *(undefined1 *)(local_2c[0] + 0x197) = uVar2;
      uVar17 = uVar15 & 7;
      uVar29 = uVar15 >> 3;
      uVar34 = -((int)(((uint)*(byte *)((int)puVar9 + uVar29) << uVar17) << 0x18) >> 0x1f);
      if ((int)uVar5 <= (int)uVar15) {
        goto LAB_001cc01a;
      }
      uVar15 = uVar19 + 2;
      *(uint *)(iVar33 + 0xd4) = uVar15;
      if (uVar34 != 0) {
        uVar29 = uVar15 >> 3;
        uVar17 = uVar15 & 7;
        if ((int)uVar15 < (int)uVar5) {
          uVar15 = uVar19 + 3;
        }
        uVar17 = (uint)*(byte *)((int)puVar9 + uVar29) << uVar17;
        goto LAB_001cb226;
      }
    }
    else {
      *(uint *)(iVar33 + 0xd4) = uVar19;
      *(undefined1 *)(local_2c[0] + 0x197) = uVar2;
      uVar34 = ((uint)*(byte *)((int)puVar9 + uVar29) << uVar17 & 0xff) >> 7;
      uVar15 = uVar19;
LAB_001cc01a:
      *(uint *)(iVar33 + 0xd4) = uVar15;
      if (uVar34 != 0) {
        uVar17 = (uint)*(byte *)((int)puVar9 + uVar29) << uVar17;
LAB_001cb226:
        uVar17 = (uVar17 & 0xff) >> 7;
        if (uVar15 + 7 <= uVar5) {
          uVar5 = uVar15 + 7;
        }
        *(uint *)(iVar33 + 0xd4) = uVar5;
        if (*(char *)(iVar16 + 0x12e) != '\x04') {
          uVar17 = 0;
        }
        if (uVar17 != 0) {
          iVar25 = *(int *)(param_1 + 0x88);
          iVar18 = iVar25 + 0xcc;
          if (*(char *)((int)local_2c[0] + 0x15) != '\0') {
            cVar4 = FUN_001c5368(iVar18);
            *(char *)((int)puVar36 + 0x65d) = cVar4 + '\x02';
          }
          uVar5 = *(uint *)(iVar25 + 0xd4);
          iVar6 = *(int *)(iVar25 + 0xcc);
          iVar11 = *(int *)(iVar25 + 0xdc);
          uVar2 = (undefined1)(((uint)*(byte *)(iVar6 + (uVar5 >> 3)) << (uVar5 & 7) & 0xff) >> 7);
          if ((int)uVar5 < iVar11) {
            uVar15 = uVar5 + 1;
            *(uint *)(iVar25 + 0xd4) = uVar15;
            *(undefined1 *)((int)puVar36 + 0x65e) = uVar2;
            uVar17 = uVar15 & 7;
            uVar29 = uVar15 >> 3;
            if ((int)uVar15 < iVar11) {
              uVar15 = uVar5 + 2;
            }
            uVar17 = (uint)*(byte *)(iVar6 + uVar29) << uVar17;
            uVar5 = uVar15;
          }
          else {
            *(undefined1 *)((int)puVar36 + 0x65e) = uVar2;
            uVar17 = (uint)*(byte *)(iVar6 + (uVar5 >> 3)) << (uVar5 & 7);
          }
          uVar17 = (uVar17 & 0xff) >> 7;
          *(uint *)(iVar25 + 0xd4) = uVar5;
          *(char *)((int)puVar36 + 0x65f) = (char)uVar17;
          if (uVar17 != 0) {
            uVar2 = FUN_001c5368(iVar18);
            *(undefined1 *)(puVar36 + 0x198) = uVar2;
            bVar3 = FUN_001c5368(iVar18);
            *(byte *)((int)puVar36 + 0x661) = bVar3;
            if (4 < bVar3) {
              iVar25 = -0x41444e49;
              av_log(*(undefined4 *)(param_1 + 4),0x10,
                     "chroma_qp_offset_list_len_minus1 shall be in the range [0, 5].\n");
              goto LAB_001cb81c;
            }
            puVar9 = puVar36;
            do {
              while( true ) {
                uVar5 = FUN_001c5368(iVar18);
                if ((int)(uVar5 << 0x1f) < 0) {
                  cVar4 = (char)(uVar5 + 1 >> 1);
                }
                else {
                  cVar4 = -(char)(uVar5 >> 1);
                }
                *(char *)((int)puVar9 + 0x662) = cVar4;
                if (cVar4 != '\0') {
                  av_log(*(undefined4 *)(param_1 + 4),0x18,"cb_qp_offset_list not tested yet.\n");
                }
                uVar5 = FUN_001c5368(iVar18);
                if ((int)(uVar5 << 0x1f) < 0) {
                  cVar4 = (char)(uVar5 + 1 >> 1);
                }
                else {
                  cVar4 = -(char)(uVar5 >> 1);
                }
                *(char *)((int)puVar9 + 0x667) = cVar4;
                if (cVar4 != '\0') break;
                puVar9 = (uint *)((int)puVar9 + 1);
                if ((int)(uint)*(byte *)((int)puVar36 + 0x661) < (int)puVar9 - (int)puVar36)
                goto LAB_001cc696;
              }
              puVar9 = (uint *)((int)puVar9 + 1);
              av_log(*(undefined4 *)(param_1 + 4),0x18,"cb_qp_offset_list not tested yet.\n");
            } while ((int)puVar9 - (int)puVar36 <= (int)(uint)*(byte *)((int)puVar36 + 0x661));
          }
LAB_001cc696:
          iVar25 = 0;
          uVar2 = FUN_001c5368(iVar18);
          *(undefined1 *)(puVar36 + 0x19b) = uVar2;
          uVar2 = FUN_001c5368(iVar18);
          *(undefined1 *)((int)puVar36 + 0x66d) = uVar2;
        }
      }
    }
    puVar36 = local_2c[0];
    if (local_2c[0][0xb] + 1 < 0x1fffffff) {
      uVar5 = av_malloc((local_2c[0][0xb] + 1) * 4);
    }
    else {
      uVar5 = 0;
    }
    puVar9 = local_2c[0];
    uVar17 = local_2c[0][0xc];
    puVar36[0x19e] = uVar5;
    if (uVar17 + 1 < 0x1fffffff) {
      uVar5 = av_malloc((uVar17 + 1) * 4);
    }
    else {
      uVar5 = 0;
    }
    puVar36 = local_2c[0];
    puVar9[0x19f] = uVar5;
    if (*(uint *)(iVar16 + 0x3348) < 0x1fffffff) {
      uVar5 = av_malloc(*(uint *)(iVar16 + 0x3348) << 2);
    }
    else {
      uVar5 = 0;
    }
    puVar9 = local_2c[0];
    piVar7 = (int *)local_2c[0][0x19e];
    puVar36[0x1a0] = uVar5;
    if (((piVar7 != (int *)0x0) && (piVar26 = (int *)local_2c[0][0x19f], piVar26 != (int *)0x0)) &&
       (local_2c[0][0x1a0] != 0)) {
      puVar36 = local_2c[0];
      if ((char)local_2c[0][0xd] != '\0') {
        uVar5 = local_2c[0][0x19c];
        if (uVar5 == 0) {
          if (local_2c[0][0xb] < 0x1fffffff) {
            uVar5 = av_malloc(local_2c[0][0xb] << 2);
          }
          else {
            uVar5 = 0;
          }
          puVar36 = local_2c[0];
          uVar17 = local_2c[0][0xc];
          puVar9[0x19c] = uVar5;
          if (uVar17 < 0x1fffffff) {
            uVar5 = av_malloc(uVar17 << 2);
          }
          else {
            uVar5 = 0;
          }
          puVar36[0x19d] = uVar5;
          uVar5 = local_2c[0][0x19c];
          if (uVar5 == 0) goto LAB_001cbd28;
        }
        puVar36 = local_2c[0];
        uVar17 = local_2c[0][0x19d];
        if (uVar17 == 0) goto LAB_001cbd28;
        uVar29 = local_2c[0][0xb];
        if (0 < (int)uVar29) {
          piVar7 = (int *)(uVar5 - 4);
          iVar18 = 0;
          do {
            iVar20 = *(int *)(iVar16 + 0x3348);
            iVar18 = iVar18 + 1;
            iVar11 = iVar20 * iVar18;
            iVar6 = FUN_003e7d00(iVar11);
            iVar11 = FUN_003e7d00(iVar11 - iVar20,uVar29);
            piVar7 = piVar7 + 1;
            *piVar7 = iVar6 - iVar11;
            uVar29 = puVar36[0xb];
          } while (iVar18 < (int)uVar29);
        }
        uVar5 = puVar36[0xc];
        if (0 < (int)uVar5) {
          piVar7 = (int *)(uVar17 - 4);
          iVar18 = 0;
          do {
            iVar20 = *(int *)(iVar16 + 0x334c);
            iVar18 = iVar18 + 1;
            iVar11 = iVar20 * iVar18;
            iVar6 = FUN_003e7d00(iVar11,uVar5);
            iVar11 = FUN_003e7d00(iVar11 - iVar20,uVar5);
            piVar7 = piVar7 + 1;
            *piVar7 = iVar6 - iVar11;
            uVar5 = puVar36[0xc];
          } while (iVar18 < (int)uVar5);
        }
        piVar7 = (int *)puVar36[0x19e];
        piVar26 = (int *)puVar36[0x19f];
      }
      iVar18 = 0;
      *piVar7 = 0;
      if (0 < (int)puVar36[0xb]) {
        iVar6 = 0;
        piVar12 = (int *)(puVar36[0x19c] - 4);
        piVar30 = piVar7;
        do {
          piVar12 = piVar12 + 1;
          iVar6 = iVar6 + 1;
          iVar18 = iVar18 + *piVar12;
          piVar30 = piVar30 + 1;
          *piVar30 = iVar18;
        } while (iVar6 < (int)puVar36[0xb]);
      }
      iVar18 = 0;
      *piVar26 = 0;
      if (0 < (int)puVar36[0xc]) {
        iVar6 = 0;
        piVar12 = (int *)(puVar36[0x19d] - 4);
        do {
          piVar12 = piVar12 + 1;
          iVar6 = iVar6 + 1;
          iVar18 = iVar18 + *piVar12;
          piVar26 = piVar26 + 1;
          *piVar26 = iVar18;
        } while (iVar6 < (int)puVar36[0xc]);
      }
      iVar18 = *(int *)(iVar16 + 0x3348);
      if (0 < iVar18) {
        uVar5 = 0;
        iVar6 = 0;
        piVar26 = (int *)(puVar36[0x1a0] - 4);
        while( true ) {
          piVar26 = piVar26 + 1;
          *piVar26 = iVar6;
          uVar5 = uVar5 + 1;
          iVar18 = *(int *)(iVar16 + 0x3348);
          if (iVar18 <= (int)uVar5) break;
          if ((uint)piVar7[iVar6] < uVar5) {
            iVar6 = iVar6 + 1;
          }
        }
      }
      uVar5 = *(int *)(iVar16 + 0x334c) * iVar18;
      if (uVar5 < 0x1fffffff) {
        iVar18 = uVar5 * 4;
        uVar17 = av_malloc(iVar18);
        puVar9 = local_2c[0];
        puVar36[0x1a1] = uVar17;
        uVar17 = av_malloc(iVar18);
        puVar36 = local_2c[0];
        puVar9[0x1a2] = uVar17;
        uVar17 = av_malloc(iVar18);
        puVar9 = local_2c[0];
      }
      else {
        uVar17 = 0;
        puVar36[0x1a1] = 0;
        puVar36[0x1a2] = 0;
        puVar9 = puVar36;
      }
      puVar36[0x1a3] = uVar17;
      iVar18 = *(int *)(iVar16 + 0x336c) + 2;
      uVar17 = iVar18 * iVar18;
      if (uVar17 < 0x1fffffff) {
        uVar17 = av_malloc(uVar17 * 4);
        puVar36 = local_2c[0];
      }
      else {
        uVar17 = 0;
        puVar36 = puVar9;
      }
      uVar29 = puVar36[0x1a1];
      puVar9[0x1a6] = uVar17;
      if (((uVar29 != 0) && (uVar17 = puVar36[0x1a2], uVar17 != 0)) &&
         ((uVar15 = puVar36[0x1a3], uVar15 != 0 && (puVar36[0x1a6] != 0)))) {
        if (0 < (int)uVar5) {
          puVar9 = (uint *)puVar36[0x19e];
          puVar37 = (uint *)puVar36[0x19f];
          piVar7 = (int *)puVar36[0x19c];
          local_4c = (int *)(uVar29 - 4);
          local_54 = 0;
          do {
            iVar18 = *(int *)(iVar16 + 0x3348);
            uVar41 = FUN_003e7f94(local_54,iVar18);
            uVar35 = (uint)((ulonglong)uVar41 >> 0x20);
            uVar34 = uVar35;
            puVar32 = puVar37;
            piVar26 = piVar7;
            puVar39 = puVar9;
            if ((int)puVar36[0xb] < 1) {
              uVar19 = puVar36[0xc];
              if (0 < (int)uVar19) goto LAB_001cbd4c;
            }
            else {
              uVar13 = 0;
              puVar21 = puVar9;
              do {
                puVar21 = puVar21 + 1;
                if (uVar35 < *puVar21) {
                  uVar19 = puVar36[0xc];
                  if (0 < (int)uVar19) {
                    piVar26 = piVar7 + uVar13;
                    puVar39 = puVar9 + uVar13;
                    goto LAB_001cb50a;
                  }
                  if (uVar13 == 0) goto LAB_001cb56c;
                  iVar11 = 0;
                  piVar26 = piVar7 + uVar13;
                  iVar6 = 0;
                  puVar39 = puVar9 + uVar13;
                  goto LAB_001cb52e;
                }
                uVar13 = uVar13 + 1;
              } while (uVar13 != puVar36[0xb]);
              uVar19 = puVar36[0xc];
              if (0 < (int)uVar19) {
LAB_001cbd4c:
                uVar13 = 0;
LAB_001cb50a:
                iVar6 = 0;
                puVar21 = puVar37;
                do {
                  puVar21 = puVar21 + 1;
                  if ((uint)uVar41 < *puVar21) {
                    if (uVar13 == 0) {
                      puVar32 = puVar37 + iVar6;
                      iVar20 = 0;
                      goto LAB_001cb550;
                    }
                    iVar11 = iVar6 * 4;
                    puVar32 = puVar37 + iVar6;
                    goto LAB_001cb52e;
                  }
                  iVar6 = iVar6 + 1;
                } while (iVar6 < (int)uVar19);
                iVar6 = 0;
                iVar11 = 0;
                if (uVar13 == 0) {
                }
                else {
LAB_001cb52e:
                  iVar20 = 0;
                  piVar12 = piVar7 + -1;
                  iVar8 = 0;
                  do {
                    piVar12 = piVar12 + 1;
                    iVar8 = iVar8 + 1;
                    iVar20 = *piVar12 * *(int *)(puVar36[0x19d] + iVar11) + iVar20;
                  } while (iVar8 < (int)uVar13);
LAB_001cb550:
                  uVar34 = iVar20 + uVar35;
                  if (iVar6 != 0) {
                    piVar12 = (int *)puVar36[0x19d];
                    do {
                      piVar30 = piVar12 + 1;
                      iVar20 = iVar18 * *piVar12 + iVar20;
                      piVar12 = piVar30;
                    } while (piVar30 != (int *)puVar36[0x19d] + iVar6);
                    uVar34 = uVar35 + iVar20;
                  }
                }
              }
            }
LAB_001cb56c:
            iVar18 = *piVar26 * ((uint)uVar41 - *puVar32) + (uVar34 - *puVar39);
            local_4c = local_4c + 1;
            *local_4c = iVar18;
            *(uint *)(uVar17 + iVar18 * 4) = local_54;
            local_54 = local_54 + 1;
          } while (uVar5 != local_54);
        }
        uVar5 = puVar36[0xc];
        if ((int)uVar5 < 1) {
          iVar18 = 0;
LAB_001cb656:
          uVar5 = av_malloc(iVar18);
          puVar9 = local_2c[0];
        }
        else {
          iVar18 = 0;
          uVar17 = puVar36[0xb];
          local_5c = 0;
          do {
            if (0 < (int)uVar17) {
              iVar11 = 0;
              uVar5 = puVar36[0x19f];
              iVar6 = local_5c * 4 + 4;
              uVar34 = *(uint *)(uVar5 + iVar6);
              do {
                uVar35 = *(uint *)(local_5c * 4 + uVar5);
                if (uVar35 < uVar34) {
                  uVar19 = puVar36[0x19e];
                  iVar20 = iVar11 * 4 + 4;
                  uVar17 = *(uint *)(uVar19 + iVar20);
                  do {
                    uVar13 = *(uint *)(iVar11 * 4 + uVar19);
                    if (uVar13 < uVar17) {
                      do {
                        iVar8 = *(int *)(iVar16 + 0x3348) * uVar35 + uVar13;
                        uVar13 = uVar13 + 1;
                        *(int *)(uVar15 + *(int *)(uVar29 + iVar8 * 4) * 4) = iVar18;
                        uVar17 = *(uint *)(uVar19 + iVar20);
                      } while (uVar13 < uVar17);
                      uVar34 = *(uint *)(uVar5 + iVar6);
                    }
                    uVar35 = uVar35 + 1;
                  } while (uVar35 < uVar34);
                  uVar17 = puVar36[0xb];
                }
                iVar11 = iVar11 + 1;
                iVar18 = iVar18 + 1;
              } while (iVar11 < (int)uVar17);
              uVar5 = puVar36[0xc];
            }
            local_5c = local_5c + 1;
          } while (local_5c < (int)uVar5);
          if (iVar18 < 0x1fffffff) {
            iVar18 = iVar18 << 2;
            goto LAB_001cb656;
          }
          uVar5 = 0;
          puVar9 = puVar36;
        }
        puVar36[0x1a4] = uVar5;
        uVar5 = puVar9[0x1a4];
        if (uVar5 != 0) {
          uVar17 = puVar9[0xc];
          if (0 < (int)uVar17) {
            iVar18 = 0;
            uVar29 = puVar9[0xb];
            do {
              if (0 < (int)uVar29) {
                uVar17 = puVar9[0x19f];
                iVar6 = 0;
                piVar7 = (int *)(puVar9[0x19e] - 4);
                do {
                  piVar7 = piVar7 + 1;
                  iVar11 = uVar29 * iVar18 + iVar6;
                  iVar6 = iVar6 + 1;
                  *(int *)(uVar5 + iVar11 * 4) =
                       *(int *)(iVar16 + 0x3348) * *(int *)(uVar17 + iVar18 * 4) + *piVar7;
                  uVar29 = puVar9[0xb];
                } while (iVar6 < (int)uVar29);
                uVar17 = puVar9[0xc];
              }
              iVar18 = iVar18 + 1;
            } while (iVar18 < (int)uVar17);
          }
          uVar5 = puVar9[0x1a6];
          iVar18 = *(int *)(iVar16 + 0x336c);
          uVar17 = uVar5 + (iVar18 + 3) * 4;
          uVar29 = *(int *)(iVar16 + 0x3318) - *(int *)(iVar16 + 0x3310);
          puVar9[0x1a5] = uVar17;
          if (-2 < iVar18) {
            puVar28 = (undefined4 *)(uVar5 - 4);
            iVar6 = 0;
            do {
              *(undefined4 *)(uVar5 + iVar6 * (iVar18 + 2) * 4) = 0xffffffff;
              puVar28 = puVar28 + 1;
              *puVar28 = 0xffffffff;
              iVar18 = *(int *)(iVar16 + 0x336c);
              bVar40 = iVar6 <= iVar18;
              iVar6 = iVar6 + 1;
            } while (bVar40);
            if (-1 < iVar18) {
              uVar15 = 0;
              uVar5 = puVar9[0x1a1];
              do {
                uVar34 = 0;
                do {
                  iVar6 = *(int *)(uVar5 + (*(int *)(iVar16 + 0x3348) *
                                            ((int)uVar15 >> (uVar29 & 0xff)) +
                                           ((int)uVar34 >> (uVar29 & 0xff))) * 4) <<
                          (uVar29 * 2 & 0xff);
                  if (0 < (int)uVar29) {
                    uVar35 = 0;
                    do {
                      while( true ) {
                        uVar19 = 1 << (uVar35 & 0xff);
                        iVar20 = uVar19 << (uVar35 & 0xff);
                        uVar35 = uVar35 + 1;
                        iVar11 = 0;
                        if ((uVar34 & uVar19) != 0) {
                          iVar11 = iVar20;
                        }
                        if ((uVar19 & uVar15) == 0) break;
                        iVar6 = iVar6 + iVar11 + iVar20 * 2;
                        if (uVar35 == uVar29) goto LAB_001cb78c;
                      }
                      iVar6 = iVar6 + iVar11;
                    } while (uVar29 != uVar35);
                  }
LAB_001cb78c:
                  iVar18 = uVar15 * (iVar18 + 2) + uVar34;
                  uVar34 = uVar34 + 1;
                  *(int *)(uVar17 + iVar18 * 4) = iVar6;
                  iVar18 = *(int *)(iVar16 + 0x336c);
                } while ((int)uVar34 <= iVar18);
                uVar15 = uVar15 + 1;
              } while ((int)uVar15 <= iVar18);
            }
          }
          if (-1 < *(int *)(iVar33 + 0xd8) - *(int *)(iVar33 + 0xd4)) {
            av_buffer_unref(param_1 + (uVar27 + 0x5e) * 4);
            *(int *)(param_1 + (uVar27 - 1) * 4 + 0x17c) = local_30;
            return 0;
          }
          av_log(*(undefined4 *)(param_1 + 4),0x10,"Overread PPS by %d bits\n",
                 *(int *)(iVar33 + 0xd4) - *(int *)(iVar33 + 0xd8));
          goto LAB_001cb81c;
        }
      }
    }
  }
  else {
    uVar15 = *(uint *)((int)puVar9 + (uVar5 >> 3));
    uVar17 = uVar5 + 0x10;
    if (uVar29 <= uVar5 + 0x10) {
      uVar17 = uVar29;
    }
    iVar18 = *(int *)(iVar33 + 0xd4);
    uVar29 = *(uint *)((int)puVar9 + (uVar17 >> 3));
    uVar34 = *(uint *)(iVar33 + 0xdc);
    iVar25 = LZCOUNT((uVar15 << 0x18 | (uVar15 >> 8 & 0xff) << 0x10 | (uVar15 >> 0x10 & 0xff) << 8 |
                     uVar15 >> 0x18) << (uVar5 & 7) & 0xffff0000 |
                     ((uVar29 << 0x18 | (uVar29 >> 8 & 0xff) << 0x10 | (uVar29 >> 0x10 & 0xff) << 8
                      | uVar29 >> 0x18) << (uVar17 & 7)) >> 0x10 | 1);
    if (iVar25 < -iVar18) {
      uVar17 = 0;
      uVar5 = 0;
      puVar37 = puVar9;
    }
    else {
      iVar6 = uVar34 - iVar18;
      if (iVar25 < iVar6) {
        iVar6 = iVar25;
      }
      uVar5 = iVar18 + iVar6;
      uVar17 = uVar5 & 7;
      puVar37 = (uint *)((int)puVar9 + (uVar5 >> 3));
    }
    uVar29 = iVar25 + 1;
    *(uint *)(iVar33 + 0xd4) = uVar5;
    if (uVar29 < 0x1a) {
      uVar15 = *puVar37;
      uVar19 = uVar5 + uVar29;
      if (uVar34 <= uVar5 + uVar29) {
        uVar19 = uVar34;
      }
      *(uint *)(iVar33 + 0xd4) = uVar19;
      uVar5 = ((uVar15 << 0x18 | (uVar15 >> 8 & 0xff) << 0x10 | (uVar15 >> 0x10 & 0xff) << 8 |
               uVar15 >> 0x18) << uVar17) >> (0x20 - uVar29 & 0xff);
    }
    else {
      uVar35 = *puVar37;
      uVar15 = iVar25 - 0xf;
      uVar29 = uVar5 + 0x10;
      if (uVar34 <= uVar5 + 0x10) {
        uVar29 = uVar34;
      }
      *(uint *)(iVar33 + 0xd4) = uVar29;
      uVar5 = *(uint *)((int)puVar9 + (uVar29 >> 3));
      uVar19 = uVar29 + uVar15;
      if (uVar34 <= uVar29 + uVar15) {
        uVar19 = uVar34;
      }
      *(uint *)(iVar33 + 0xd4) = uVar19;
      uVar5 = ((uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
               uVar5 >> 0x18) << (uVar29 & 7)) >> (0x20 - uVar15 & 0xff) |
              (((uVar35 << 0x18 | (uVar35 >> 8 & 0xff) << 0x10 | (uVar35 >> 0x10 & 0xff) << 8 |
                uVar35 >> 0x18) << uVar17) >> 0x10) << (uVar15 & 0xff);
    }
    uVar17 = *(uint *)(iVar33 + 0xd4);
    local_2c[0][0xb] = uVar5;
    uVar5 = uVar17 + 0x10;
    if (uVar34 <= uVar17 + 0x10) {
      uVar5 = uVar34;
    }
    uVar15 = *(uint *)((int)puVar9 + (uVar17 >> 3));
    uVar34 = *(uint *)((int)puVar9 + (uVar5 >> 3));
    uVar29 = *(uint *)(iVar33 + 0xdc);
    iVar25 = LZCOUNT((uVar15 << 0x18 | (uVar15 >> 8 & 0xff) << 0x10 | (uVar15 >> 0x10 & 0xff) << 8 |
                     uVar15 >> 0x18) << (uVar17 & 7) & 0xffff0000 |
                     ((uVar34 << 0x18 | (uVar34 >> 8 & 0xff) << 0x10 | (uVar34 >> 0x10 & 0xff) << 8
                      | uVar34 >> 0x18) << (uVar5 & 7)) >> 0x10 | 1);
    if (iVar25 < (int)-uVar19) {
      uVar5 = 0;
      uVar19 = 0;
      puVar37 = puVar9;
    }
    else {
      iVar18 = uVar29 - uVar19;
      if (iVar25 < iVar18) {
        iVar18 = iVar25;
      }
      uVar19 = uVar19 + iVar18;
      uVar5 = uVar19 & 7;
      puVar37 = (uint *)((int)puVar9 + (uVar19 >> 3));
    }
    uVar17 = iVar25 + 1;
    *(uint *)(iVar33 + 0xd4) = uVar19;
    if (uVar17 < 0x1a) {
      uVar15 = *puVar37;
      if (uVar19 + uVar17 <= uVar29) {
        uVar29 = uVar19 + uVar17;
      }
      *(uint *)(iVar33 + 0xd4) = uVar29;
      uVar5 = ((uVar15 << 0x18 | (uVar15 >> 8 & 0xff) << 0x10 | (uVar15 >> 0x10 & 0xff) << 8 |
               uVar15 >> 0x18) << uVar5) >> (0x20 - uVar17 & 0xff);
    }
    else {
      uVar34 = *puVar37;
      uVar15 = iVar25 - 0xf;
      uVar17 = uVar19 + 0x10;
      if (uVar29 <= uVar19 + 0x10) {
        uVar17 = uVar29;
      }
      *(uint *)(iVar33 + 0xd4) = uVar17;
      uVar19 = *(uint *)((int)puVar9 + (uVar17 >> 3));
      uVar35 = uVar17 + uVar15;
      if (uVar29 <= uVar17 + uVar15) {
        uVar35 = uVar29;
      }
      *(uint *)(iVar33 + 0xd4) = uVar35;
      uVar5 = ((uVar19 << 0x18 | (uVar19 >> 8 & 0xff) << 0x10 | (uVar19 >> 0x10 & 0xff) << 8 |
               uVar19 >> 0x18) << (uVar17 & 7)) >> (0x20 - uVar15 & 0xff) |
              (((uVar34 << 0x18 | (uVar34 >> 8 & 0xff) << 0x10 | (uVar34 >> 0x10 & 0xff) << 8 |
                uVar34 >> 0x18) << uVar5) >> 0x10) << (uVar15 & 0xff);
    }
    uVar17 = local_2c[0][0xb];
    local_2c[0][0xc] = uVar5;
    if ((uVar17 == 0) || (*(int *)(iVar16 + 0x3340) <= (int)uVar17)) {
      iVar25 = -0x41444e49;
      av_log(*(undefined4 *)(param_1 + 4),0x10,"num_tile_columns_minus1 out of range: %d\n",
             uVar17 - 1);
      goto LAB_001cb81c;
    }
    if ((uVar5 == 0) || (*(int *)(iVar16 + 0x3344) <= (int)uVar5)) {
      iVar25 = -0x41444e49;
      av_log(*(undefined4 *)(param_1 + 4),0x10,"num_tile_rows_minus1 out of range: %d\n",uVar5 - 1);
      goto LAB_001cb81c;
    }
    if (uVar17 < 0x1fffffff) {
      uVar17 = av_malloc(uVar17 << 2);
      uVar5 = local_2c[0][0xc];
    }
    else {
      uVar17 = 0;
    }
    puVar9 = local_2c[0];
    puVar36[0x19c] = uVar17;
    if (uVar5 < 0x1fffffff) {
      uVar5 = av_malloc(uVar5 << 2);
    }
    else {
      uVar5 = 0;
    }
    uVar17 = local_2c[0][0x19c];
    puVar9[0x19d] = uVar5;
    if ((uVar17 != 0) && (local_2c[0][0x19d] != 0)) {
      uVar15 = *(uint *)(iVar33 + 0xd4);
      puVar9 = *(uint **)(iVar33 + 0xcc);
      uVar29 = *(uint *)(iVar33 + 0xdc);
      bVar3 = *(byte *)((int)puVar9 + (uVar15 >> 3));
      uVar5 = uVar15;
      if ((int)uVar15 < (int)uVar29) {
        uVar5 = uVar15 + 1;
      }
      *(uint *)(iVar33 + 0xd4) = uVar5;
      uVar34 = uVar15;
      if ((int)uVar15 < (int)uVar29) {
        uVar34 = uVar5;
      }
      iVar25 = -((int)(((uint)bVar3 << (uVar15 & 7)) << 0x18) >> 0x1f);
      *(char *)(local_2c[0] + 0xd) = (char)iVar25;
      if (iVar25 == 0) {
        uVar5 = local_2c[0][0xb];
        uVar29 = 0;
        uVar15 = 0;
        iVar25 = 0;
        if (1 < (int)uVar5) {
          do {
            iVar18 = FUN_001c5368(iVar33 + 0xcc);
            uVar17 = local_2c[0][0x19c];
            uVar5 = iVar18 + 1;
            *(uint *)(uVar17 + iVar25 * 4) = uVar5;
            bVar40 = CARRY4(uVar29,uVar5);
            uVar29 = uVar29 + uVar5;
            uVar5 = local_2c[0][0xb];
            iVar25 = iVar25 + 1;
            uVar15 = uVar15 + bVar40;
          } while (iVar25 < (int)(uVar5 - 1));
        }
        uVar34 = *(uint *)(iVar16 + 0x3348);
        bVar40 = (uint)((int)uVar34 >> 0x1f) <= uVar15;
        if (uVar15 == (int)uVar34 >> 0x1f) {
          bVar40 = uVar34 <= uVar29;
        }
        if (bVar40) {
          iVar25 = -0x41444e49;
          av_log(*(undefined4 *)(param_1 + 4),0x10,"Invalid tile widths.\n");
          goto LAB_001cb81c;
        }
        uVar15 = 0;
        *(uint *)(uVar17 + (uVar5 + 0x3fffffff) * 4) = uVar34 - uVar29;
        uVar17 = 0;
        uVar5 = local_2c[0][0xc];
        if (1 < (int)uVar5) {
          iVar25 = 0;
          do {
            iVar18 = FUN_001c5368(iVar33 + 0xcc);
            uVar29 = iVar18 + 1;
            *(uint *)(local_2c[0][0x19d] + iVar25 * 4) = uVar29;
            uVar5 = local_2c[0][0xc];
            bVar40 = CARRY4(uVar17,uVar29);
            uVar17 = uVar17 + uVar29;
            iVar25 = iVar25 + 1;
            uVar15 = uVar15 + bVar40;
          } while (iVar25 < (int)(uVar5 - 1));
        }
        uVar29 = *(uint *)(iVar16 + 0x334c);
        bVar40 = (uint)((int)uVar29 >> 0x1f) <= uVar15;
        if (uVar15 == (int)uVar29 >> 0x1f) {
          bVar40 = uVar29 <= uVar17;
        }
        if (bVar40) {
          iVar25 = -0x41444e49;
          av_log(*(undefined4 *)(param_1 + 4),0x10,"Invalid tile heights.\n");
          goto LAB_001cb81c;
        }
        puVar9 = *(uint **)(iVar33 + 0xcc);
        *(uint *)(local_2c[0][0x19d] + (uVar5 + 0x3fffffff) * 4) = uVar29 - uVar17;
        uVar5 = *(uint *)(iVar33 + 0xd4);
        uVar29 = *(uint *)(iVar33 + 0xdc);
        uVar34 = uVar5;
      }
      uVar17 = uVar5 >> 3;
      uVar35 = uVar5 & 7;
      pbVar38 = (byte *)((int)puVar9 + uVar17);
      uVar15 = uVar5;
      if ((int)uVar5 < (int)uVar29) {
        uVar15 = uVar5 + 1;
        uVar17 = uVar15 >> 3;
        uVar34 = uVar15;
      }
      puVar36 = (uint *)((int)puVar9 + uVar17);
      uVar17 = (uint)*pbVar38 << uVar35;
      *(uint *)(iVar33 + 0xd4) = uVar15;
      if ((int)uVar5 < (int)uVar29) {
        uVar35 = uVar34 & 7;
      }
      *(char *)((int)local_2c[0] + 0x35) = (char)((uVar17 & 0xff) >> 7);
      goto LAB_001cb088;
    }
  }
LAB_001cbd28:
  iVar25 = -0xc;
LAB_001cb81c:
  av_buffer_unref(&local_30);
  return iVar25;
}
