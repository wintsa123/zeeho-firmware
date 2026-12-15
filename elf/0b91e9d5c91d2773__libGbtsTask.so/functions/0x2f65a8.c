// 功能：实现 sbc_encoder：处理相关业务逻辑；调用 sbc_calculate_frame_length、sbc_encoder_analysis_filter、sbc_encoder_find_scale_factor_joint_stereo、sbc_encoder_find_scale_factor、sbc_encoder_derive_bit_allocation，操作全局量 LAB_002f726c、LAB_002f709a，根据条件分支处理，包含循环遍历。
// 名称：sbc_encoder
// 地址：0x2f65a8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sbc_encoder(int param_1)

{
  undefined1 uVar1;
  sbyte sVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  int iVar9;
  byte *pbVar10;
  uint uVar11;
  int iVar12;
  byte bVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  undefined1 *__s;
  uint uVar21;
  uint uVar22;
  int iVar23;
  uint uVar24;
  uint uVar25;
  undefined8 uVar26;

  iVar23 = __stack_chk_guard;
  sbc_calculate_frame_length(param_1 + 0x770,param_1 + 0x74a);
  *(undefined2 *)(param_1 + 0x74c) = *(undefined2 *)(param_1 + 0x74a);
  sbc_encoder_analysis_filter(param_1);
  if (*(char *)(param_1 + 0x772) == '\x03') {
    sbc_encoder_find_scale_factor_joint_stereo(param_1);
  }
  else {
    sbc_encoder_find_scale_factor();
  }
  sbc_encoder_derive_bit_allocation(param_1);
  iVar4 = __stack_chk_guard;
  if (iVar23 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  __s = *(undefined1 **)(param_1 + 4);
  memset(__s,0,(uint)*(ushort *)(param_1 + 0x74a));
  bVar13 = *(byte *)(param_1 + 0x771);
  uVar21 = (uint)bVar13;
  bVar7 = *(byte *)(param_1 + 0x775);
  uVar16 = (uint)bVar7;
  bVar6 = *(byte *)(param_1 + 0x773);
  iVar23 = param_1;
  if (uVar21 == 0xf) {
    *__s = 0xad;
    __s[1] = 0;
    __s[2] = 0;
    if (*(char *)(param_1 + 0x772) == '\x03') goto LAB_002f726c;
LAB_002f709a:
    if (bVar6 == 0) {
      iVar18 = 0x400;
    }
    else {
      uVar22 = 0;
      iVar18 = 4;
      iVar20 = param_1;
      do {
        if (uVar16 != 0) {
          iVar9 = 0;
          pbVar5 = __s + iVar18;
          iVar12 = iVar20;
          do {
            iVar9 = iVar9 + 2;
            bVar13 = *(char *)(iVar12 + 0x760) << 4;
            *pbVar5 = bVar13;
            *pbVar5 = bVar13 | *(byte *)(iVar12 + 0x761);
            pbVar5 = pbVar5 + 1;
            iVar12 = iVar12 + 2;
          } while (iVar9 < (int)uVar16);
          iVar18 = iVar18 + (uVar16 - 1 >> 1) + 1;
        }
        uVar22 = uVar22 + 1;
        iVar20 = iVar20 + 8;
      } while (bVar6 != uVar22);
      iVar18 = iVar18 << 8;
    }
    iVar20 = (int)(short)(ushort)bVar6 * (int)(short)(ushort)bVar7 >> 1;
    bVar13 = sbc_crc_table[(byte)(__s[2] ^ sbc_crc_table[(byte)__s[1] ^ 0xf])];
    pbVar5 = (byte *)0x0;
    if (iVar20 != 0) {
      pbVar10 = __s + 3;
      pbVar5 = __s + iVar20 + 3;
      do {
        pbVar10 = pbVar10 + 1;
        bVar13 = sbc_crc_table[bVar13 ^ *pbVar10];
      } while (pbVar10 != pbVar5);
    }
    __s[3] = bVar13;
    uVar22 = (uint)*(byte *)(param_1 + 0x776);
    if (*(char *)(param_1 + 0x772) == '\x01') {
LAB_002f731c:
      uVar22 = uVar22 << 1;
    }
    uVar26 = CONCAT44(iVar23,pbVar5);
    if (uVar16 == 8) {
LAB_002f7326:
      uVar14 = 0;
      uVar21 = uVar21 + iVar18;
      uVar16 = 0;
      do {
        uVar17 = (uint)*(byte *)(param_1 + 0x750 + uVar16);
        uVar24 = (uint)*(byte *)(param_1 + 0x760 + uVar16);
        if (uVar17 != 0) {
          uVar21 = (uVar21 & 0x1ffff) + ((uVar21 & 0x1ffff) >> 5) * 0x20000;
          iVar23 = (1 << uVar17) + -1;
          do {
            uVar19 = uVar21 >> 0x14;
            uVar16 = *(int *)(param_1 + 8 + uVar14 * 4) + (0x10000 << uVar24);
            iVar18 = iVar23 * (uVar16 >> 0x10);
            uVar16 = iVar23 * (uVar16 & 0xffff);
            uVar16 = (int)(uVar16 + iVar18 * 0x10000 >> 0x11 |
                          ((int)(iVar18 + (uVar16 >> 0x10)) >> 0x10) << 0xf) >> uVar24;
            uVar15 = (8 - ((uVar21 & 0xfffff) >> 0x11)) - uVar17;
            if ((int)uVar15 < 0) {
              uVar25 = ~uVar15 >> 3;
              uVar11 = -uVar15;
              pbVar5 = __s + uVar19;
              do {
                uVar3 = uVar11 & 0xff;
                uVar11 = uVar11 - 8;
                *pbVar5 = *pbVar5 | (byte)(uVar16 >> uVar3);
                pbVar5 = pbVar5 + 1;
              } while (uVar11 != (-8 - uVar15) + uVar25 * -8);
              uVar19 = uVar19 + 1 + uVar25;
              uVar15 = uVar15 + 8 + uVar25 * 8;
            }
            uVar14 = uVar14 + 0x10;
            uVar21 = uVar21 + uVar22 * 0x20000;
            __s[uVar19] = (byte)(uVar16 << (uVar15 & 0xff)) | __s[uVar19];
          } while ((uint)((int)uVar14 >> 4) < (uVar21 & 0x1f));
          uVar16 = uVar14 & 0xf;
        }
        uVar14 = uVar16 + 1;
        uVar21 = uVar21 + uVar17 * 0x20;
        uVar16 = uVar14 & 0xf;
      } while (uVar16 != 0);
      goto LAB_002f7238;
    }
  }
  else {
    *__s = 0x9c;
    __s[1] = *(char *)(param_1 + 0x770) << 6 | *(char *)(param_1 + 0x772) << 2 |
             *(char *)(param_1 + 0x774) << 1 | bVar7 >> 3 | (bVar13 - 4) * '\x04';
    __s[2] = *(undefined1 *)(param_1 + 0x776);
    if (*(char *)(param_1 + 0x772) != '\x03') goto LAB_002f709a;
LAB_002f726c:
    if (uVar16 == 8) {
      bVar7 = *(byte *)(param_1 + 0x777);
      __s[4] = bVar7;
      bVar6 = *(byte *)(param_1 + 0x761) | *(char *)(param_1 + 0x760) << 4;
      bVar13 = sbc_crc_table[(byte)(__s[2] ^ sbc_crc_table[(byte)__s[1] ^ 0xf])];
      iVar18 = 0xd00;
      __s[5] = bVar6;
      bVar8 = *(byte *)(param_1 + 0x763) | *(char *)(param_1 + 0x762) << 4;
      bVar13 = sbc_crc_table[bVar6 ^ sbc_crc_table[bVar7 ^ bVar13]];
      __s[6] = bVar8;
      bVar13 = sbc_crc_table[bVar8 ^ bVar13];
      bVar7 = *(byte *)(param_1 + 0x765) | *(char *)(param_1 + 0x764) << 4;
      __s[7] = bVar7;
      bVar13 = sbc_crc_table[bVar7 ^ bVar13];
      bVar7 = *(byte *)(param_1 + 0x767) | *(char *)(param_1 + 0x766) << 4;
      __s[8] = bVar7;
      bVar13 = sbc_crc_table[bVar7 ^ bVar13];
      bVar7 = *(byte *)(param_1 + 0x769) | *(char *)(param_1 + 0x768) << 4;
      __s[9] = bVar7;
      bVar13 = sbc_crc_table[bVar7 ^ bVar13];
      bVar7 = *(byte *)(param_1 + 0x76b) | *(char *)(param_1 + 0x76a) << 4;
      __s[10] = bVar7;
      bVar13 = sbc_crc_table[bVar13 ^ bVar7];
      bVar7 = *(byte *)(param_1 + 0x76d) | *(char *)(param_1 + 0x76c) << 4;
      __s[0xb] = bVar7;
      bVar13 = sbc_crc_table[bVar7 ^ bVar13];
      pbVar5 = (byte *)(uint)bVar13;
      bVar7 = *(byte *)(param_1 + 0x76f) | *(char *)(param_1 + 0x76e) << 4;
      __s[0xc] = bVar7;
      __s[3] = sbc_crc_table[bVar13 ^ bVar7];
      uVar22 = (uint)*(byte *)(param_1 + 0x776);
      if (*(char *)(param_1 + 0x772) == '\x01') goto LAB_002f731c;
      goto LAB_002f7326;
    }
    bVar7 = *(byte *)(param_1 + 0x777);
    __s[4] = bVar7;
    bVar13 = sbc_crc_table[(byte)__s[1] ^ 0xf];
    bVar7 = *(byte *)(param_1 + 0x760) | bVar7;
    __s[4] = bVar7;
    iVar18 = 0x880;
    bVar6 = *(char *)(param_1 + 0x761) << 4;
    bVar13 = sbc_crc_table[bVar7 ^ sbc_crc_table[__s[2] ^ bVar13]];
    __s[5] = bVar6;
    bVar6 = bVar6 | *(byte *)(param_1 + 0x762);
    __s[5] = bVar6;
    bVar13 = sbc_crc_table[bVar6 ^ bVar13];
    bVar7 = *(char *)(param_1 + 0x763) << 4;
    __s[6] = bVar7;
    bVar7 = bVar7 | *(byte *)(param_1 + 0x768);
    __s[6] = bVar7;
    bVar13 = sbc_crc_table[bVar7 ^ bVar13];
    bVar7 = *(char *)(param_1 + 0x769) << 4;
    __s[7] = bVar7;
    bVar7 = bVar7 | *(byte *)(param_1 + 0x76a);
    __s[7] = bVar7;
    uVar1 = sbc_crc_table[bVar7 ^ bVar13];
    __s[8] = *(char *)(param_1 + 0x76b) << 4;
    uVar26 = sbc_calculate_crc(uVar1);
    pbVar5 = (byte *)uVar26;
    __s[3] = (char)uVar26;
    uVar22 = (uint)*(byte *)(param_1 + 0x776);
    iVar23 = (int)((ulonglong)uVar26 >> 0x20);
    if (*(char *)(param_1 + 0x772) == '\x01') goto LAB_002f731c;
  }
  uVar21 = iVar18 + uVar21;
  uVar16 = 0;
  do {
    uVar14 = uVar16 & 0xf;
    uVar24 = (uint)*(byte *)(param_1 + 0x750 + uVar14);
    sVar2 = *(sbyte *)(param_1 + 0x760 + uVar14);
    if (uVar24 != 0) {
      uVar21 = (uVar21 & 0x1ffff) + ((uVar21 & 0x1ffff) >> 5) * 0x20000;
      iVar23 = (1 << uVar24) + -1;
      do {
        pbVar5 = (byte *)uVar26;
        iVar18 = 8 - ((uVar21 & 0xfffff) >> 0x11);
        uVar17 = uVar21 >> 0x14;
        uVar14 = (uint)((ulonglong)uVar26 >> 0x20);
        if (iVar18 <= (int)uVar24) {
          uVar14 = uVar24;
        }
        uVar15 = *(int *)(param_1 + 8 + uVar16 * 4) + (0x10000 << sVar2);
        if (iVar18 <= (int)uVar24) {
          pbVar5 = __s + uVar17;
        }
        iVar20 = iVar23 * (uVar15 >> 0x10);
        uVar15 = iVar23 * (uVar15 & 0xffff);
        uVar15 = (int)(uVar15 + iVar20 * 0x10000 >> 0x11 |
                      ((int)(iVar20 + (uVar15 >> 0x10)) >> 0x10) << 0xf) >> sVar2;
        pbVar10 = pbVar5;
        if ((int)uVar24 < iVar18) {
          uVar14 = uVar24;
        }
        else {
          do {
            uVar14 = uVar14 - iVar18;
            uVar17 = uVar17 + 1;
            iVar18 = 8;
            pbVar5 = pbVar10 + 1;
            *pbVar10 = *pbVar10 | (byte)(uVar15 >> (uVar14 & 0xff));
            pbVar10 = pbVar5;
          } while (7 < (int)uVar14);
        }
        uVar26 = CONCAT44(iVar18 - uVar14,pbVar5);
        uVar16 = uVar16 + 0x10;
        uVar21 = uVar21 + uVar22 * 0x20000;
        __s[uVar17] = (byte)(uVar15 << (iVar18 - uVar14 & 0xff)) | __s[uVar17];
      } while ((uint)((int)uVar16 >> 4) < (uVar21 & 0x1f));
      uVar14 = uVar16 & 0xf;
    }
    uVar16 = uVar14 + 1;
    uVar21 = uVar21 + uVar24 * 0x20;
  } while (((uVar16 & 7) < 4) ||
          (uVar16 = (uVar16 & 0xfffffff8) + 8, (int)(uVar16 * 0x10000000) < 0));
LAB_002f7238:
  if (iVar4 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(1);
  }
  return;
}
