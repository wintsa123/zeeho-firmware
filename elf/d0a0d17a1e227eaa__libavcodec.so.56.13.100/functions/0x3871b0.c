// 功能：在互斥锁保护下等待条件变量通知。
// 名称：FUN_003871b0
// 地址：0x3871b0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_003871b0(int param_1,undefined4 param_2,int param_3,int param_4)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  ushort uVar7;
  ushort uVar8;
  bool bVar9;
  char cVar10;
  short sVar11;
  int iVar12;
  int *piVar13;
  uint *puVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  int extraout_r1;
  int extraout_r1_00;
  int iVar18;
  uint uVar19;
  int iVar20;
  short sVar21;
  undefined4 *puVar22;
  int *piVar23;
  int *piVar24;
  uint uVar25;
  undefined4 *puVar26;
  uint uVar27;
  int iVar28;
  uint *puVar29;
  int iVar30;
  ushort *puVar31;
  int *piVar32;
  undefined4 *puVar33;
  int *piVar34;
  int iVar35;
  int iVar36;
  undefined4 *puVar37;
  int iVar38;
  int iVar39;
  char *pcVar40;
  int iVar41;
  uint uVar42;
  char *pcVar43;
  int *piVar44;
  int iVar45;
  int *piVar46;
  uint uVar47;
  int iVar48;
  uint uVar49;
  uint *puVar50;
  byte *pbVar51;
  int iVar52;
  code *pcVar53;
  uint uVar54;
  int iVar55;
  int iVar56;
  uint uVar57;
  undefined4 *puVar58;
  undefined *puVar59;
  short sVar60;
  ushort uVar61;
  uint *puVar62;
  int iVar63;
  uint uVar64;
  uint *puVar65;
  uint *puVar66;
  undefined4 uVar67;
  uint *puVar68;
  int iVar69;
  int iVar70;
  int iVar71;
  uint uVar72;
  undefined4 uVar73;
  byte *pbVar74;
  uint *puVar75;
  int iVar76;
  short *psVar77;
  short *psVar78;
  int iVar79;
  int iVar80;
  undefined4 uVar81;
  byte *pbVar82;
  char *pcVar83;
  int *piVar84;
  uint uVar85;
  int iVar86;
  uint *puVar87;
  int iVar88;
  int iVar89;
  bool bVar90;
  bool bVar91;
  bool bVar92;
  bool bVar93;
  bool bVar94;
  bool bVar95;
  bool bVar96;
  undefined8 uVar97;
  char *local_17c;
  uint *local_178;
  uint local_174;
  undefined4 *local_16c;
  uint *local_168;
  uint *local_164;
  uint *local_15c;
  int local_158;
  int local_154;
  uint *local_14c;
  byte *local_148;
  uint *local_144;
  int local_13c;
  uint *local_128;
  uint local_120;
  uint *local_118;
  int local_110;
  char *local_104;
  int *local_c8;
  char *local_c4;
  uint local_64;
  uint local_60;
  undefined4 *local_5c;
  int local_58;
  int local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined1 local_3d;
  undefined4 local_3c;
  undefined1 local_35;
  undefined4 local_34;
  undefined1 local_2d;
  undefined4 local_2c;

  piVar84 = *(int **)(param_1 + 0x3c);
  iVar79 = *piVar84;
  iVar12 = piVar84[0x558];
  puVar62 = (uint *)(param_4 * 0x650 + iVar79);
  piVar46 = (int *)piVar84[10];
  piVar13 = (int *)*piVar46;
  uVar47 = puVar62[0xe4];
  iVar63 = piVar84[0xb];
  uVar64 = (int)uVar47 >> 0x10;
  uVar85 = piVar84[0x47c] - 1U & uVar64;
  uVar7 = *(ushort *)(piVar84 + 0xc);
  iVar28 = piVar84[0xe] * uVar64 * 8;
  iVar86 = piVar13[1] + iVar28;
  iVar28 = iVar28 + piVar13[2];
  puVar22 = (undefined4 *)(*piVar13 + piVar84[0xd] * uVar64 * 0x10);
  piVar13 = piVar84 + uVar85 * 5 + 0x47d;
  local_5c = puVar22;
  local_58 = iVar86;
  local_54 = iVar28;
  if (uVar64 == 0) {
    uVar72 = (uint)*(ushort *)((int)piVar84 + 0x32);
    local_128 = puVar62;
    if (uVar72 != 1) goto LAB_00387290;
  }
  else {
    FUN_003e7f94(param_3 + iVar12 + -1);
    local_128 = (uint *)(extraout_r1 * 0x650 + iVar79);
    uVar72 = (uint)*(ushort *)((int)piVar84 + 0x32);
    if (uVar64 != uVar72 - 1) {
LAB_00387290:
      FUN_003e7f94(param_3 + 1,iVar12);
      puVar29 = (uint *)(extraout_r1_00 * 0x650 + iVar79);
      iVar79 = piVar84[0x559];
      goto joined_r0x00388c76;
    }
  }
  iVar79 = piVar84[0x559];
  puVar29 = puVar62;
joined_r0x00388c76:
  if (iVar79 == 1) {
    pcVar40 = (char *)(piVar84[0x476] + ((uint)uVar7 * (uVar64 + 1) + uVar64 + 1) * 0x60 + 0x60);
  }
  else {
    if (((iVar63 != 0) && ((char)piVar84[0x16] != '\0')) && (*(char *)((int)piVar84 + 0x5a) == '\0')
       ) {
      FUN_002c23b4(iVar63,uVar64);
      uVar72 = (uint)*(ushort *)((int)piVar84 + 0x32);
    }
    pcVar40 = (char *)(((uVar72 - uVar64) + -1) * 0xc0 + piVar84[0x1a]);
    memset(pcVar40 + -0x60,0,0x60);
    piVar84[0x1c] = 0x2020202;
  }
  if (uVar64 == 0) {
    pcVar43 = (char *)((int)puVar62 + 0x339);
    puVar62[0xce] = 0;
    puVar62[0xcf] = 0;
    pcVar43[0] = '\0';
    pcVar43[1] = '\0';
    pcVar43[2] = '\0';
    pcVar43[3] = '\0';
    pcVar43[4] = '\0';
    pcVar43[5] = '\0';
    pcVar43[6] = '\0';
    pcVar43[7] = '\0';
  }
  uVar72 = (uint)*(ushort *)(piVar84 + 0xc);
  *(undefined2 *)(piVar84 + 0x10) = 0xffc0;
  *(ushort *)(piVar84 + 0x11) = *(ushort *)(piVar84 + 0xc) << 6;
  if (uVar72 == 0) {
    return;
  }
  puVar65 = (uint *)(uVar64 * 0x10);
  iVar63 = (int)puVar65 >> 1;
  bVar9 = local_128 == (uint *)0x0;
  iVar55 = iVar63 + 0xb >> 3;
  iVar56 = (int)puVar65 >> 4;
  iVar79 = iVar63 + 4;
  iVar41 = (int)((int)puVar65 + 0x13) >> 4;
  uVar47 = uVar47 & 0xffff0000;
  bVar90 = puVar29 == (uint *)0x0;
  puVar14 = puVar65 + 2;
  uVar15 = (uVar64 - 2) * 0x10000;
  piVar23 = piVar84 + 0x4a6;
  piVar24 = piVar84 + 0x559;
  local_174 = 0;
  puVar66 = puVar65;
  local_16c = puVar22;
  local_158 = iVar86;
  local_154 = iVar28;
LAB_003873bc:
  local_17c = pcVar40 + 0x60;
  iVar18 = uVar7 * uVar64 + local_174;
  if (puVar62 != local_128) {
    if (param_4 == 0) {
      uVar72 = local_174 + uVar72 + 5 & 0xffff | uVar15;
      if ((int)local_128[0xe4] < (int)uVar72) {
        pthread_mutex_lock((pthread_mutex_t *)(local_128 + 0xd2));
        uVar42 = local_128[0xe4];
        if ((int)uVar42 < (int)uVar72) {
          puVar66 = local_128;
        }
        puVar62[0xe5] = uVar72;
        if ((int)uVar42 < (int)uVar72) {
          do {
            pthread_cond_wait((pthread_cond_t *)(puVar66 + 0xd8),
                              (pthread_mutex_t *)(local_128 + 0xd2));
          } while ((int)puVar66[0xe4] < (int)uVar72);
        }
        goto LAB_00387850;
      }
    }
    else {
      uVar72 = local_174 + 2 & 0xffff | uVar15;
      if ((int)local_128[0xe4] < (int)uVar72) {
        pthread_mutex_lock((pthread_mutex_t *)(local_128 + 0xd2));
        uVar42 = local_128[0xe4];
        if ((int)uVar42 < (int)uVar72) {
          puVar66 = local_128;
        }
        puVar62[0xe5] = uVar72;
        if ((int)uVar42 < (int)uVar72) {
          do {
            pthread_cond_wait((pthread_cond_t *)(puVar66 + 0xd8),
                              (pthread_mutex_t *)(local_128 + 0xd2));
          } while ((int)puVar66[0xe4] < (int)uVar72);
        }
LAB_00387850:
        puVar62[0xe5] = 0x7fffffff;
        pthread_mutex_unlock((pthread_mutex_t *)(local_128 + 0xd2));
      }
    }
  }
  uVar72 = local_174 & 3;
  uVar42 = local_174 & 7;
  (*(code *)*piVar23)(local_16c + piVar84[0xd] * uVar72 + 0x10,piVar84[0xd],4);
  (*(code *)*piVar23)(piVar84[0xe] * uVar42 + local_158 + 0x40,local_154 - local_158,2);
  if (*piVar24 == 0) {
    iVar48 = *(int *)(piVar46[3] + 4);
    local_50 = DAT_005c9cc4;
    local_4c = DAT_005c9cc8;
    uStack_48 = DAT_005c9ccc;
    local_44 = DAT_005c9cd0;
    *(undefined1 *)(iVar48 + iVar18) = 0;
    iVar30 = piVar84[0x2f];
    uVar19 = piVar84[0x30];
    uVar25 = piVar84[0x33];
    iVar80 = 0;
    piVar32 = piVar84 + 0x560;
    do {
      if ((char)*piVar32 != '\0') {
        uVar57 = (uint)(byte)(&DAT_0058074c)[iVar30];
        bVar3 = *(byte *)(piVar32 + 1);
        uVar19 = uVar19 + uVar57;
        iVar16 = iVar30 << uVar57;
        uVar25 = uVar25 << uVar57;
        piVar84[0x2f] = iVar16;
        if ((-1 < (int)uVar19) &&
           (puVar31 = (ushort *)piVar84[0x31], puVar31 < (ushort *)piVar84[0x32])) {
          piVar84[0x31] = (int)(puVar31 + 1);
          uVar57 = uVar19 & 0xff;
          uVar19 = uVar19 - 0x10;
          uVar25 = uVar25 | ((*puVar31 & 0xff) << 8 | (uint)(*puVar31 >> 8)) << uVar57;
        }
        piVar84[0x30] = uVar19;
        iVar30 = ((int)((uint)bVar3 * (iVar16 + -1)) >> 8) + 1;
        if (uVar25 < (uint)(iVar30 * 0x10000)) {
          piVar84[0x2f] = iVar30;
          piVar84[0x33] = uVar25;
        }
        else {
          iVar16 = iVar16 - iVar30;
          iVar35 = 0;
          uVar25 = uVar25 + iVar30 * -0x10000;
          piVar84[0x2f] = iVar16;
          piVar84[0x33] = uVar25;
          do {
            while( true ) {
              uVar57 = (uint)(byte)(&DAT_0058074c)[iVar16];
              bVar3 = *(byte *)((int)piVar84 + iVar35 + iVar80 * 3 + 0x1588);
              iVar30 = iVar16 << uVar57;
              uVar19 = uVar19 + uVar57;
              uVar25 = uVar25 << uVar57;
              piVar84[0x2f] = iVar30;
              if (-1 < (int)uVar19) {
                puVar31 = (ushort *)piVar84[0x31];
                if (puVar31 < (ushort *)piVar84[0x32]) {
                  piVar84[0x31] = (int)(puVar31 + 1);
                  uVar57 = uVar19 & 0xff;
                  uVar19 = uVar19 - 0x10;
                  uVar25 = uVar25 | ((*puVar31 & 0xff) << 8 | (uint)(*puVar31 >> 8)) << uVar57;
                }
              }
              piVar84[0x30] = uVar19;
              iVar16 = ((int)((uint)bVar3 * (iVar30 + -1)) >> 8) + 1;
              if (uVar25 < (uint)(iVar16 * 0x10000)) break;
              uVar25 = uVar25 + iVar16 * -0x10000;
              iVar16 = iVar30 - iVar16;
              piVar84[0x33] = uVar25;
              piVar84[0x2f] = iVar16;
              iVar35 = (int)(char)(&DAT_0058116d)[iVar35 * 2];
              if (iVar35 < 1) goto LAB_003878ec;
            }
            piVar84[0x2f] = iVar16;
            piVar84[0x33] = uVar25;
            iVar35 = (int)(char)(&DAT_0058116c)[iVar35 * 2];
          } while (0 < iVar35);
LAB_003878ec:
          av_log(piVar84[1],0x18,"Feature %s present in macroblock (value 0x%x)\n",
                 (&local_50)[iVar80],*(undefined1 *)((int)piVar84 + (iVar80 * 4 - iVar35) + 0x1594))
          ;
          iVar30 = piVar84[0x2f];
          uVar19 = piVar84[0x30];
          uVar25 = piVar84[0x33];
        }
      }
      iVar80 = iVar80 + 1;
      piVar32 = (int *)((int)piVar32 + 1);
    } while (iVar80 != 4);
    pcVar40[5] = *(char *)(iVar48 + iVar18);
    bVar91 = false;
    if (*(char *)((int)piVar84 + 0x3e) != '\0') {
      uVar57 = (uint)(byte)(&DAT_0058074c)[iVar30];
      uVar19 = uVar19 + uVar57;
      iVar80 = iVar30 << uVar57;
      uVar25 = uVar25 << uVar57;
      piVar84[0x2f] = iVar80;
      if ((-1 < (int)uVar19) &&
         (puVar31 = (ushort *)piVar84[0x31], puVar31 < (ushort *)piVar84[0x32])) {
        piVar84[0x31] = (int)(puVar31 + 1);
        uVar57 = uVar19 & 0xff;
        uVar19 = uVar19 - 0x10;
        uVar25 = uVar25 | ((*puVar31 & 0xff) << 8 | (uint)(*puVar31 >> 8)) << uVar57;
      }
      piVar84[0x30] = uVar19;
      iVar30 = ((int)((uint)*(byte *)((int)piVar84 + 0xd3) * (iVar80 + -1)) >> 8) + 1;
      bVar91 = (uint)(iVar30 * 0x10000) <= uVar25;
      if (bVar91) {
        uVar25 = uVar25 + iVar30 * -0x10000;
        iVar30 = iVar80 - iVar30;
      }
      piVar84[0x33] = uVar25;
    }
    *pcVar40 = bVar91;
    if ((char)piVar84[0xf] == '\0') {
      uVar57 = (uint)(byte)(&DAT_0058074c)[iVar30];
      uVar19 = uVar57 + uVar19;
      iVar30 = iVar30 << uVar57;
      uVar25 = uVar25 << uVar57;
      piVar84[0x2f] = iVar30;
      if ((-1 < (int)uVar19) &&
         (puVar31 = (ushort *)piVar84[0x31], puVar31 < (ushort *)piVar84[0x32])) {
        piVar84[0x31] = (int)(puVar31 + 1);
        uVar57 = uVar19 & 0xff;
        uVar19 = uVar19 - 0x10;
        uVar25 = uVar25 | ((*puVar31 & 0xff) << 8 | (uint)(*puVar31 >> 8)) << uVar57;
      }
      piVar84[0x30] = uVar19;
      iVar80 = ((int)((uint)*(byte *)(piVar84 + 0x35) * (iVar30 + -1)) >> 8) + 1;
      if ((uint)(iVar80 * 0x10000) <= uVar25) {
        iVar48 = uVar25 + iVar80 * -0x10000;
        piVar84[0x33] = iVar48;
        uVar25 = (uint)(byte)(&DAT_0058074c)[iVar30 - iVar80];
        local_164 = (uint *)(iVar48 << uVar25);
        local_14c = (uint *)(uVar19 + uVar25);
        iVar30 = iVar30 - iVar80 << uVar25;
        piVar84[0x2f] = iVar30;
        if ((-1 < (int)local_14c) &&
           (puVar31 = (ushort *)piVar84[0x31], puVar31 < (ushort *)piVar84[0x32])) {
          piVar84[0x31] = (int)(puVar31 + 1);
          local_164 = (uint *)((uint)local_164 |
                              ((*puVar31 & 0xff) << 8 | (uint)(*puVar31 >> 8)) <<
                              ((uint)local_14c & 0xff));
          local_14c = (uint *)((int)local_14c - 0x10);
        }
        piVar84[0x30] = (int)local_14c;
        local_148 = (byte *)(((int)((uint)*(byte *)((int)piVar84 + 0xd5) * (iVar30 + -1)) >> 8) + 1)
        ;
        bVar91 = (uint)((int)local_148 * 0x10000) <= local_164;
        if (bVar91) {
          local_164 = (uint *)((int)local_164 + (int)local_148 * -0x10000);
          piVar84[0x33] = (int)local_164;
          local_148 = (byte *)(iVar30 - (int)local_148);
          piVar84[0x2f] = (int)local_148;
          pcVar40[2] = '\x02';
        }
        else {
          piVar84[0x2f] = (int)local_148;
          piVar84[0x33] = (int)local_164;
          pcVar40[2] = '\x01';
        }
        local_13c = 0;
        piVar84[bVar91 + 0x13] = piVar84[bVar91 + 0x13] + 1;
        pcVar43 = &UNK_0058152c;
        local_60 = local_60 & 0xff000000;
        uVar61 = *(ushort *)(piVar84 + 0xc);
        iVar80 = uVar61 + 1;
        local_168 = (uint *)0x0;
        iVar30 = iVar80 * (uVar64 - 1) + local_174;
        uVar25 = (uint)(*(char *)((int)piVar84 + 0x3f) == '\0');
        if (iVar30 < (int)uVar25) goto LAB_0038ab4c;
LAB_0038aab6:
        uVar97 = FUN_003e7f94(iVar30,iVar80);
        uVar19 = (uint)((ulonglong)uVar97 >> 0x20);
        if (uVar61 == uVar19) goto LAB_0038ab4c;
        if (*piVar24 == 1) {
          iVar30 = (uVar19 + (int)uVar97 * iVar80 + iVar80) * 0x60 + 0x60 + piVar84[0x476];
        }
        else {
          iVar30 = (((uint)*(ushort *)((int)piVar84 + 0x32) - (int)uVar97) + -1) * 0xc0 +
                   uVar19 * 0x60 + piVar84[0x1a];
        }
        if (*(char *)(iVar30 + 1) == '\a') {
          iVar48 = ((byte)(&DAT_0058155c)
                          [(uint)*(byte *)(iVar30 + 3) * 0x10 + (uint)(byte)pcVar43[2]] + 8) * 4;
        }
        else {
          iVar48 = 0x20;
        }
        iVar48 = *(int *)(iVar30 + iVar48);
        iVar30 = 0;
        if (iVar48 != 0) {
          if (local_168 == (uint *)0x0) {
            iVar30 = 1;
            local_168 = (uint *)iVar48;
          }
          else if ((uint *)iVar48 == local_168) {
            iVar30 = 1;
          }
          else {
            if (local_13c == 0) {
              local_13c = iVar48;
            }
            else if (iVar48 != local_13c) goto LAB_0038ab34;
            iVar30 = 2;
          }
        }
        do {
          *(char *)((int)&local_60 + iVar30) = *(char *)((int)&local_60 + iVar30) + pcVar43[3];
LAB_0038ab34:
          if (pcVar43 == &UNK_00581558) {
            pcVar40[3] = '\x04';
            puVar50 = (uint *)(local_60 & 0xff);
            uVar25 = (uint)(byte)(&DAT_0058074c)[(int)local_148];
            iVar80 = (int)local_148 << uVar25;
            piVar84[0x2f] = iVar80;
            uVar19 = (int)local_164 << uVar25;
            uVar25 = (int)local_14c + uVar25;
            iVar30 = *(int *)(&DAT_005815ac + (int)puVar50 * 0x10);
            if ((-1 < (int)uVar25) &&
               (puVar31 = (ushort *)piVar84[0x31], puVar31 < (ushort *)piVar84[0x32])) {
              piVar84[0x31] = (int)(puVar31 + 1);
              uVar57 = uVar25 & 0xff;
              uVar25 = uVar25 - 0x10;
              uVar19 = uVar19 | ((*puVar31 & 0xff) << 8 | (uint)(*puVar31 >> 8)) << uVar57;
            }
            piVar84[0x30] = uVar25;
            iVar30 = (iVar30 * (iVar80 + -1) >> 8) + 1;
            if (uVar19 < (uint)(iVar30 * 0x10000)) {
              piVar84[0x33] = uVar19;
              piVar84[0x2f] = iVar30;
              pcVar40[1] = '\x05';
              pcVar40[0x1c] = '\0';
              pcVar40[0x1d] = '\0';
              pcVar40[0x1e] = '\0';
              pcVar40[0x1f] = '\0';
              pcVar40[0x20] = '\0';
              pcVar40[0x21] = '\0';
              pcVar40[0x22] = '\0';
              pcVar40[0x23] = '\0';
              puVar66 = (uint *)&UNK_00581558;
              goto LAB_003876d0;
            }
            iVar48 = uVar19 + iVar30 * -0x10000;
            piVar84[0x33] = iVar48;
            pcVar40[1] = '\x06';
            puVar66 = (uint *)(local_60 >> 8 & 0xff);
            uVar19 = (uint)(byte)(&DAT_0058074c)[iVar80 - iVar30];
            iVar30 = iVar80 - iVar30 << uVar19;
            uVar57 = iVar48 << uVar19;
            uVar25 = uVar25 + uVar19;
            iVar80 = *(int *)(&DAT_005815b0 + (int)puVar66 * 0x10);
            piVar84[0x2f] = iVar30;
            if ((-1 < (int)uVar25) &&
               (puVar31 = (ushort *)piVar84[0x31], puVar31 < (ushort *)piVar84[0x32])) {
              piVar84[0x31] = (int)(puVar31 + 1);
              uVar19 = uVar25 & 0xff;
              uVar25 = uVar25 - 0x10;
              uVar57 = uVar57 | ((*puVar31 & 0xff) << 8 | (uint)(*puVar31 >> 8)) << uVar19;
            }
            piVar84[0x30] = uVar25;
            iVar80 = (iVar80 * (iVar30 + -1) >> 8) + 1;
            if (uVar57 < (uint)(iVar80 * 0x10000)) {
              piVar84[0x33] = uVar57;
              piVar84[0x2f] = iVar80;
              *(uint **)(pcVar40 + 0x1c) = local_168;
              *(uint **)(pcVar40 + 0x20) = local_168;
              goto LAB_003876d0;
            }
            iVar48 = uVar57 + iVar80 * -0x10000;
            piVar84[0x33] = iVar48;
            puVar87 = (uint *)(local_60 >> 0x10 & 0xff);
            uVar19 = (uint)(byte)(&DAT_0058074c)[iVar30 - iVar80];
            iVar80 = iVar30 - iVar80 << uVar19;
            uVar57 = iVar48 << uVar19;
            uVar25 = uVar25 + uVar19;
            iVar30 = *(int *)(&DAT_005815b4 + (int)puVar87 * 0x10);
            piVar84[0x2f] = iVar80;
            if ((-1 < (int)uVar25) &&
               (puVar31 = (ushort *)piVar84[0x31], puVar31 < (ushort *)piVar84[0x32])) {
              piVar84[0x31] = (int)(puVar31 + 1);
              uVar19 = uVar25 & 0xff;
              uVar25 = uVar25 - 0x10;
              uVar57 = uVar57 | ((*puVar31 & 0xff) << 8 | (uint)(*puVar31 >> 8)) << uVar19;
            }
            piVar84[0x30] = uVar25;
            iVar30 = (iVar30 * (iVar80 + -1) >> 8) + 1;
            if (uVar57 < (uint)(iVar30 * 0x10000)) {
              piVar84[0x2f] = iVar30;
              piVar84[0x33] = uVar57;
              *(int *)(pcVar40 + 0x1c) = local_13c;
              *(int *)(pcVar40 + 0x20) = local_13c;
              goto LAB_003876d0;
            }
            piVar84[0x2f] = iVar80 - iVar30;
            piVar84[0x33] = uVar57 + iVar30 * -0x10000;
            if (puVar87 < puVar66) {
              if (puVar66 < puVar50) {
                local_168 = (uint *)0x0;
              }
              *(uint **)(pcVar40 + 0x1c) = local_168;
            }
            else {
              if (puVar87 < puVar50) {
                local_13c = 0;
              }
              *(int *)(pcVar40 + 0x1c) = local_13c;
            }
            uVar25 = (uint)(byte)(&DAT_0058074c)[piVar84[0x2f]];
            uVar19 = uVar25 + piVar84[0x30];
            iVar30 = piVar84[0x2f] << uVar25;
            iVar80 = *(int *)(&DAT_005815b8 + (int)puVar87 * 0x10);
            uVar25 = piVar84[0x33] << uVar25;
            piVar84[0x2f] = iVar30;
            if ((-1 < (int)uVar19) &&
               (puVar31 = (ushort *)piVar84[0x31], puVar31 < (ushort *)piVar84[0x32])) {
              piVar84[0x31] = (int)(puVar31 + 1);
              uVar57 = uVar19 & 0xff;
              uVar19 = uVar19 - 0x10;
              uVar25 = uVar25 | ((*puVar31 & 0xff) << 8 | (uint)(*puVar31 >> 8)) << uVar57;
            }
            piVar84[0x30] = uVar19;
            iVar80 = (iVar80 * (iVar30 + -1) >> 8) + 1;
            puVar66 = (uint *)(iVar80 * 0x10000);
            if (uVar25 < (uint)(iVar80 * 0x10000)) {
              piVar84[0x2f] = iVar80;
              piVar84[0x33] = uVar25;
              sVar11 = FUN_00385844(piVar84 + 0x2f,(int)piVar84 + 0x91e);
              *(short *)(pcVar40 + 0x1e) = sVar11 + *(short *)(pcVar40 + 0x1e);
              sVar11 = FUN_00385844(piVar84 + 0x2f,(int)piVar84 + 0x931);
              *(short *)(pcVar40 + 0x1c) = *(short *)(pcVar40 + 0x1c) + sVar11;
              *(undefined4 *)(pcVar40 + 0x20) = *(undefined4 *)(pcVar40 + 0x1c);
              goto LAB_003876d0;
            }
            iVar48 = uVar25 + iVar80 * -0x10000;
            piVar84[0x33] = iVar48;
            psVar77 = (short *)(pcVar40 + 0x20);
            bVar3 = pcVar40[0xc3];
            bVar5 = pcVar40[-0x5d];
            uVar57 = (uint)(byte)(&DAT_0058074c)[iVar30 - iVar80];
            uVar25 = iVar48 << uVar57;
            iVar30 = iVar30 - iVar80 << uVar57;
            uVar19 = uVar19 + uVar57;
            pcVar40[1] = '\a';
            piVar84[0x2f] = iVar30;
            if ((-1 < (int)uVar19) &&
               (puVar31 = (ushort *)piVar84[0x31], puVar31 < (ushort *)piVar84[0x32])) {
              piVar84[0x31] = (int)(puVar31 + 1);
              uVar57 = uVar19 & 0xff;
              uVar19 = uVar19 - 0x10;
              uVar25 = uVar25 | ((*puVar31 & 0xff) << 8 | (uint)(*puVar31 >> 8)) << uVar57;
            }
            piVar84[0x30] = uVar19;
            iVar80 = ((iVar30 + -1) * 0x6e >> 8) + 1;
            if (uVar25 < (uint)(iVar80 * 0x10000)) {
              iVar30 = 0x30;
              uVar57 = 0x10;
              cVar10 = '\x03';
              piVar84[0x2f] = iVar80;
              local_164 = (uint *)0xf;
              piVar84[0x33] = uVar25;
LAB_0038bc48:
              pcVar40[3] = cVar10;
            }
            else {
              iVar48 = uVar25 + iVar80 * -0x10000;
              piVar84[0x33] = iVar48;
              uVar25 = (uint)(byte)(&DAT_0058074c)[iVar30 - iVar80];
              uVar19 = uVar19 + uVar25;
              iVar30 = iVar30 - iVar80 << uVar25;
              uVar25 = iVar48 << uVar25;
              piVar84[0x2f] = iVar30;
              if ((-1 < (int)uVar19) &&
                 (puVar31 = (ushort *)piVar84[0x31], puVar31 < (ushort *)piVar84[0x32])) {
                piVar84[0x31] = (int)(puVar31 + 1);
                uVar57 = uVar19 & 0xff;
                uVar19 = uVar19 - 0x10;
                uVar25 = uVar25 | ((*puVar31 & 0xff) << 8 | (uint)(*puVar31 >> 8)) << uVar57;
              }
              piVar84[0x30] = uVar19;
              iVar80 = ((iVar30 + -1) * 0x6f >> 8) + 1;
              if (uVar25 < (uint)(iVar80 * 0x10000)) {
                iVar30 = 0x20;
                cVar10 = '\x02';
                piVar84[0x2f] = iVar80;
                local_164 = (uint *)0x3;
                piVar84[0x33] = uVar25;
                uVar57 = 4;
                goto LAB_0038bc48;
              }
              iVar48 = uVar25 + iVar80 * -0x10000;
              piVar84[0x33] = iVar48;
              uVar25 = (uint)(byte)(&DAT_0058074c)[iVar30 - iVar80];
              uVar19 = uVar19 + uVar25;
              iVar16 = iVar30 - iVar80 << uVar25;
              uVar25 = iVar48 << uVar25;
              piVar84[0x2f] = iVar16;
              if ((-1 < (int)uVar19) &&
                 (puVar31 = (ushort *)piVar84[0x31], puVar31 < (ushort *)piVar84[0x32])) {
                piVar84[0x31] = (int)(puVar31 + 1);
                uVar57 = uVar19 & 0xff;
                uVar19 = uVar19 - 0x10;
                uVar25 = uVar25 | ((*puVar31 & 0xff) << 8 | (uint)(*puVar31 >> 8)) << uVar57;
              }
              piVar84[0x30] = uVar19;
              iVar80 = ((iVar16 + -1) * 0x96 >> 8) + 1;
              bVar91 = (uint)(iVar80 * 0x10000) <= uVar25;
              if (bVar91) {
                uVar25 = uVar25 + iVar80 * -0x10000;
                iVar30 = 0x10;
                iVar80 = iVar16 - iVar80;
              }
              else {
                iVar30 = 0;
              }
              piVar84[0x2f] = iVar80;
              piVar84[0x33] = uVar25;
              uVar57 = (uint)(byte)(&DAT_00581808)[bVar91];
              pcVar40[3] = bVar91;
              local_164 = (uint *)(uVar57 - 1);
            }
            local_178 = (uint *)(&DAT_005817c8 + iVar30);
            puVar59 = &UNK_005817c7 + iVar30;
            psVar78 = psVar77;
            goto LAB_0038bd22;
          }
          pcVar83 = pcVar43 + 5;
          pcVar43 = pcVar43 + 4;
          iVar30 = iVar80 * ((int)*pcVar43 + uVar64) + local_174 + (int)*pcVar83;
          if ((int)uVar25 <= iVar30) goto LAB_0038aab6;
LAB_0038ab4c:
          iVar30 = 0;
        } while( true );
      }
      iVar30 = 0;
      piVar84[0x2f] = iVar80;
      piVar84[0x33] = uVar25;
      do {
        while( true ) {
          uVar57 = (uint)(byte)(&DAT_0058074c)[iVar80];
          bVar3 = *(byte *)((int)piVar84 + iVar30 + 0xd7);
          iVar48 = iVar80 << uVar57;
          uVar19 = uVar19 + uVar57;
          uVar25 = uVar25 << uVar57;
          piVar84[0x2f] = iVar48;
          if (-1 < (int)uVar19) {
            puVar31 = (ushort *)piVar84[0x31];
            if (puVar31 < (ushort *)piVar84[0x32]) {
              piVar84[0x31] = (int)(puVar31 + 1);
              uVar57 = uVar19 & 0xff;
              uVar19 = uVar19 - 0x10;
              uVar25 = uVar25 | ((*puVar31 & 0xff) << 8 | (uint)(*puVar31 >> 8)) << uVar57;
            }
          }
          piVar84[0x30] = uVar19;
          iVar80 = ((int)((uint)bVar3 * (iVar48 + -1)) >> 8) + 1;
          if (uVar25 < (uint)(iVar80 * 0x10000)) break;
          iVar48 = iVar48 - iVar80;
          uVar25 = uVar25 + iVar80 * -0x10000;
          piVar84[0x2f] = iVar48;
          piVar84[0x33] = uVar25;
          iVar30 = (int)(char)(&DAT_0058179d)[iVar30 * 2];
          iVar80 = iVar48;
          if (iVar30 < 1) goto LAB_00387b7e;
        }
        piVar84[0x2f] = iVar80;
        piVar84[0x33] = uVar25;
        iVar30 = (int)(char)(&DAT_0058179c)[iVar30 * 2];
      } while (0 < iVar30);
LAB_00387b7e:
      pcVar40[1] = -(char)iVar30;
      if (iVar30 == -4) {
        pcVar43 = pcVar40 + 5;
        do {
          iVar30 = 0;
          uVar57 = 0x78;
          while( true ) {
            uVar49 = (uint)(byte)(&DAT_0058074c)[iVar80];
            iVar48 = iVar80 << uVar49;
            uVar19 = uVar19 + uVar49;
            uVar25 = uVar25 << uVar49;
            piVar84[0x2f] = iVar48;
            if (-1 < (int)uVar19) {
              puVar31 = (ushort *)piVar84[0x31];
              if (puVar31 < (ushort *)piVar84[0x32]) {
                piVar84[0x31] = (int)(puVar31 + 1);
                uVar49 = uVar19 & 0xff;
                uVar19 = uVar19 - 0x10;
                uVar25 = uVar25 | ((*puVar31 & 0xff) << 8 | (uint)(*puVar31 >> 8)) << uVar49;
              }
            }
            piVar84[0x30] = uVar19;
            iVar80 = ((int)(uVar57 * (iVar48 + -1)) >> 8) + 1;
            if (uVar25 < (uint)(iVar80 * 0x10000)) {
              piVar84[0x2f] = iVar80;
              piVar84[0x33] = uVar25;
              cVar10 = (&DAT_00581180)[iVar30 * 2];
            }
            else {
              uVar25 = uVar25 + iVar80 * -0x10000;
              iVar80 = iVar48 - iVar80;
              piVar84[0x33] = uVar25;
              piVar84[0x2f] = iVar80;
              cVar10 = (&DAT_00581181)[iVar30 * 2];
            }
            iVar30 = (int)cVar10;
            if (iVar30 < 1) break;
            uVar57 = (uint)(byte)(&UNK_005817a4)[iVar30];
          }
          pcVar43 = pcVar43 + 1;
          *pcVar43 = -cVar10;
          iVar80 = piVar84[0x2f];
          uVar19 = piVar84[0x30];
          uVar25 = piVar84[0x33];
        } while (pcVar40 + 0x15 != pcVar43);
      }
      puVar66 = (uint *)&DAT_0058151c;
      iVar30 = 0;
      do {
        while( true ) {
          uVar57 = (uint)(byte)(&DAT_0058074c)[iVar80];
          bVar3 = *(byte *)((int)piVar84 + iVar30 + 0xdb);
          iVar48 = iVar80 << uVar57;
          uVar19 = uVar19 + uVar57;
          uVar25 = uVar25 << uVar57;
          piVar84[0x2f] = iVar48;
          if (-1 < (int)uVar19) {
            puVar31 = (ushort *)piVar84[0x31];
            if (puVar31 < (ushort *)piVar84[0x32]) {
              piVar84[0x31] = (int)(puVar31 + 1);
              uVar57 = uVar19 & 0xff;
              uVar19 = uVar19 - 0x10;
              uVar25 = uVar25 | ((*puVar31 & 0xff) << 8 | (uint)(*puVar31 >> 8)) << uVar57;
            }
          }
          piVar84[0x30] = uVar19;
          iVar80 = ((int)((uint)bVar3 * (iVar48 + -1)) >> 8) + 1;
          if (uVar25 < (uint)(iVar80 * 0x10000)) break;
          uVar25 = uVar25 + iVar80 * -0x10000;
          piVar84[0x2f] = iVar48 - iVar80;
          piVar84[0x33] = uVar25;
          cVar10 = (&DAT_0058151d)[iVar30 * 2];
          iVar30 = (int)cVar10;
          iVar80 = iVar48 - iVar80;
          if (iVar30 < 1) goto LAB_00387c0e;
        }
        piVar84[0x2f] = iVar80;
        piVar84[0x33] = uVar25;
        cVar10 = (&DAT_0058151c)[iVar30 * 2];
        iVar30 = (int)cVar10;
      } while (0 < iVar30);
LAB_00387c0e:
      pcVar40[4] = -cVar10;
      pcVar40[2] = '\0';
      pcVar40[0x20] = '\0';
      pcVar40[0x21] = '\0';
      pcVar40[0x22] = '\0';
      pcVar40[0x23] = '\0';
      pcVar40[3] = '\x04';
    }
    else {
      iVar80 = 0;
      uVar57 = 0x91;
      while( true ) {
        uVar49 = (uint)(byte)(&DAT_0058074c)[iVar30];
        iVar48 = iVar30 << uVar49;
        uVar19 = uVar19 + uVar49;
        uVar25 = uVar25 << uVar49;
        piVar84[0x2f] = iVar48;
        if (-1 < (int)uVar19) {
          puVar31 = (ushort *)piVar84[0x31];
          if (puVar31 < (ushort *)piVar84[0x32]) {
            piVar84[0x31] = (int)(puVar31 + 1);
            uVar49 = uVar19 & 0xff;
            uVar19 = uVar19 - 0x10;
            uVar25 = uVar25 | ((*puVar31 & 0xff) << 8 | (uint)(*puVar31 >> 8)) << uVar49;
          }
        }
        piVar84[0x30] = uVar19;
        iVar30 = ((int)(uVar57 * (iVar48 + -1)) >> 8) + 1;
        if (uVar25 < (uint)(iVar30 * 0x10000)) {
          piVar84[0x2f] = iVar30;
          piVar84[0x33] = uVar25;
          cVar10 = (&DAT_00581174)[iVar80 * 2];
        }
        else {
          uVar25 = uVar25 + iVar30 * -0x10000;
          piVar84[0x2f] = iVar48 - iVar30;
          piVar84[0x33] = uVar25;
          cVar10 = (&UNK_00581175)[iVar80 * 2];
          iVar30 = iVar48 - iVar30;
        }
        iVar80 = (int)cVar10;
        if (iVar80 < 1) break;
        uVar57 = (uint)(byte)(&DAT_0058117c)[iVar80];
      }
      pcVar40[1] = (char)-iVar80;
      if (iVar80 == -4) {
        local_148 = (byte *)(pcVar40 + 10);
        local_14c = (uint *)((int)piVar84 + 0x6f);
        iVar80 = piVar84[0x1b];
LAB_0038ac0e:
        local_14c = (uint *)((int)local_14c + 1);
        bVar3 = *(byte *)local_14c;
        local_168 = (uint *)(iVar80 + local_174 * 4);
        local_164 = (uint *)(local_148 + -4);
        do {
          uVar57 = *local_168;
          iVar48 = 0;
          do {
            while( true ) {
              uVar49 = (uint)(byte)(&DAT_0058074c)[iVar30];
              iVar16 = iVar30 << uVar49;
              uVar19 = uVar19 + uVar49;
              bVar5 = (&DAT_00581194)
                      [iVar48 + (short)(ushort)bVar3 * 9 + (short)(ushort)(byte)uVar57 * 0x5a];
              uVar25 = uVar25 << uVar49;
              piVar84[0x2f] = iVar16;
              if (-1 < (int)uVar19) {
                puVar31 = (ushort *)piVar84[0x31];
                if (puVar31 < (ushort *)piVar84[0x32]) {
                  piVar84[0x31] = (int)(puVar31 + 1);
                  uVar49 = uVar19 & 0xff;
                  uVar19 = uVar19 - 0x10;
                  uVar25 = uVar25 | ((*puVar31 & 0xff) << 8 | (uint)(*puVar31 >> 8)) << uVar49;
                }
              }
              piVar84[0x30] = uVar19;
              iVar30 = ((int)((uint)bVar5 * (iVar16 + -1)) >> 8) + 1;
              if (uVar25 < (uint)(iVar30 * 0x10000)) break;
              uVar25 = uVar25 + iVar30 * -0x10000;
              piVar84[0x2f] = iVar16 - iVar30;
              piVar84[0x33] = uVar25;
              cVar10 = (&DAT_00581181)[iVar48 * 2];
              iVar48 = (int)cVar10;
              iVar30 = iVar16 - iVar30;
              if (iVar48 < 1) goto LAB_0038acb4;
            }
            piVar84[0x2f] = iVar30;
            piVar84[0x33] = uVar25;
            cVar10 = (&DAT_00581180)[iVar48 * 2];
            iVar48 = (int)cVar10;
          } while (0 < iVar48);
LAB_0038acb4:
          bVar3 = -cVar10;
          *(byte *)local_164 = bVar3;
          *(byte *)local_168 = bVar3;
          *(byte *)local_14c = bVar3;
          if ((byte *)((int)local_164 + 1) == local_148) goto LAB_0038acec;
          iVar30 = piVar84[0x2f];
          uVar19 = piVar84[0x30];
          uVar25 = piVar84[0x33];
          local_168 = (uint *)((int)local_168 + 1);
          local_164 = (uint *)((int)local_164 + 1);
        } while( true );
      }
      iVar30 = (uint)(byte)(&UNK_00581518)[-iVar80] * 0x1010101;
      if (*piVar24 == 0) {
        *(int *)(piVar84[0x1b] + local_174 * 4) = iVar30;
      }
      else {
        *(int *)(pcVar40 + 0x18) = iVar30;
      }
      piVar84[0x1c] = iVar30;
LAB_00387618:
      uVar57 = 0x8e;
      puVar66 = (uint *)&DAT_0058115c;
      iVar30 = piVar84[0x2f];
      uVar19 = piVar84[0x30];
      uVar25 = piVar84[0x33];
      iVar80 = 0;
      while( true ) {
        uVar49 = (uint)(byte)(&DAT_0058074c)[iVar30];
        iVar48 = iVar30 << uVar49;
        uVar19 = uVar19 + uVar49;
        uVar25 = uVar25 << uVar49;
        piVar84[0x2f] = iVar48;
        if (-1 < (int)uVar19) {
          puVar50 = (uint *)piVar84[0x31];
          puVar66 = (uint *)piVar84[0x32];
          if (puVar50 < puVar66) {
            piVar84[0x31] = (int)((int)puVar50 + 2);
            uVar49 = uVar19 & 0xff;
            uVar19 = uVar19 - 0x10;
            uVar25 = uVar25 | (((ushort)*puVar50 & 0xff) << 8 |
                              (uint)(ushort)((ushort)*puVar50 >> 8)) << uVar49;
          }
        }
        piVar84[0x30] = uVar19;
        iVar30 = ((int)(uVar57 * (iVar48 + -1)) >> 8) + 1;
        if (uVar25 < (uint)(iVar30 * 0x10000)) {
          piVar84[0x2f] = iVar30;
          piVar84[0x33] = uVar25;
          cVar10 = (&DAT_0058151c)[iVar80 * 2];
        }
        else {
          uVar25 = uVar25 + iVar30 * -0x10000;
          piVar84[0x2f] = iVar48 - iVar30;
          piVar84[0x33] = uVar25;
          cVar10 = (&DAT_0058151d)[iVar80 * 2];
          iVar30 = iVar48 - iVar30;
        }
        iVar80 = (int)cVar10;
        if (iVar80 < 1) break;
        uVar57 = (uint)(byte)(&DAT_00581524)[iVar80];
      }
      pcVar40[4] = -cVar10;
      pcVar40[2] = '\0';
    }
  }
  goto LAB_003876d0;
LAB_0038acec:
  local_148 = local_148 + 4;
  if ((uint *)((int)piVar84 + 0x73) == local_14c) goto LAB_00387618;
  iVar30 = piVar84[0x2f];
  uVar19 = piVar84[0x30];
  uVar25 = piVar84[0x33];
  goto LAB_0038ac0e;
LAB_0038bd22:
  uVar49 = (uint)(byte)puVar59[1];
  if ((puVar59[1] & 3) == 0) {
    uVar67 = *(undefined4 *)
              (pcVar40 + (uint)(byte)(&UNK_0058155f)[uVar49 + (uint)bVar5 * 0x10] * 4 + -0x40);
  }
  else {
    uVar67 = *(undefined4 *)(psVar77 + (uint)(byte)(&DAT_0058155c)[uVar49 + iVar30 + -1] * 2);
  }
  if (uVar49 < 4) {
    uVar73 = *(undefined4 *)
              (pcVar40 + (uint)(byte)(&DAT_00581568)[uVar49 + (uint)bVar3 * 0x10] * 4 + 0xe0);
  }
  else {
    uVar73 = *(undefined4 *)(psVar77 + (uint)(byte)(&DAT_0058155c)[uVar49 + iVar30 + -4] * 2);
  }
  uVar49 = (uint)(byte)(&DAT_0058074c)[iVar80];
  uVar19 = uVar49 + uVar19;
  iVar80 = iVar80 << uVar49;
  uVar25 = uVar25 << uVar49;
  piVar84[0x2f] = iVar80;
  if ((-1 < (int)uVar19) && (puVar31 = (ushort *)piVar84[0x31], puVar31 < (ushort *)piVar84[0x32]))
  {
    piVar84[0x31] = (int)(puVar31 + 1);
    uVar49 = uVar19 & 0xff;
    uVar19 = uVar19 - 0x10;
    uVar25 = uVar25 | ((*puVar31 & 0xff) << 8 | (uint)(*puVar31 >> 8)) << uVar49;
  }
  piVar84[0x30] = uVar19;
  iVar48 = ((iVar80 + -1) * 0xb4 >> 8) + 1;
  puVar66 = (uint *)(iVar48 * 0x10000);
  if (uVar25 < (uint)(iVar48 * 0x10000)) {
    piVar84[0x2f] = iVar48;
    piVar84[0x33] = uVar25;
    *(undefined4 *)psVar78 = uVar67;
  }
  else {
    iVar16 = uVar25 + iVar48 * -0x10000;
    piVar84[0x33] = iVar16;
    uVar25 = (uint)(byte)(&DAT_0058074c)[iVar80 - iVar48];
    uVar19 = uVar19 + uVar25;
    iVar80 = iVar80 - iVar48 << uVar25;
    uVar25 = iVar16 << uVar25;
    piVar84[0x2f] = iVar80;
    if ((-1 < (int)uVar19) && (puVar31 = (ushort *)piVar84[0x31], puVar31 < (ushort *)piVar84[0x32])
       ) {
      piVar84[0x31] = (int)(puVar31 + 1);
      uVar49 = uVar19 & 0xff;
      uVar19 = uVar19 - 0x10;
      uVar25 = uVar25 | ((*puVar31 & 0xff) << 8 | (uint)(*puVar31 >> 8)) << uVar49;
    }
    piVar84[0x30] = uVar19;
    iVar48 = ((iVar80 + -1) * 0xa2 >> 8) + 1;
    if (uVar25 < (uint)(iVar48 * 0x10000)) {
      piVar84[0x2f] = iVar48;
      piVar84[0x33] = uVar25;
      *(undefined4 *)psVar78 = uVar73;
    }
    else {
      iVar16 = uVar25 + iVar48 * -0x10000;
      piVar84[0x33] = iVar16;
      uVar25 = (uint)(byte)(&DAT_0058074c)[iVar80 - iVar48];
      uVar19 = uVar19 + uVar25;
      iVar80 = iVar80 - iVar48 << uVar25;
      uVar25 = iVar16 << uVar25;
      piVar84[0x2f] = iVar80;
      if ((-1 < (int)uVar19) &&
         (puVar31 = (ushort *)piVar84[0x31], puVar31 < (ushort *)piVar84[0x32])) {
        piVar84[0x31] = (int)(puVar31 + 1);
        uVar49 = uVar19 & 0xff;
        uVar19 = uVar19 - 0x10;
        uVar25 = uVar25 | ((*puVar31 & 0xff) << 8 | (uint)(*puVar31 >> 8)) << uVar49;
      }
      piVar84[0x30] = uVar19;
      iVar48 = ((iVar80 + -1) * 0x19 >> 8) + 1;
      if (uVar25 < (uint)(iVar48 * 0x10000)) {
        piVar84[0x2f] = iVar48;
        piVar84[0x33] = uVar25;
        psVar78[0] = 0;
        psVar78[1] = 0;
      }
      else {
        iVar16 = uVar25 + iVar48 * -0x10000;
        sVar11 = *(short *)(pcVar40 + 0x1e);
        uVar49 = (uint)(byte)(&DAT_0058074c)[iVar80 - iVar48];
        piVar84[0x33] = iVar16;
        iVar80 = iVar80 - iVar48 << uVar49;
        uVar25 = iVar16 << uVar49;
        uVar19 = uVar19 + uVar49;
        piVar84[0x2f] = iVar80;
        if ((-1 < (int)uVar19) &&
           (puVar31 = (ushort *)piVar84[0x31], puVar31 < (ushort *)piVar84[0x32])) {
          piVar84[0x31] = (int)(puVar31 + 1);
          uVar49 = uVar19 & 0xff;
          uVar19 = uVar19 - 0x10;
          uVar25 = uVar25 | ((*puVar31 & 0xff) << 8 | (uint)(*puVar31 >> 8)) << uVar49;
        }
        piVar84[0x30] = uVar19;
        iVar48 = (int)((uint)*(byte *)((int)piVar84 + 0x91e) * (iVar80 + -1)) >> 8;
        iVar16 = iVar48 + 1;
        if (uVar25 < (uint)(iVar16 * 0x10000)) {
          uVar49 = (uint)(byte)(&DAT_0058074d)[iVar48];
          piVar84[0x33] = uVar25;
          uVar19 = uVar19 + uVar49;
          iVar16 = iVar16 << uVar49;
          uVar25 = uVar25 << uVar49;
          piVar84[0x2f] = iVar16;
          if ((-1 < (int)uVar19) &&
             (puVar31 = (ushort *)piVar84[0x31], puVar31 < (ushort *)piVar84[0x32])) {
            piVar84[0x31] = (int)(puVar31 + 1);
            uVar49 = uVar19 & 0xff;
            uVar19 = uVar19 - 0x10;
            uVar25 = uVar25 | ((*puVar31 & 0xff) << 8 | (uint)(*puVar31 >> 8)) << uVar49;
          }
          piVar84[0x30] = uVar19;
          iVar80 = ((int)((uint)*(byte *)(piVar84 + 0x248) * (iVar16 + -1)) >> 8) + 1;
          uVar49 = iVar80 * 0x10000;
          if (uVar25 < (uint)(iVar80 * 0x10000)) {
            uVar54 = uVar25;
          }
          else {
            uVar54 = uVar25 + iVar80 * -0x10000;
            iVar80 = iVar16 - iVar80;
          }
          uVar27 = (uint)(byte)(&DAT_0058074c)[iVar80];
          if (uVar25 < uVar49) {
            iVar48 = 0;
          }
          else {
            iVar48 = 3;
          }
          piVar84[0x2f] = iVar80;
          piVar84[0x33] = uVar54;
          bVar6 = *(byte *)((int)piVar84 + iVar48 + 0x921);
          if (uVar25 < uVar49) {
            sVar60 = 0;
          }
          else {
            sVar60 = 4;
          }
          uVar19 = uVar19 + uVar27;
          uVar25 = iVar80 << uVar27;
          uVar54 = uVar54 << uVar27;
          piVar84[0x2f] = uVar25;
          if ((-1 < (int)uVar19) &&
             (puVar31 = (ushort *)piVar84[0x31], puVar31 < (ushort *)piVar84[0x32])) {
            piVar84[0x31] = (int)(puVar31 + 1);
            uVar49 = uVar19 & 0xff;
            uVar19 = uVar19 - 0x10;
            uVar54 = uVar54 | ((*puVar31 & 0xff) << 8 | (uint)(*puVar31 >> 8)) << uVar49;
          }
          piVar84[0x30] = uVar19;
          iVar80 = ((int)((uint)bVar6 * (uVar25 - 1)) >> 8) + 1;
          uVar49 = iVar80 * 0x10000;
          bVar91 = uVar49 <= uVar54;
          if (bVar91) {
            iVar16 = uVar25 - iVar80;
            uVar25 = uVar54 + iVar80 * -0x10000;
            iVar80 = iVar16;
          }
          uVar27 = (uint)(byte)(&DAT_0058074c)[iVar80];
          if (uVar54 < uVar49) {
            sVar21 = 0;
          }
          else {
            sVar21 = 2;
            uVar54 = uVar25;
          }
          uVar19 = uVar19 + uVar27;
          piVar84[0x2f] = iVar80;
          piVar84[0x33] = uVar54;
          iVar80 = iVar80 << uVar27;
          bVar6 = *(byte *)((int)piVar84 + (uint)bVar91 + iVar48 + 0x922);
          uVar61 = sVar60 + sVar21;
          uVar54 = uVar54 << uVar27;
          piVar84[0x2f] = iVar80;
          if ((-1 < (int)uVar19) &&
             (puVar31 = (ushort *)piVar84[0x31], puVar31 < (ushort *)piVar84[0x32])) {
            piVar84[0x31] = (int)(puVar31 + 1);
            uVar25 = uVar19 & 0xff;
            uVar19 = uVar19 - 0x10;
            uVar54 = uVar54 | ((*puVar31 & 0xff) << 8 | (uint)(*puVar31 >> 8)) << uVar25;
          }
          piVar84[0x30] = uVar19;
          iVar48 = ((int)((uint)bVar6 * (iVar80 + -1)) >> 8) + 1;
          if ((uint)(iVar48 * 0x10000) <= uVar54) {
            uVar61 = uVar61 + 1;
            piVar84[0x2f] = iVar80 - iVar48;
            piVar84[0x33] = uVar54 + iVar48 * -0x10000;
            goto LAB_0038c048;
          }
          piVar84[0x2f] = iVar48;
          piVar84[0x33] = uVar54;
          if (uVar61 != 0) goto LAB_0038c048;
        }
        else {
          iVar48 = uVar25 + iVar16 * -0x10000;
          piVar84[0x33] = iVar48;
          uVar49 = (uint)(byte)(&DAT_0058074c)[iVar80 - iVar16];
          iVar80 = iVar80 - iVar16 << uVar49;
          uVar25 = iVar48 << uVar49;
          uVar19 = uVar19 + uVar49;
          piVar84[0x2f] = iVar80;
          if ((-1 < (int)uVar19) &&
             (puVar31 = (ushort *)piVar84[0x31], puVar31 < (ushort *)piVar84[0x32])) {
            piVar84[0x31] = (int)(puVar31 + 1);
            uVar49 = uVar19 & 0xff;
            uVar19 = uVar19 - 0x10;
            uVar25 = uVar25 | ((*puVar31 & 0xff) << 8 | (uint)(*puVar31 >> 8)) << uVar49;
          }
          piVar84[0x30] = uVar19;
          iVar48 = ((int)((uint)*(byte *)((int)piVar84 + 0x927) * (iVar80 + -1)) >> 8) + 1;
          bVar91 = (uint)(iVar48 * 0x10000) <= uVar25;
          if (bVar91) {
            uVar25 = uVar25 + iVar48 * -0x10000;
            iVar48 = iVar80 - iVar48;
          }
          uVar49 = (uint)(byte)(&DAT_0058074c)[iVar48];
          piVar84[0x33] = uVar25;
          uVar19 = uVar19 + uVar49;
          iVar48 = iVar48 << uVar49;
          uVar25 = uVar25 << uVar49;
          piVar84[0x2f] = iVar48;
          if ((-1 < (int)uVar19) &&
             (puVar31 = (ushort *)piVar84[0x31], puVar31 < (ushort *)piVar84[0x32])) {
            piVar84[0x31] = (int)(puVar31 + 1);
            uVar49 = uVar19 & 0xff;
            uVar19 = uVar19 - 0x10;
            uVar25 = uVar25 | ((*puVar31 & 0xff) << 8 | (uint)(*puVar31 >> 8)) << uVar49;
          }
          piVar84[0x30] = uVar19;
          iVar80 = ((int)((uint)*(byte *)(piVar84 + 0x24a) * (iVar48 + -1)) >> 8) + 1;
          bVar92 = (uint)(iVar80 * 0x10000) <= uVar25;
          if (bVar92) {
            uVar25 = uVar25 + iVar80 * -0x10000;
            iVar80 = iVar48 - iVar80;
          }
          uVar49 = (uint)(byte)(&DAT_0058074c)[iVar80];
          piVar84[0x33] = uVar25;
          uVar19 = uVar19 + uVar49;
          iVar80 = iVar80 << uVar49;
          uVar25 = uVar25 << uVar49;
          piVar84[0x2f] = iVar80;
          if ((-1 < (int)uVar19) &&
             (puVar31 = (ushort *)piVar84[0x31], puVar31 < (ushort *)piVar84[0x32])) {
            piVar84[0x31] = (int)(puVar31 + 1);
            uVar49 = uVar19 & 0xff;
            uVar19 = uVar19 - 0x10;
            uVar25 = uVar25 | ((*puVar31 & 0xff) << 8 | (uint)(*puVar31 >> 8)) << uVar49;
          }
          piVar84[0x30] = uVar19;
          iVar48 = ((int)((uint)*(byte *)((int)piVar84 + 0x929) * (iVar80 + -1)) >> 8) + 1;
          bVar93 = (uint)(iVar48 * 0x10000) <= uVar25;
          if (bVar93) {
            uVar25 = uVar25 + iVar48 * -0x10000;
            iVar48 = iVar80 - iVar48;
          }
          uVar49 = (uint)(byte)(&DAT_0058074c)[iVar48];
          piVar84[0x33] = uVar25;
          iVar48 = iVar48 << uVar49;
          uVar25 = uVar25 << uVar49;
          uVar49 = uVar49 + uVar19;
          piVar84[0x2f] = iVar48;
          if ((-1 < (int)uVar49) &&
             (puVar31 = (ushort *)piVar84[0x31], puVar31 < (ushort *)piVar84[0x32])) {
            piVar84[0x31] = (int)(puVar31 + 1);
            uVar19 = uVar49 & 0xff;
            uVar49 = uVar49 - 0x10;
            uVar25 = uVar25 | ((*puVar31 & 0xff) << 8 | (uint)(*puVar31 >> 8)) << uVar19;
          }
          piVar84[0x30] = uVar49;
          iVar80 = ((int)((uint)*(byte *)((int)piVar84 + 0x92e) * (iVar48 + -1)) >> 8) + 1;
          bVar94 = (uint)(iVar80 * 0x10000) <= uVar25;
          if (bVar94) {
            uVar25 = uVar25 + iVar80 * -0x10000;
            iVar80 = iVar48 - iVar80;
          }
          uVar19 = (uint)(byte)(&DAT_0058074c)[iVar80];
          piVar84[0x33] = uVar25;
          uVar25 = uVar25 << uVar19;
          uVar49 = uVar49 + uVar19;
          iVar80 = iVar80 << uVar19;
          piVar84[0x2f] = iVar80;
          if ((-1 < (int)uVar49) &&
             (puVar31 = (ushort *)piVar84[0x31], puVar31 < (ushort *)piVar84[0x32])) {
            piVar84[0x31] = (int)(puVar31 + 1);
            uVar19 = uVar49 & 0xff;
            uVar49 = uVar49 - 0x10;
            uVar25 = uVar25 | ((*puVar31 & 0xff) << 8 | (uint)(*puVar31 >> 8)) << uVar19;
          }
          piVar84[0x30] = uVar49;
          iVar48 = ((int)((uint)*(byte *)((int)piVar84 + 0x92d) * (iVar80 + -1)) >> 8) + 1;
          bVar95 = (uint)(iVar48 * 0x10000) <= uVar25;
          if (bVar95) {
            uVar25 = uVar25 + iVar48 * -0x10000;
            iVar48 = iVar80 - iVar48;
          }
          uVar19 = (uint)(byte)(&DAT_0058074c)[iVar48];
          piVar84[0x33] = uVar25;
          uVar49 = uVar49 + uVar19;
          iVar48 = iVar48 << uVar19;
          uVar25 = uVar25 << uVar19;
          piVar84[0x2f] = iVar48;
          if ((-1 < (int)uVar49) &&
             (puVar31 = (ushort *)piVar84[0x31], puVar31 < (ushort *)piVar84[0x32])) {
            piVar84[0x31] = (int)(puVar31 + 1);
            uVar19 = uVar49 & 0xff;
            uVar49 = uVar49 - 0x10;
            uVar25 = uVar25 | ((*puVar31 & 0xff) << 8 | (uint)(*puVar31 >> 8)) << uVar19;
          }
          piVar84[0x30] = uVar49;
          iVar80 = ((int)((uint)*(byte *)(piVar84 + 0x24b) * (iVar48 + -1)) >> 8) + 1;
          bVar96 = (uint)(iVar80 * 0x10000) <= uVar25;
          if (bVar96) {
            uVar25 = uVar25 + iVar80 * -0x10000;
            iVar80 = iVar48 - iVar80;
          }
          uVar19 = (uint)(byte)(&DAT_0058074c)[iVar80];
          uVar61 = (ushort)bVar91 + (ushort)bVar92 * 2 + (ushort)bVar93 * 4 + (ushort)bVar94 * 0x80
                   + (ushort)bVar95 * 0x40 + (ushort)bVar96 * 0x20;
          piVar84[0x33] = uVar25;
          uVar49 = uVar49 + uVar19;
          iVar80 = iVar80 << uVar19;
          uVar25 = uVar25 << uVar19;
          piVar84[0x2f] = iVar80;
          if ((-1 < (int)uVar49) &&
             (puVar31 = (ushort *)piVar84[0x31], puVar31 < (ushort *)piVar84[0x32])) {
            piVar84[0x31] = (int)(puVar31 + 1);
            uVar19 = uVar49 & 0xff;
            uVar49 = uVar49 - 0x10;
            uVar25 = uVar25 | ((*puVar31 & 0xff) << 8 | (uint)(*puVar31 >> 8)) << uVar19;
          }
          piVar84[0x30] = uVar49;
          iVar48 = ((int)((uint)*(byte *)((int)piVar84 + 0x92b) * (iVar80 + -1)) >> 8) + 1;
          if (uVar25 < (uint)(iVar48 * 0x10000)) {
            piVar84[0x2f] = iVar48;
            piVar84[0x33] = uVar25;
            if ((uVar61 & 0xf0) != 0) goto LAB_0038c8ea;
          }
          else {
            uVar61 = uVar61 + 0x10;
            uVar25 = uVar25 + iVar48 * -0x10000;
            piVar84[0x33] = uVar25;
            iVar48 = iVar80 - iVar48;
LAB_0038c8ea:
            uVar19 = (uint)(byte)(&DAT_0058074c)[iVar48];
            uVar49 = uVar19 + uVar49;
            iVar48 = iVar48 << uVar19;
            uVar25 = uVar25 << uVar19;
            piVar84[0x2f] = iVar48;
            if ((-1 < (int)uVar49) &&
               (puVar31 = (ushort *)piVar84[0x31], puVar31 < (ushort *)piVar84[0x32])) {
              piVar84[0x31] = (int)(puVar31 + 1);
              uVar19 = uVar49 & 0xff;
              uVar49 = uVar49 - 0x10;
              uVar25 = uVar25 | ((*puVar31 & 0xff) << 8 | (uint)(*puVar31 >> 8)) << uVar19;
            }
            piVar84[0x30] = uVar49;
            iVar80 = ((int)((uint)*(byte *)((int)piVar84 + 0x92a) * (iVar48 + -1)) >> 8) + 1;
            if (uVar25 < (uint)(iVar80 * 0x10000)) {
              piVar84[0x2f] = iVar80;
              piVar84[0x33] = uVar25;
              goto LAB_0038c048;
            }
            piVar84[0x2f] = iVar48 - iVar80;
            piVar84[0x33] = uVar25 + iVar80 * -0x10000;
          }
          uVar61 = uVar61 + 8;
LAB_0038c048:
          uVar25 = (uint)(byte)(&DAT_0058074c)[piVar84[0x2f]];
          uVar54 = piVar84[0x33] << uVar25;
          uVar19 = uVar25 + piVar84[0x30];
          iVar80 = piVar84[0x2f] << uVar25;
          piVar84[0x2f] = iVar80;
          if ((-1 < (int)uVar19) &&
             (puVar31 = (ushort *)piVar84[0x31], puVar31 < (ushort *)piVar84[0x32])) {
            piVar84[0x31] = (int)(puVar31 + 1);
            uVar25 = uVar19 & 0xff;
            uVar19 = uVar19 - 0x10;
            uVar54 = uVar54 | ((*puVar31 & 0xff) << 8 | (uint)(*puVar31 >> 8)) << uVar25;
          }
          piVar84[0x30] = uVar19;
          iVar48 = ((int)((uint)*(byte *)((int)piVar84 + 0x91f) * (iVar80 + -1)) >> 8) + 1;
          if (uVar54 < (uint)(iVar48 * 0x10000)) {
            sVar11 = sVar11 + uVar61;
            piVar84[0x33] = uVar54;
          }
          else {
            sVar11 = sVar11 - uVar61;
            uVar54 = uVar54 + iVar48 * -0x10000;
            piVar84[0x33] = uVar54;
            iVar48 = iVar80 - iVar48;
          }
        }
        uVar25 = (uint)(byte)(&DAT_0058074c)[iVar48];
        psVar78[1] = sVar11;
        iVar48 = iVar48 << uVar25;
        uVar19 = uVar25 + uVar19;
        uVar54 = uVar54 << uVar25;
        sVar11 = *(short *)(pcVar40 + 0x1c);
        piVar84[0x2f] = iVar48;
        if ((-1 < (int)uVar19) &&
           (puVar31 = (ushort *)piVar84[0x31], puVar31 < (ushort *)piVar84[0x32])) {
          piVar84[0x31] = (int)(puVar31 + 1);
          uVar25 = uVar19 & 0xff;
          uVar19 = uVar19 - 0x10;
          uVar54 = uVar54 | ((*puVar31 & 0xff) << 8 | (uint)(*puVar31 >> 8)) << uVar25;
        }
        piVar84[0x30] = uVar19;
        iVar80 = (int)((uint)*(byte *)((int)piVar84 + 0x931) * (iVar48 + -1)) >> 8;
        iVar16 = iVar80 + 1;
        if (uVar54 < (uint)(iVar16 * 0x10000)) {
          uVar25 = (uint)(byte)(&DAT_0058074d)[iVar80];
          piVar84[0x33] = uVar54;
          iVar16 = iVar16 << uVar25;
          uVar54 = uVar54 << uVar25;
          uVar19 = uVar19 + uVar25;
          piVar84[0x2f] = iVar16;
          if ((-1 < (int)uVar19) &&
             (puVar31 = (ushort *)piVar84[0x31], puVar31 < (ushort *)piVar84[0x32])) {
            piVar84[0x31] = (int)(puVar31 + 1);
            uVar25 = uVar19 & 0xff;
            uVar19 = uVar19 - 0x10;
            uVar54 = uVar54 | ((*puVar31 & 0xff) << 8 | (uint)(*puVar31 >> 8)) << uVar25;
          }
          piVar84[0x30] = uVar19;
          iVar80 = ((int)((uint)*(byte *)((int)piVar84 + 0x933) * (iVar16 + -1)) >> 8) + 1;
          uVar25 = iVar80 * 0x10000;
          if (uVar54 < (uint)(iVar80 * 0x10000)) {
            uVar49 = uVar54;
          }
          else {
            iVar48 = iVar80 * -0x10000;
            iVar80 = iVar16 - iVar80;
            uVar49 = uVar54 + iVar48;
          }
          uVar27 = (uint)(byte)(&DAT_0058074c)[iVar80];
          if (uVar54 < uVar25) {
            iVar48 = 0;
          }
          else {
            iVar48 = 3;
          }
          piVar84[0x2f] = iVar80;
          piVar84[0x33] = uVar49;
          uVar17 = iVar80 << uVar27;
          bVar6 = *(byte *)((int)piVar84 + iVar48 + 0x934);
          if (uVar54 < uVar25) {
            iVar80 = 0;
          }
          else {
            iVar80 = 4;
          }
          uVar19 = uVar19 + uVar27;
          uVar49 = uVar49 << uVar27;
          piVar84[0x2f] = uVar17;
          if ((-1 < (int)uVar19) &&
             (puVar31 = (ushort *)piVar84[0x31], puVar31 < (ushort *)piVar84[0x32])) {
            piVar84[0x31] = (int)(puVar31 + 1);
            uVar25 = uVar19 & 0xff;
            uVar19 = uVar19 - 0x10;
            uVar49 = uVar49 | ((*puVar31 & 0xff) << 8 | (uint)(*puVar31 >> 8)) << uVar25;
          }
          piVar84[0x30] = uVar19;
          iVar16 = ((int)((uint)bVar6 * (uVar17 - 1)) >> 8) + 1;
          uVar25 = iVar16 * 0x10000;
          bVar91 = uVar25 <= uVar49;
          if (bVar91) {
            iVar35 = uVar17 - iVar16;
            uVar17 = uVar49 + iVar16 * -0x10000;
            iVar16 = iVar35;
          }
          uVar54 = (uint)(byte)(&DAT_0058074c)[iVar16];
          if (uVar49 < uVar25) {
            iVar35 = 0;
          }
          else {
            iVar35 = 2;
            uVar49 = uVar17;
          }
          uVar19 = uVar19 + uVar54;
          piVar84[0x2f] = iVar16;
          piVar84[0x33] = uVar49;
          iVar16 = iVar16 << uVar54;
          bVar6 = *(byte *)((int)piVar84 + (uint)bVar91 + iVar48 + 0x935);
          puVar66 = (uint *)(iVar80 + iVar35);
          uVar49 = uVar49 << uVar54;
          piVar84[0x2f] = iVar16;
          if ((-1 < (int)uVar19) &&
             (puVar31 = (ushort *)piVar84[0x31], puVar31 < (ushort *)piVar84[0x32])) {
            piVar84[0x31] = (int)(puVar31 + 1);
            uVar25 = uVar19 & 0xff;
            uVar19 = uVar19 - 0x10;
            uVar49 = uVar49 | ((*puVar31 & 0xff) << 8 | (uint)(*puVar31 >> 8)) << uVar25;
          }
          piVar84[0x30] = uVar19;
          iVar80 = ((int)((uint)bVar6 * (iVar16 + -1)) >> 8) + 1;
          if ((uint)(iVar80 * 0x10000) <= uVar49) {
            puVar66 = (uint *)((int)puVar66 + 1);
            piVar84[0x2f] = iVar16 - iVar80;
            piVar84[0x33] = uVar49 + iVar80 * -0x10000;
            goto LAB_0038c262;
          }
          piVar84[0x2f] = iVar80;
          piVar84[0x33] = uVar49;
          if (puVar66 != (uint *)0x0) goto LAB_0038c262;
        }
        else {
          iVar80 = uVar54 + iVar16 * -0x10000;
          piVar84[0x33] = iVar80;
          uVar49 = (uint)(byte)(&DAT_0058074c)[iVar48 - iVar16];
          iVar48 = iVar48 - iVar16 << uVar49;
          uVar25 = iVar80 << uVar49;
          uVar19 = uVar19 + uVar49;
          piVar84[0x2f] = iVar48;
          if ((-1 < (int)uVar19) &&
             (puVar31 = (ushort *)piVar84[0x31], puVar31 < (ushort *)piVar84[0x32])) {
            piVar84[0x31] = (int)(puVar31 + 1);
            uVar49 = uVar19 & 0xff;
            uVar19 = uVar19 - 0x10;
            uVar25 = uVar25 | ((*puVar31 & 0xff) << 8 | (uint)(*puVar31 >> 8)) << uVar49;
          }
          piVar84[0x30] = uVar19;
          iVar80 = ((int)((uint)*(byte *)((int)piVar84 + 0x93a) * (iVar48 + -1)) >> 8) + 1;
          bVar91 = (uint)(iVar80 * 0x10000) <= uVar25;
          if (bVar91) {
            uVar25 = uVar25 + iVar80 * -0x10000;
            iVar80 = iVar48 - iVar80;
          }
          uVar49 = (uint)(byte)(&DAT_0058074c)[iVar80];
          piVar84[0x33] = uVar25;
          uVar19 = uVar19 + uVar49;
          iVar80 = iVar80 << uVar49;
          uVar25 = uVar25 << uVar49;
          piVar84[0x2f] = iVar80;
          if ((-1 < (int)uVar19) &&
             (puVar31 = (ushort *)piVar84[0x31], puVar31 < (ushort *)piVar84[0x32])) {
            piVar84[0x31] = (int)(puVar31 + 1);
            uVar49 = uVar19 & 0xff;
            uVar19 = uVar19 - 0x10;
            uVar25 = uVar25 | ((*puVar31 & 0xff) << 8 | (uint)(*puVar31 >> 8)) << uVar49;
          }
          piVar84[0x30] = uVar19;
          iVar48 = ((int)((uint)*(byte *)((int)piVar84 + 0x93b) * (iVar80 + -1)) >> 8) + 1;
          bVar92 = (uint)(iVar48 * 0x10000) <= uVar25;
          if (bVar92) {
            uVar25 = uVar25 + iVar48 * -0x10000;
            iVar48 = iVar80 - iVar48;
          }
          uVar49 = (uint)(byte)(&DAT_0058074c)[iVar48];
          piVar84[0x33] = uVar25;
          iVar48 = iVar48 << uVar49;
          uVar25 = uVar25 << uVar49;
          uVar19 = uVar19 + uVar49;
          piVar84[0x2f] = iVar48;
          if ((-1 < (int)uVar19) &&
             (puVar31 = (ushort *)piVar84[0x31], puVar31 < (ushort *)piVar84[0x32])) {
            piVar84[0x31] = (int)(puVar31 + 1);
            uVar49 = uVar19 & 0xff;
            uVar19 = uVar19 - 0x10;
            uVar25 = uVar25 | ((*puVar31 & 0xff) << 8 | (uint)(*puVar31 >> 8)) << uVar49;
          }
          piVar84[0x30] = uVar19;
          iVar80 = ((int)((uint)*(byte *)(piVar84 + 0x24f) * (iVar48 + -1)) >> 8) + 1;
          bVar93 = (uint)(iVar80 * 0x10000) <= uVar25;
          if (bVar93) {
            uVar25 = uVar25 + iVar80 * -0x10000;
            iVar80 = iVar48 - iVar80;
          }
          uVar49 = (uint)(byte)(&DAT_0058074c)[iVar80];
          piVar84[0x33] = uVar25;
          iVar80 = iVar80 << uVar49;
          uVar25 = uVar25 << uVar49;
          uVar49 = uVar49 + uVar19;
          piVar84[0x2f] = iVar80;
          if ((-1 < (int)uVar49) &&
             (puVar31 = (ushort *)piVar84[0x31], puVar31 < (ushort *)piVar84[0x32])) {
            piVar84[0x31] = (int)(puVar31 + 1);
            uVar19 = uVar49 & 0xff;
            uVar49 = uVar49 - 0x10;
            uVar25 = uVar25 | ((*puVar31 & 0xff) << 8 | (uint)(*puVar31 >> 8)) << uVar19;
          }
          piVar84[0x30] = uVar49;
          iVar48 = ((int)((uint)*(byte *)((int)piVar84 + 0x941) * (iVar80 + -1)) >> 8) + 1;
          bVar94 = (uint)(iVar48 * 0x10000) <= uVar25;
          if (bVar94) {
            uVar25 = uVar25 + iVar48 * -0x10000;
            iVar48 = iVar80 - iVar48;
          }
          uVar19 = (uint)(byte)(&DAT_0058074c)[iVar48];
          piVar84[0x33] = uVar25;
          uVar49 = uVar49 + uVar19;
          iVar48 = iVar48 << uVar19;
          uVar25 = uVar25 << uVar19;
          piVar84[0x2f] = iVar48;
          if ((-1 < (int)uVar49) &&
             (puVar31 = (ushort *)piVar84[0x31], puVar31 < (ushort *)piVar84[0x32])) {
            piVar84[0x31] = (int)(puVar31 + 1);
            uVar19 = uVar49 & 0xff;
            uVar49 = uVar49 - 0x10;
            uVar25 = uVar25 | ((*puVar31 & 0xff) << 8 | (uint)(*puVar31 >> 8)) << uVar19;
          }
          piVar84[0x30] = uVar49;
          iVar80 = ((int)((uint)*(byte *)(piVar84 + 0x250) * (iVar48 + -1)) >> 8) + 1;
          bVar95 = (uint)(iVar80 * 0x10000) <= uVar25;
          if (bVar95) {
            uVar25 = uVar25 + iVar80 * -0x10000;
            iVar80 = iVar48 - iVar80;
          }
          uVar19 = (uint)(byte)(&DAT_0058074c)[iVar80];
          piVar84[0x33] = uVar25;
          uVar49 = uVar49 + uVar19;
          iVar80 = iVar80 << uVar19;
          uVar25 = uVar25 << uVar19;
          piVar84[0x2f] = iVar80;
          if ((-1 < (int)uVar49) &&
             (puVar31 = (ushort *)piVar84[0x31], puVar31 < (ushort *)piVar84[0x32])) {
            piVar84[0x31] = (int)(puVar31 + 1);
            uVar19 = uVar49 & 0xff;
            uVar49 = uVar49 - 0x10;
            uVar25 = uVar25 | ((*puVar31 & 0xff) << 8 | (uint)(*puVar31 >> 8)) << uVar19;
          }
          piVar84[0x30] = uVar49;
          iVar48 = ((int)((uint)*(byte *)((int)piVar84 + 0x93f) * (iVar80 + -1)) >> 8) + 1;
          bVar96 = (uint)(iVar48 * 0x10000) <= uVar25;
          if (bVar96) {
            uVar25 = uVar25 + iVar48 * -0x10000;
            iVar48 = iVar80 - iVar48;
          }
          uVar19 = (uint)(byte)(&DAT_0058074c)[iVar48];
          puVar66 = (uint *)((uint)bVar91 + (uint)bVar92 * 2 + (uint)bVar93 * 4 +
                             (uint)bVar94 * 0x80 + (uint)bVar95 * 0x40 + (uint)bVar96 * 0x20);
          piVar84[0x33] = uVar25;
          uVar49 = uVar49 + uVar19;
          iVar48 = iVar48 << uVar19;
          uVar25 = uVar25 << uVar19;
          piVar84[0x2f] = iVar48;
          if ((-1 < (int)uVar49) &&
             (puVar31 = (ushort *)piVar84[0x31], puVar31 < (ushort *)piVar84[0x32])) {
            piVar84[0x31] = (int)(puVar31 + 1);
            uVar19 = uVar49 & 0xff;
            uVar49 = uVar49 - 0x10;
            uVar25 = uVar25 | ((*puVar31 & 0xff) << 8 | (uint)(*puVar31 >> 8)) << uVar19;
          }
          piVar84[0x30] = uVar49;
          iVar80 = ((int)((uint)*(byte *)((int)piVar84 + 0x93e) * (iVar48 + -1)) >> 8) + 1;
          if (uVar25 < (uint)(iVar80 * 0x10000)) {
            piVar84[0x2f] = iVar80;
            piVar84[0x33] = uVar25;
            if (((uint)puVar66 & 0xf0) != 0) goto LAB_0038c58e;
          }
          else {
            puVar66 = puVar66 + 4;
            uVar25 = uVar25 + iVar80 * -0x10000;
            piVar84[0x33] = uVar25;
            iVar80 = iVar48 - iVar80;
LAB_0038c58e:
            uVar19 = (uint)(byte)(&DAT_0058074c)[iVar80];
            uVar49 = uVar19 + uVar49;
            iVar80 = iVar80 << uVar19;
            uVar25 = uVar25 << uVar19;
            piVar84[0x2f] = iVar80;
            if ((-1 < (int)uVar49) &&
               (puVar31 = (ushort *)piVar84[0x31], puVar31 < (ushort *)piVar84[0x32])) {
              piVar84[0x31] = (int)(puVar31 + 1);
              uVar19 = uVar49 & 0xff;
              uVar49 = uVar49 - 0x10;
              uVar25 = uVar25 | ((*puVar31 & 0xff) << 8 | (uint)(*puVar31 >> 8)) << uVar19;
            }
            piVar84[0x30] = uVar49;
            iVar48 = ((int)((uint)*(byte *)((int)piVar84 + 0x93d) * (iVar80 + -1)) >> 8) + 1;
            if (uVar25 < (uint)(iVar48 * 0x10000)) {
              piVar84[0x2f] = iVar48;
              piVar84[0x33] = uVar25;
              goto LAB_0038c262;
            }
            piVar84[0x2f] = iVar80 - iVar48;
            piVar84[0x33] = uVar25 + iVar48 * -0x10000;
          }
          puVar66 = puVar66 + 2;
LAB_0038c262:
          uVar25 = (uint)(byte)(&DAT_0058074c)[piVar84[0x2f]];
          iVar80 = piVar84[0x2f] << uVar25;
          uVar19 = piVar84[0x33] << uVar25;
          uVar25 = uVar25 + piVar84[0x30];
          piVar84[0x2f] = iVar80;
          if ((-1 < (int)uVar25) &&
             (puVar31 = (ushort *)piVar84[0x31], puVar31 < (ushort *)piVar84[0x32])) {
            piVar84[0x31] = (int)(puVar31 + 1);
            uVar49 = uVar25 & 0xff;
            uVar25 = uVar25 - 0x10;
            uVar19 = uVar19 | ((*puVar31 & 0xff) << 8 | (uint)(*puVar31 >> 8)) << uVar49;
          }
          piVar84[0x30] = uVar25;
          iVar48 = ((int)((uint)*(byte *)((int)piVar84 + 0x932) * (iVar80 + -1)) >> 8) + 1;
          if (uVar19 < (uint)(iVar48 * 0x10000)) {
            sVar11 = sVar11 + (short)puVar66;
            piVar84[0x2f] = iVar48;
            piVar84[0x33] = uVar19;
          }
          else {
            sVar11 = sVar11 - (short)puVar66;
            piVar84[0x2f] = iVar80 - iVar48;
            piVar84[0x33] = uVar19 + iVar48 * -0x10000;
          }
        }
        *psVar78 = sVar11;
      }
    }
  }
  psVar78 = psVar78 + 2;
  if ((int)uVar57 <= (int)(puVar59 + (2 - (int)local_178))) goto LAB_0038be12;
  iVar80 = piVar84[0x2f];
  uVar19 = piVar84[0x30];
  uVar25 = piVar84[0x33];
  puVar59 = puVar59 + 1;
  goto LAB_0038bd22;
LAB_0038be12:
  *(undefined4 *)(pcVar40 + 0x1c) = *(undefined4 *)(pcVar40 + ((int)local_164 + 8) * 4);
LAB_003876d0:
  iVar18 = iVar18 >> 5;
  if (iVar18 < piVar84[0x13]) {
    pcVar43 = (char *)((int)puVar65 + ((int)*(short *)(pcVar40 + 0x1e) >> 2));
    iVar30 = local_174 * 0x10 + ((int)*(short *)(pcVar40 + 0x1c) >> 2) + 8;
    puVar58 = *(undefined4 **)piVar84[3];
    puVar66 = (uint *)*puVar58;
    (*(code *)*piVar23)((char *)(piVar84[0xd] * (int)(pcVar43 + uVar72 * 4) + iVar30 + 0x40 +
                                (int)puVar66),piVar84[0xd],4);
    (*(code *)*piVar23)(puVar58[1] +
                        piVar84[0xe] * (uVar42 + ((int)pcVar43 >> 1)) + (iVar30 >> 1) + 0x40,
                        puVar58[2] - puVar58[1],2);
  }
  if (*pcVar40 == '\0') {
    uVar25 = (uint)(byte)pcVar40[5];
    pbVar74 = (byte *)(piVar84[0x2e] + local_174 * 9);
    if (pcVar40[1] == '\x04') {
      iVar80 = 0x70e;
      iVar30 = 0;
      local_164 = (uint *)0x0;
      local_15c._0_1_ = '\0';
      local_118 = (uint *)0x0;
    }
    else {
      iVar80 = ((uint)(byte)puVar62[0xd0] + (uint)pbVar74[8]) * 0xb;
      iVar30 = (int)piVar84 + 0x2ee;
      bVar3 = *(byte *)(iVar30 + iVar80);
      uVar57 = (uint)(byte)(&DAT_0058074c)[piVar84[uVar85 * 5 + 0x47d]];
      iVar48 = piVar84[uVar85 * 5 + 0x47d] << uVar57;
      uVar19 = piVar84[uVar85 * 5 + 0x481] << uVar57;
      uVar57 = uVar57 + piVar84[uVar85 * 5 + 0x47e];
      piVar84[uVar85 * 5 + 0x47d] = iVar48;
      puVar66 = puVar62 + 0xc0;
      if ((-1 < (int)uVar57) &&
         (puVar31 = (ushort *)piVar84[uVar85 * 5 + 0x47f],
         puVar31 < (ushort *)piVar84[uVar85 * 5 + 0x480])) {
        piVar84[uVar85 * 5 + 0x47f] = (int)(puVar31 + 1);
        uVar49 = uVar57 & 0xff;
        uVar57 = uVar57 - 0x10;
        uVar19 = uVar19 | ((*puVar31 & 0xff) << 8 | (uint)(*puVar31 >> 8)) << uVar49;
      }
      piVar84[uVar85 * 5 + 0x47e] = uVar57;
      iVar16 = ((int)((uint)bVar3 * (iVar48 + -1)) >> 8) + 1;
      if (uVar19 < (uint)(iVar16 * 0x10000)) {
        piVar84[uVar85 * 5 + 0x47d] = iVar16;
        piVar84[uVar85 * 5 + 0x481] = uVar19;
        pbVar74[8] = 0;
        *(char *)(puVar62 + 0xd0) = '\0';
        if ((byte)pcVar40[1] < 5) {
          iVar80 = 0xde;
          iVar30 = 0x21;
          local_15c._0_1_ = '\0';
          local_164 = (uint *)0x0;
          local_118 = (uint *)0x1;
          goto LAB_003884ac;
        }
        local_164 = (uint *)0x0;
        puVar50 = (uint *)0x1204;
LAB_00387a0a:
        iVar30 = (byte)pcVar40[2] + 0x55d;
        uVar61 = (ushort)puVar62[0xc0];
        uVar8 = *(ushort *)(piVar84 + iVar30);
        sVar11 = *(short *)((int)piVar84 + iVar30 * 4 + 2);
        if (3 < sVar11) {
          uVar61 = uVar61 + uVar8;
          puVar50 = (uint *)((uint)local_164 | 1);
        }
        if (3 < sVar11) {
          local_164 = puVar50;
        }
        if ((uVar8 == 0 || uVar61 == 0) || (short)(uVar61 ^ uVar8) < 0) {
          *(ushort *)(piVar84 + iVar30) = uVar61;
          *(ushort *)(puVar62 + 0xc0) = uVar61;
          *(undefined2 *)((int)piVar84 + iVar30 * 4 + 2) = 0;
        }
        else {
          if (uVar61 == uVar8) {
            *(short *)((int)piVar84 + iVar30 * 4 + 2) = sVar11 + 1;
          }
          *(ushort *)(piVar84 + iVar30) = uVar61;
          *(ushort *)(puVar62 + 0xc0) = uVar61;
        }
      }
      else {
        piVar84[uVar85 * 5 + 0x47d] = iVar48 - iVar16;
        piVar84[uVar85 * 5 + 0x481] = uVar19 + iVar16 * -0x10000;
        local_164 = (uint *)FUN_0038631c(piVar13,puVar66,iVar30,0,iVar30 + iVar80,
                                         piVar84 + uVar25 * 3 + 0x1e,&DAT_0058115c);
        pbVar74[8] = local_164 != (uint *)0x0;
        *(bool *)(puVar62 + 0xd0) = local_164 != (uint *)0x0;
        puVar50 = puVar62;
        if (4 < (byte)pcVar40[1]) goto LAB_00387a0a;
      }
      local_15c._0_1_ = (char)local_164;
      if (local_164 == (uint *)0x0) {
        iVar80 = 0xde;
        iVar30 = 0x21;
        local_118 = (uint *)0x1;
      }
      else if (local_164 == (uint *)0x1) {
        iVar30 = 0x21;
        local_118 = local_164;
        (*(code *)piVar84[0x4a8])(puVar62,puVar66);
        iVar80 = 0xde;
      }
      else {
        local_15c._0_1_ = '\x01';
        iVar30 = 0x21;
        (*(code *)piVar84[0x4a7])(puVar62,puVar66);
        iVar80 = 0xde;
        local_118 = (uint *)0x1;
      }
    }
LAB_003884ac:
    iVar80 = iVar80 + (int)piVar84;
    iVar30 = iVar30 + iVar80;
    piVar32 = piVar84 + uVar25 * 3 + 0x1d;
    piVar34 = piVar84 + 0x251;
    puVar50 = (uint *)(piVar84 + uVar85 * 5 + 0x481);
    piVar44 = piVar84 + uVar85 * 5 + 0x47d;
    pbVar51 = (byte *)((int)puVar62 + 0x337);
    puVar66 = (uint *)(piVar84 + uVar85 * 5 + 0x47e);
    local_14c = puVar62 + 0x18;
    local_168 = puVar62;
    do {
      pbVar51 = pbVar51 + 1;
      iVar16 = ((uint)*pbVar51 + (uint)*pbVar74) * 0xb;
      uVar57 = (uint)(byte)(&DAT_0058074c)[*piVar44];
      iVar48 = *piVar44 << uVar57;
      uVar19 = *puVar50 << uVar57;
      uVar57 = uVar57 + *puVar66;
      bVar3 = *(byte *)(iVar30 + iVar16);
      *piVar44 = iVar48;
      if ((-1 < (int)uVar57) &&
         (puVar31 = (ushort *)piVar84[uVar85 * 5 + 0x47f],
         puVar31 < (ushort *)piVar84[uVar85 * 5 + 0x480])) {
        piVar84[uVar85 * 5 + 0x47f] = (int)(puVar31 + 1);
        uVar49 = uVar57 & 0xff;
        uVar57 = uVar57 - 0x10;
        uVar19 = uVar19 | ((*puVar31 & 0xff) << 8 | (uint)(*puVar31 >> 8)) << uVar49;
      }
      *puVar66 = uVar57;
      iVar35 = ((int)((uint)bVar3 * (iVar48 + -1)) >> 8) + 1;
      if (uVar19 < (uint)(iVar35 * 0x10000)) {
        *piVar44 = iVar35;
        bVar91 = false;
        *puVar50 = uVar19;
        cVar10 = (char)local_15c;
      }
      else {
        *piVar44 = iVar48 - iVar35;
        *puVar50 = uVar19 + iVar35 * -0x10000;
        iVar48 = FUN_0038631c(piVar13,local_14c + -0x18,iVar80,local_118,iVar30 + iVar16,piVar32,
                              piVar34);
        cVar10 = (char)local_15c + (char)iVar48;
        local_164 = (uint *)((int)local_164 + iVar48);
        bVar91 = iVar48 != 0;
      }
      *(char *)(local_168 + 200) = cVar10;
      *pbVar51 = bVar91;
      *pbVar74 = bVar91;
      iVar16 = ((uint)*pbVar51 + (uint)pbVar74[1]) * 0xb;
      uVar57 = (uint)(byte)(&DAT_0058074c)[*piVar44];
      iVar48 = *piVar44 << uVar57;
      uVar19 = *puVar50 << uVar57;
      uVar57 = uVar57 + *puVar66;
      bVar3 = *(byte *)(iVar30 + iVar16);
      *piVar44 = iVar48;
      if ((-1 < (int)uVar57) &&
         (puVar31 = (ushort *)piVar84[uVar85 * 5 + 0x47f],
         puVar31 < (ushort *)piVar84[uVar85 * 5 + 0x480])) {
        piVar84[uVar85 * 5 + 0x47f] = (int)(puVar31 + 1);
        uVar49 = uVar57 & 0xff;
        uVar57 = uVar57 - 0x10;
        uVar19 = uVar19 | ((*puVar31 & 0xff) << 8 | (uint)(*puVar31 >> 8)) << uVar49;
      }
      *puVar66 = uVar57;
      iVar35 = ((int)((uint)bVar3 * (iVar48 + -1)) >> 8) + 1;
      if (uVar19 < (uint)(iVar35 * 0x10000)) {
        *piVar44 = iVar35;
        bVar91 = false;
        *puVar50 = uVar19;
        cVar10 = (char)local_15c;
      }
      else {
        *piVar44 = iVar48 - iVar35;
        *puVar50 = uVar19 + iVar35 * -0x10000;
        iVar48 = FUN_0038631c(piVar13,local_14c + -0x10,iVar80,local_118,iVar30 + iVar16,piVar32,
                              piVar34);
        cVar10 = (char)local_15c + (char)iVar48;
        local_164 = (uint *)((int)local_164 + iVar48);
        bVar91 = iVar48 != 0;
      }
      *(char *)((int)local_168 + 0x321) = cVar10;
      *pbVar51 = bVar91;
      pbVar74[1] = bVar91;
      iVar16 = ((uint)*pbVar51 + (uint)pbVar74[2]) * 0xb;
      uVar57 = (uint)(byte)(&DAT_0058074c)[*piVar44];
      iVar48 = *piVar44 << uVar57;
      uVar19 = *puVar50 << uVar57;
      uVar57 = uVar57 + *puVar66;
      bVar3 = *(byte *)(iVar30 + iVar16);
      *piVar44 = iVar48;
      if ((-1 < (int)uVar57) &&
         (puVar31 = (ushort *)piVar84[uVar85 * 5 + 0x47f],
         puVar31 < (ushort *)piVar84[uVar85 * 5 + 0x480])) {
        piVar84[uVar85 * 5 + 0x47f] = (int)(puVar31 + 1);
        uVar49 = uVar57 & 0xff;
        uVar57 = uVar57 - 0x10;
        uVar19 = uVar19 | ((*puVar31 & 0xff) << 8 | (uint)(*puVar31 >> 8)) << uVar49;
      }
      *puVar66 = uVar57;
      iVar35 = ((int)((uint)bVar3 * (iVar48 + -1)) >> 8) + 1;
      if (uVar19 < (uint)(iVar35 * 0x10000)) {
        *piVar44 = iVar35;
        bVar91 = false;
        *puVar50 = uVar19;
        cVar10 = (char)local_15c;
      }
      else {
        *piVar44 = iVar48 - iVar35;
        *puVar50 = uVar19 + iVar35 * -0x10000;
        iVar48 = FUN_0038631c(piVar13,local_14c + -8,iVar80,local_118,iVar30 + iVar16,piVar32,
                              piVar34);
        cVar10 = (char)local_15c + (char)iVar48;
        local_164 = (uint *)((int)local_164 + iVar48);
        bVar91 = iVar48 != 0;
      }
      *(char *)((int)local_168 + 0x322) = cVar10;
      *pbVar51 = bVar91;
      pbVar74[2] = bVar91;
      iVar16 = ((uint)*pbVar51 + (uint)pbVar74[3]) * 0xb;
      uVar57 = (uint)(byte)(&DAT_0058074c)[*piVar44];
      iVar48 = *piVar44 << uVar57;
      uVar19 = *puVar50 << uVar57;
      uVar57 = uVar57 + *puVar66;
      bVar3 = *(byte *)(iVar30 + iVar16);
      *piVar44 = iVar48;
      if ((-1 < (int)uVar57) &&
         (puVar31 = (ushort *)piVar84[uVar85 * 5 + 0x47f],
         puVar31 < (ushort *)piVar84[uVar85 * 5 + 0x480])) {
        piVar84[uVar85 * 5 + 0x47f] = (int)(puVar31 + 1);
        uVar49 = uVar57 & 0xff;
        uVar57 = uVar57 - 0x10;
        uVar19 = uVar19 | ((*puVar31 & 0xff) << 8 | (uint)(*puVar31 >> 8)) << uVar49;
      }
      *puVar66 = uVar57;
      iVar35 = ((int)((uint)bVar3 * (iVar48 + -1)) >> 8) + 1;
      if (uVar19 < (uint)(iVar35 * 0x10000)) {
        *piVar44 = iVar35;
        *puVar50 = uVar19;
        bVar91 = false;
        cVar10 = (char)local_15c;
      }
      else {
        *piVar44 = iVar48 - iVar35;
        *puVar50 = uVar19 + iVar35 * -0x10000;
        iVar48 = FUN_0038631c(piVar13,local_14c,iVar80,local_118,iVar30 + iVar16,piVar32,piVar34);
        local_164 = (uint *)((int)local_164 + iVar48);
        bVar91 = iVar48 != 0;
        cVar10 = (char)iVar48 + (char)local_15c;
      }
      local_14c = local_14c + 0x20;
      *(char *)((int)local_168 + 0x323) = cVar10;
      local_168 = local_168 + 1;
      *pbVar51 = bVar91;
      pbVar74[3] = bVar91;
    } while ((byte *)((int)puVar62 + 0x33b) != pbVar51);
    iVar30 = (int)piVar84 + 0x4fe;
    puVar50 = (uint *)(piVar84 + uVar85 * 5);
    piVar32 = piVar84 + uVar25 * 3 + 0x1f;
    puVar75 = puVar50 + 0x481;
    puVar87 = puVar50 + 0x47d;
    puVar68 = puVar50 + 0x47e;
    pbVar51 = pbVar74 + 3;
    pbVar82 = (byte *)((int)puVar62 + 0x33b);
    local_168 = puVar62 + 0x98;
    local_144 = puVar62;
    do {
      while( true ) {
        pbVar1 = pbVar51 + 1;
        pbVar2 = pbVar82 + 1;
        iVar80 = ((uint)*pbVar2 + (uint)*pbVar1) * 0xb;
        uVar57 = (uint)(byte)(&DAT_0058074c)[*puVar87];
        uVar25 = *puVar87 << uVar57;
        uVar19 = *puVar75 << uVar57;
        uVar57 = uVar57 + *puVar68;
        bVar3 = *(byte *)(iVar30 + iVar80);
        *puVar87 = uVar25;
        if ((-1 < (int)uVar57) &&
           (puVar31 = (ushort *)puVar50[0x47f], puVar31 < (ushort *)puVar50[0x480])) {
          piVar84[uVar85 * 5 + 0x47f] = (int)(puVar31 + 1);
          uVar49 = uVar57 & 0xff;
          uVar57 = uVar57 - 0x10;
          uVar19 = uVar19 | ((*puVar31 & 0xff) << 8 | (uint)(*puVar31 >> 8)) << uVar49;
        }
        *puVar68 = uVar57;
        uVar57 = ((int)((uint)bVar3 * (uVar25 - 1)) >> 8) + 1;
        if (uVar19 < uVar57 * 0x10000) {
          *puVar87 = uVar57;
          cVar10 = '\0';
          uVar25 = 0;
          *puVar75 = uVar19;
        }
        else {
          *puVar87 = uVar25 - uVar57;
          *puVar75 = uVar19 + uVar57 * -0x10000;
          iVar80 = FUN_0038631c(piVar13,local_168 + -0x18,iVar30,0,iVar30 + iVar80,piVar32,piVar34);
          local_164 = (uint *)((int)local_164 + iVar80);
          cVar10 = (char)iVar80;
          uVar25 = (uint)(iVar80 != 0);
        }
        *(char *)(local_144 + 0xcc) = cVar10;
        *pbVar2 = (byte)uVar25;
        *pbVar1 = (byte)uVar25;
        iVar80 = (pbVar51[3] + uVar25) * 0xb;
        uVar25 = (uint)(byte)(&DAT_0058074c)[*puVar87];
        uVar57 = *puVar87 << uVar25;
        uVar19 = *puVar75 << uVar25;
        bVar3 = *(byte *)(iVar30 + iVar80);
        uVar25 = uVar25 + *puVar68;
        *puVar87 = uVar57;
        puVar66 = puVar68;
        if ((-1 < (int)uVar25) &&
           (puVar31 = (ushort *)puVar50[0x47f], puVar66 = puVar50,
           puVar31 < (ushort *)puVar50[0x480])) {
          piVar84[uVar85 * 5 + 0x47f] = (int)(puVar31 + 1);
          uVar49 = uVar25 & 0xff;
          uVar25 = uVar25 - 0x10;
          uVar19 = uVar19 | ((*puVar31 & 0xff) << 8 | (uint)(*puVar31 >> 8)) << uVar49;
        }
        *puVar68 = uVar25;
        uVar25 = ((int)((uint)bVar3 * (uVar57 - 1)) >> 8) + 1;
        if (uVar19 < uVar25 * 0x10000) {
          bVar91 = false;
          *puVar87 = uVar25;
          cVar10 = '\0';
          *puVar75 = uVar19;
        }
        else {
          *puVar87 = uVar57 - uVar25;
          *puVar75 = uVar19 + uVar25 * -0x10000;
          iVar80 = FUN_0038631c(piVar13,local_168 + -0x10,iVar30,0,iVar30 + iVar80,piVar32,piVar34);
          bVar91 = iVar80 != 0;
          local_164 = (uint *)((int)local_164 + iVar80);
          cVar10 = (char)iVar80;
        }
        *(char *)((int)local_144 + 0x331) = cVar10;
        *pbVar2 = bVar91;
        pbVar51[3] = bVar91;
        iVar80 = ((uint)pbVar82[3] + (uint)*pbVar1) * 0xb;
        uVar57 = (uint)(byte)(&DAT_0058074c)[*puVar87];
        uVar25 = *puVar87 << uVar57;
        uVar19 = *puVar75 << uVar57;
        uVar57 = uVar57 + *puVar68;
        bVar3 = *(byte *)(iVar30 + iVar80);
        *puVar87 = uVar25;
        if ((-1 < (int)uVar57) &&
           (puVar31 = (ushort *)puVar50[0x47f], puVar66 = puVar50,
           puVar31 < (ushort *)puVar50[0x480])) {
          piVar84[uVar85 * 5 + 0x47f] = (int)(puVar31 + 1);
          uVar49 = uVar57 & 0xff;
          uVar57 = uVar57 - 0x10;
          uVar19 = uVar19 | ((*puVar31 & 0xff) << 8 | (uint)(*puVar31 >> 8)) << uVar49;
        }
        *puVar68 = uVar57;
        uVar57 = ((int)((uint)bVar3 * (uVar25 - 1)) >> 8) + 1;
        if (uVar19 < uVar57 * 0x10000) {
          *puVar87 = uVar57;
          cVar10 = '\0';
          uVar25 = 0;
          *puVar75 = uVar19;
        }
        else {
          *puVar87 = uVar25 - uVar57;
          *puVar75 = uVar19 + uVar57 * -0x10000;
          iVar80 = FUN_0038631c(piVar13,local_168 + -8,iVar30,0,iVar30 + iVar80,piVar32,piVar34);
          local_164 = (uint *)((int)local_164 + iVar80);
          cVar10 = (char)iVar80;
          uVar25 = (uint)(iVar80 != 0);
        }
        *(char *)((int)local_144 + 0x332) = cVar10;
        pbVar82[3] = (byte)uVar25;
        *pbVar1 = (byte)uVar25;
        iVar80 = (pbVar51[3] + uVar25) * 0xb;
        uVar25 = (uint)(byte)(&DAT_0058074c)[*puVar87];
        uVar57 = *puVar87 << uVar25;
        uVar19 = *puVar75 << uVar25;
        bVar3 = *(byte *)(iVar30 + iVar80);
        uVar25 = uVar25 + *puVar68;
        *puVar87 = uVar57;
        if ((-1 < (int)uVar25) &&
           (puVar31 = (ushort *)puVar50[0x47f], puVar66 = puVar50,
           puVar31 < (ushort *)puVar50[0x480])) {
          piVar84[uVar85 * 5 + 0x47f] = (int)(puVar31 + 1);
          uVar49 = uVar25 & 0xff;
          uVar25 = uVar25 - 0x10;
          uVar19 = uVar19 | ((*puVar31 & 0xff) << 8 | (uint)(*puVar31 >> 8)) << uVar49;
        }
        *puVar68 = uVar25;
        uVar25 = ((int)((uint)bVar3 * (uVar57 - 1)) >> 8) + 1;
        if (uVar25 * 0x10000 <= uVar19) break;
        *puVar87 = uVar25;
        *puVar75 = uVar19;
        *(char *)((int)local_144 + 0x333) = '\0';
        pbVar82[3] = 0;
        pbVar51[3] = 0;
        pbVar51 = pbVar1;
        pbVar82 = pbVar2;
        local_168 = local_168 + 0x20;
        local_144 = local_144 + 1;
        if (pbVar74 + 5 == pbVar1) goto LAB_00388a68;
      }
      *puVar87 = uVar57 - uVar25;
      *puVar75 = uVar19 + uVar25 * -0x10000;
      puVar66 = local_168 + 0x20;
      iVar80 = FUN_0038631c(piVar13,local_168,iVar30,0,iVar30 + iVar80,piVar32,piVar34);
      *(char *)((int)local_144 + 0x333) = (char)iVar80;
      local_164 = (uint *)((int)local_164 + iVar80);
      pbVar82[3] = iVar80 != 0;
      pbVar51[3] = iVar80 != 0;
      pbVar51 = pbVar1;
      pbVar82 = pbVar2;
      local_168 = puVar66;
      local_144 = local_144 + 1;
    } while (pbVar74 + 5 != pbVar1);
LAB_00388a68:
    if (local_164 == (uint *)0x0) {
      *pcVar40 = '\x01';
    }
  }
  uVar25 = (uint)(byte)pcVar40[1];
  if (4 < uVar25) {
    iVar30 = local_174 * 0x10;
    piVar32 = (int *)piVar84[(byte)pcVar40[2] + 2];
    iVar80 = (uint)*(ushort *)(piVar84 + 0xc) * 0x10;
    iVar48 = (uint)*(ushort *)((int)piVar84 + 0x32) * 0x10;
    if ((byte)pcVar40[3] < 5) {
      iVar70 = iVar30 >> 1;
      iVar16 = iVar80 >> 1;
      iVar35 = iVar48 >> 1;
      switch(pcVar40[3]) {
      case '\0':
        piVar34 = piVar84 + 0x528;
        iVar69 = piVar84[0xd];
        uVar25 = *(uint *)(pcVar40 + 0x20);
        iVar36 = *(int *)*piVar32;
        if (uVar25 == 0) {
          FUN_002c23b4(piVar32,iVar56,0);
          (*(code *)*piVar34)(local_16c,iVar69,iVar36 + iVar69 * (int)puVar65 + iVar30,iVar69,8,0,0)
          ;
        }
        else {
          pcVar83 = (char *)((int)puVar65 + ((int)*(short *)(pcVar40 + 0x22) >> 2));
          iVar20 = ((int)*(short *)(pcVar40 + 0x22) & 3U) * 2;
          iVar38 = ((int)*(short *)(pcVar40 + 0x20) & 3U) * 2;
          iVar52 = iVar30 + ((int)*(short *)(pcVar40 + 0x20) >> 2);
          bVar3 = (&DAT_005817c0)[iVar20];
          bVar5 = (&DAT_005817b0)[iVar20];
          uVar19 = (uint)bVar5;
          uVar57 = (uint)(byte)(&DAT_005817b0)[iVar38];
          FUN_002c23b4(piVar32,(int)(pcVar83 + bVar3 + 0xb) >> 4,0);
          pcVar43 = (char *)(iVar36 + (int)pcVar83 * iVar69 + iVar52);
          if (iVar52 < (int)uVar57) {
LAB_00389e2e:
            (*(code *)piVar84[0x4a5])
                      (puVar62 + 0xe8,(int)pcVar43 - (uVar19 * iVar69 + uVar57),0x20,iVar69,
                       (byte)(&DAT_005817b8)[iVar38] + 0x10,(byte)(&DAT_005817b8)[iVar20] + 8,
                       iVar52 - uVar57,(int)pcVar83 - uVar19,iVar80,iVar48);
            pcVar43 = (char *)((short)(ushort)bVar5 * 0x20 + uVar57 + (int)(puVar62 + 0xe8));
            iVar36 = 0x20;
          }
          else {
            iVar45 = (iVar80 + -0x10) - (uint)(byte)(&DAT_005817c0)[iVar38];
            bVar91 = SBORROW4(uVar19,(int)pcVar83);
            iVar36 = uVar19 - (int)pcVar83;
            if ((int)uVar19 <= (int)pcVar83) {
              bVar91 = SBORROW4(iVar52,iVar45);
              iVar36 = iVar52 - iVar45;
            }
            if ((iVar36 < 0 == bVar91) ||
               (iVar36 = iVar69, (int)((iVar48 + -8) - (uint)bVar3) <= (int)pcVar83))
            goto LAB_00389e2e;
          }
          (*(code *)piVar34[uVar57 + uVar19 * 3])(local_16c,iVar69,pcVar43,iVar36,8,iVar38,iVar20);
        }
        piVar44 = piVar84 + 0x531;
        if (*(char *)((int)piVar84 + 0x3f) == '\x03') {
          uVar25 = uVar25 & 0xfff8fff8;
        }
        iVar20 = *(int *)(*piVar32 + 4);
        iVar69 = *(int *)(*piVar32 + 8);
        iVar36 = piVar84[0xe];
        if (uVar25 == 0) {
          iVar52 = iVar36 * iVar63 + iVar70;
          FUN_002c23b4(piVar32,iVar56,0);
          (*(code *)piVar84[0x531])(local_158,iVar36,iVar20 + iVar52,iVar36,4,0,0);
          (*(code *)piVar84[0x531])(local_154,iVar36,iVar69 + iVar52,iVar36,4,0,0);
        }
        else {
          uVar57 = (uVar25 & 0x7ffff) >> 0x10;
          iVar38 = ((int)(uVar25 << 0x10) >> 0x13) + iVar70;
          uVar19 = uVar25 & 7;
          iVar52 = iVar63 + ((int)uVar25 >> 0x13);
          bVar3 = (&DAT_005817c0)[uVar57];
          bVar5 = (&DAT_005817b0)[uVar19];
          uVar49 = (uint)bVar5;
          iVar45 = iVar52 * iVar36 + iVar38;
          bVar6 = (&DAT_005817b0)[uVar57];
          uVar25 = (uint)bVar6;
          iVar20 = iVar20 + iVar45;
          iVar69 = iVar69 + iVar45;
          FUN_002c23b4(piVar32,(int)(iVar52 + 7 + (uint)bVar3) >> 3,0);
          uVar61 = (ushort)bVar5;
          if ((int)uVar49 <= iVar38) {
            iVar71 = (iVar16 + -8) - (uint)(byte)(&DAT_005817c0)[uVar19];
            bVar91 = SBORROW4(uVar25,iVar52);
            iVar45 = uVar25 - iVar52;
            if ((int)uVar25 <= iVar52) {
              bVar91 = SBORROW4(iVar38,iVar71);
              iVar45 = iVar38 - iVar71;
            }
            if ((iVar45 < 0 != bVar91) && (iVar52 < (int)((iVar35 + -4) - (uint)bVar3))) {
              (*(code *)piVar44[uVar25 * 3 + (int)(short)uVar61])
                        (local_158,iVar36,iVar20,iVar36,4,uVar19,uVar57);
              (*(code *)piVar44[uVar25 * 3 + (int)(short)uVar61])
                        (local_154,iVar36,iVar69,iVar36,4,uVar19,uVar57);
              goto LAB_0038a01c;
            }
          }
          puVar66 = puVar62 + 0xe8;
          bVar3 = (&DAT_005817b8)[uVar57];
          iVar45 = uVar25 * iVar36 + uVar49;
          bVar5 = (&DAT_005817b8)[uVar19];
          (*(code *)piVar84[0x4a5])
                    (puVar66,iVar20 - iVar45,0x20,iVar36,bVar5 + 8,bVar3 + 4,iVar38 - uVar49,
                     iVar52 - uVar25,iVar16,iVar35);
          pcVar43 = (char *)((short)(ushort)bVar6 * 0x20 + uVar49 + (int)puVar66);
          (*(code *)piVar44[uVar25 * 3 + (int)(short)uVar61])
                    (local_158,iVar36,pcVar43,0x20,4,uVar19,uVar57);
          (*(code *)piVar84[0x4a5])
                    (puVar66,iVar69 - iVar45,0x20,iVar36,bVar5 + 8,bVar3 + 4,iVar38 - uVar49,
                     iVar52 - uVar25,iVar16,iVar35);
          (*(code *)piVar44[uVar25 * 3 + (int)(short)uVar61])
                    (local_154,iVar36,pcVar43,0x20,4,uVar19,uVar57);
        }
LAB_0038a01c:
        iVar69 = piVar84[0xd];
        uVar25 = *(uint *)(pcVar40 + 0x24);
        iVar36 = *(int *)*piVar32;
        if (uVar25 == 0) {
          FUN_002c23b4(piVar32,iVar41,0);
          (*(code *)*piVar34)(local_16c + iVar69 * 2,iVar69,iVar36 + (int)puVar14 * iVar69 + iVar30,
                              iVar69,8,0,0);
        }
        else {
          pcVar43 = (char *)((int)puVar14 + ((int)*(short *)(pcVar40 + 0x26) >> 2));
          iVar20 = ((int)*(short *)(pcVar40 + 0x26) & 3U) * 2;
          iVar52 = ((int)*(short *)(pcVar40 + 0x24) & 3U) * 2;
          bVar3 = (&DAT_005817c0)[iVar20];
          iVar30 = iVar30 + ((int)*(short *)(pcVar40 + 0x24) >> 2);
          bVar5 = (&DAT_005817b0)[iVar20];
          uVar19 = (uint)bVar5;
          uVar57 = (uint)(byte)(&DAT_005817b0)[iVar52];
          FUN_002c23b4(piVar32,(int)(pcVar43 + bVar3 + 0xb) >> 4,0);
          pcVar83 = (char *)(iVar36 + (int)pcVar43 * iVar69 + iVar30);
          if (iVar30 < (int)uVar57) {
LAB_0038a0a8:
            (*(code *)piVar84[0x4a5])
                      (puVar62 + 0xe8,(int)pcVar83 - (uVar19 * iVar69 + uVar57),0x20,iVar69,
                       (byte)(&DAT_005817b8)[iVar52] + 0x10,(byte)(&DAT_005817b8)[iVar20] + 8,
                       iVar30 - uVar57,(int)pcVar43 - uVar19,iVar80,iVar48);
            pcVar83 = (char *)((short)(ushort)bVar5 * 0x20 + uVar57 + (int)(puVar62 + 0xe8));
            iVar36 = 0x20;
          }
          else {
            iVar38 = (iVar80 + -0x10) - (uint)(byte)(&DAT_005817c0)[iVar52];
            bVar91 = SBORROW4(uVar19,(int)pcVar43);
            iVar36 = uVar19 - (int)pcVar43;
            if ((int)uVar19 <= (int)pcVar43) {
              bVar91 = SBORROW4(iVar30,iVar38);
              iVar36 = iVar30 - iVar38;
            }
            if ((iVar36 < 0 == bVar91) ||
               (iVar36 = iVar69, (int)((iVar48 + -8) - (uint)bVar3) <= (int)pcVar43))
            goto LAB_0038a0a8;
          }
          (*(code *)piVar34[uVar57 + uVar19 * 3])
                    (local_16c + iVar69 * 2,iVar69,pcVar83,iVar36,8,iVar52,iVar20);
        }
        iVar80 = piVar84[0xe];
        if (*(char *)((int)piVar84 + 0x3f) == '\x03') {
          uVar25 = uVar25 & 0xfff8fff8;
        }
        iVar69 = *(int *)(*piVar32 + 4);
        iVar36 = *(int *)(*piVar32 + 8);
        iVar48 = local_158 + iVar80 * 4;
        iVar30 = local_154 + iVar80 * 4;
        if (uVar25 == 0) {
          puVar66 = (uint *)(iVar79 * iVar80 + iVar70);
          FUN_002c23b4(piVar32,iVar55,0);
          (*(code *)piVar84[0x531])(iVar48,iVar80,(char *)(iVar69 + (int)puVar66),iVar80,4,0,0);
          pcVar43 = (char *)(iVar36 + (int)puVar66);
          pcVar53 = (code *)piVar84[0x531];
          uVar19 = 0;
          uVar57 = 0;
LAB_0038b2ee:
          (*pcVar53)(iVar30,iVar80,pcVar43,iVar80,4,uVar19,uVar57);
        }
        else {
          uVar19 = (uVar25 & 0x7ffff) >> 0x10;
          iVar20 = iVar79 + ((int)uVar25 >> 0x13);
          iVar70 = ((int)(uVar25 << 0x10) >> 0x13) + iVar70;
          uVar25 = uVar25 & 7;
          bVar3 = (&DAT_005817c0)[uVar19];
          iVar52 = iVar20 * iVar80 + iVar70;
          bVar5 = (&DAT_005817b0)[uVar25];
          uVar57 = (uint)bVar5;
          bVar6 = (&DAT_005817b0)[uVar19];
          uVar49 = (uint)bVar6;
          iVar69 = iVar69 + iVar52;
          iVar36 = iVar36 + iVar52;
          FUN_002c23b4(piVar32,(int)(iVar20 + 7 + (uint)bVar3) >> 3,0);
          if ((int)uVar57 <= iVar70) {
            iVar38 = (iVar16 + -8) - (uint)(byte)(&DAT_005817c0)[uVar25];
            bVar91 = SBORROW4(uVar49,iVar20);
            iVar52 = uVar49 - iVar20;
            if ((int)uVar49 <= iVar20) {
              bVar91 = SBORROW4(iVar70,iVar38);
              iVar52 = iVar70 - iVar38;
            }
            if ((iVar52 < 0 != bVar91) && (iVar20 < (int)((iVar35 + -4) - (uint)bVar3))) {
              puVar66 = (uint *)&DAT_00000004;
              (*(code *)piVar44[uVar49 * 3 + (int)(short)(ushort)bVar5])
                        (iVar48,iVar80,iVar69,iVar80,4,uVar25,uVar19);
              (*(code *)piVar44[uVar49 * 3 + (int)(short)(ushort)bVar5])
                        (iVar30,iVar80,iVar36,iVar80,4,uVar25,uVar19);
              break;
            }
          }
          puVar50 = puVar62 + 0xe8;
          iVar52 = uVar49 * iVar80 + uVar57;
          bVar3 = (&DAT_005817b8)[uVar19];
          bVar4 = (&DAT_005817b8)[uVar25];
          (*(code *)piVar84[0x4a5])
                    (puVar50,iVar69 - iVar52,0x20,iVar80,bVar4 + 8,bVar3 + 4,iVar70 - uVar57,
                     iVar20 - uVar49,iVar16,iVar35);
          iVar69 = (int)(short)(ushort)bVar5;
          puVar66 = (uint *)(iVar69 * 4 + uVar49 * 0xc);
          pcVar43 = (char *)((short)(ushort)bVar6 * 0x20 + uVar57 + (int)puVar50);
          (*(code *)piVar44[uVar49 * 3 + iVar69])(iVar48,iVar80,pcVar43,0x20,4,uVar25,uVar19);
          (*(code *)piVar84[0x4a5])
                    (puVar50,iVar36 - iVar52,0x20,iVar80,bVar4 + 8,bVar3 + 4,iVar70 - uVar57,
                     iVar20 - uVar49,iVar16,iVar35);
          (*(code *)piVar44[uVar49 * 3 + iVar69])(iVar30,iVar80,pcVar43,0x20,4,uVar25,uVar19);
        }
        break;
      case '\x01':
        iVar69 = piVar84[0xd];
        uVar25 = *(uint *)(pcVar40 + 0x20);
        iVar36 = *(int *)*piVar32;
        if (uVar25 == 0) {
          FUN_002c23b4(piVar32,iVar41,0);
          (*(code *)piVar84[0x531])
                    (local_16c,iVar69,iVar36 + iVar69 * (int)puVar65 + iVar30,iVar69,0x10,0,0);
        }
        else {
          pcVar83 = (char *)((int)puVar65 + ((int)*(short *)(pcVar40 + 0x22) >> 2));
          iVar20 = ((int)*(short *)(pcVar40 + 0x22) & 3U) * 2;
          iVar52 = iVar30 + ((int)*(short *)(pcVar40 + 0x20) >> 2);
          bVar3 = (&DAT_005817c0)[iVar20];
          iVar38 = ((int)*(short *)(pcVar40 + 0x20) & 3U) * 2;
          uVar57 = (uint)(byte)(&DAT_005817b0)[iVar38];
          bVar5 = (&DAT_005817b0)[iVar20];
          uVar19 = (uint)bVar5;
          FUN_002c23b4(piVar32,(int)(pcVar83 + bVar3 + 0x13) >> 4,0);
          pcVar43 = (char *)(iVar36 + (int)pcVar83 * iVar69 + iVar52);
          if (iVar52 < (int)uVar57) {
LAB_0038a31e:
            (*(code *)piVar84[0x4a5])
                      (puVar62 + 0xe8,(int)pcVar43 - (uVar19 * iVar69 + uVar57),0x20,iVar69,
                       (byte)(&DAT_005817b8)[iVar38] + 8,(byte)(&DAT_005817b8)[iVar20] + 0x10,
                       iVar52 - uVar57,(int)pcVar83 - uVar19,iVar80,iVar48);
            pcVar43 = (char *)((short)(ushort)bVar5 * 0x20 + uVar57 + (int)(puVar62 + 0xe8));
            iVar36 = 0x20;
          }
          else {
            iVar45 = (iVar80 + -8) - (uint)(byte)(&DAT_005817c0)[iVar38];
            bVar91 = SBORROW4(uVar19,(int)pcVar83);
            iVar36 = uVar19 - (int)pcVar83;
            if ((int)uVar19 <= (int)pcVar83) {
              bVar91 = SBORROW4(iVar52,iVar45);
              iVar36 = iVar52 - iVar45;
            }
            if ((iVar36 < 0 == bVar91) ||
               (iVar36 = iVar69, (int)((iVar48 + -0x10) - (uint)bVar3) <= (int)pcVar83))
            goto LAB_0038a31e;
          }
          (*(code *)piVar84[uVar57 + uVar19 * 3 + 0x531])
                    (local_16c,iVar69,pcVar43,iVar36,0x10,iVar38,iVar20);
        }
        puVar50 = (uint *)(piVar84 + 0x53a);
        if (*(char *)((int)piVar84 + 0x3f) == '\x03') {
          uVar25 = uVar25 & 0xfff8fff8;
        }
        iVar20 = *(int *)(*piVar32 + 8);
        iVar36 = *(int *)(*piVar32 + 4);
        iVar69 = piVar84[0xe];
        if (uVar25 == 0) {
          iVar52 = iVar69 * iVar63 + iVar70;
          FUN_002c23b4(piVar32,iVar55,0);
          (*(code *)piVar84[0x53a])(local_158,iVar69,iVar36 + iVar52,iVar69,8,0,0);
          (*(code *)piVar84[0x53a])(local_154,iVar69,iVar20 + iVar52,iVar69,8,0,0);
        }
        else {
          uVar57 = (uVar25 & 0x7ffff) >> 0x10;
          iVar52 = iVar63 + ((int)uVar25 >> 0x13);
          iVar38 = ((int)(uVar25 << 0x10) >> 0x13) + iVar70;
          uVar25 = uVar25 & 7;
          bVar3 = (&DAT_005817c0)[uVar57];
          iVar45 = iVar52 * iVar69 + iVar38;
          uVar49 = (uint)(byte)(&DAT_005817b0)[uVar25];
          bVar5 = (&DAT_005817b0)[uVar57];
          uVar19 = (uint)bVar5;
          iVar36 = iVar36 + iVar45;
          iVar20 = iVar20 + iVar45;
          FUN_002c23b4(piVar32,(int)(iVar52 + 0xb + (uint)bVar3) >> 3,0);
          if ((int)uVar49 <= iVar38) {
            iVar71 = (iVar16 + -4) - (uint)(byte)(&DAT_005817c0)[uVar25];
            bVar91 = SBORROW4(uVar19,iVar52);
            iVar45 = uVar19 - iVar52;
            if ((int)uVar19 <= iVar52) {
              bVar91 = SBORROW4(iVar38,iVar71);
              iVar45 = iVar38 - iVar71;
            }
            if ((iVar45 < 0 != bVar91) && (iVar52 < (int)((iVar35 + -8) - (uint)bVar3))) {
              (*(code *)puVar50[uVar49 + uVar19 * 3])
                        (local_158,iVar69,iVar36,iVar69,8,uVar25,uVar57);
              (*(code *)puVar50[uVar49 + uVar19 * 3])
                        (local_154,iVar69,iVar20,iVar69,8,uVar25,uVar57);
              goto LAB_0038a510;
            }
          }
          iVar45 = uVar19 * iVar69 + uVar49;
          puVar66 = puVar62 + 0xe8;
          bVar3 = (&DAT_005817b8)[uVar25];
          bVar6 = (&DAT_005817b8)[uVar57];
          (*(code *)piVar84[0x4a5])
                    (puVar66,iVar36 - iVar45,0x20,iVar69,bVar3 + 4,bVar6 + 8,iVar38 - uVar49,
                     iVar52 - uVar19,iVar16,iVar35);
          pcVar43 = (char *)((short)(ushort)bVar5 * 0x20 + uVar49 + (int)puVar66);
          (*(code *)puVar50[uVar49 + uVar19 * 3])(local_158,iVar69,pcVar43,0x20,8,uVar25,uVar57);
          (*(code *)piVar84[0x4a5])
                    (puVar66,iVar20 - iVar45,0x20,iVar69,bVar3 + 4,bVar6 + 8,iVar38 - uVar49,
                     iVar52 - uVar19,iVar16,iVar35);
          (*(code *)puVar50[uVar49 + uVar19 * 3])(local_154,iVar69,pcVar43,0x20,8,uVar25,uVar57);
        }
LAB_0038a510:
        uVar25 = *(uint *)(pcVar40 + 0x24);
        iVar36 = *(int *)*piVar32;
        iVar69 = piVar84[0xd];
        if (uVar25 == 0) {
          FUN_002c23b4(piVar32,iVar41,0);
          (*(code *)piVar84[0x531])
                    (puVar22 + local_174 * 4 + 2,iVar69,iVar36 + iVar69 * (int)puVar65 + iVar30 + 8,
                     iVar69,0x10,0,0);
        }
        else {
          iVar52 = ((int)*(short *)(pcVar40 + 0x26) & 3U) * 2;
          pcVar43 = (char *)((int)puVar65 + ((int)*(short *)(pcVar40 + 0x26) >> 2));
          iVar20 = ((int)*(short *)(pcVar40 + 0x24) & 3U) * 2;
          bVar3 = (&DAT_005817c0)[iVar52];
          iVar30 = iVar30 + 8 + ((int)*(short *)(pcVar40 + 0x24) >> 2);
          bVar5 = (&DAT_005817b0)[iVar52];
          uVar57 = (uint)bVar5;
          uVar19 = (uint)(byte)(&DAT_005817b0)[iVar20];
          FUN_002c23b4(piVar32,(int)(pcVar43 + bVar3 + 0x13) >> 4,0);
          pcVar83 = (char *)(iVar36 + (int)pcVar43 * iVar69 + iVar30);
          if (iVar30 < (int)uVar19) {
LAB_0038a596:
            (*(code *)piVar84[0x4a5])
                      (puVar62 + 0xe8,(int)pcVar83 - (uVar57 * iVar69 + uVar19),0x20,iVar69,
                       (byte)(&DAT_005817b8)[iVar20] + 8,(byte)(&DAT_005817b8)[iVar52] + 0x10,
                       iVar30 - uVar19,(int)pcVar43 - uVar57,iVar80,iVar48);
            pcVar83 = (char *)((short)(ushort)bVar5 * 0x20 + uVar19 + (int)(puVar62 + 0xe8));
            iVar36 = 0x20;
          }
          else {
            iVar38 = (iVar80 + -8) - (uint)(byte)(&DAT_005817c0)[iVar20];
            bVar91 = SBORROW4(uVar57,(int)pcVar43);
            iVar36 = uVar57 - (int)pcVar43;
            if ((int)uVar57 <= (int)pcVar43) {
              bVar91 = SBORROW4(iVar30,iVar38);
              iVar36 = iVar30 - iVar38;
            }
            if ((iVar36 < 0 == bVar91) ||
               (iVar36 = iVar69, (int)((iVar48 + -0x10) - (uint)bVar3) <= (int)pcVar43))
            goto LAB_0038a596;
          }
          (*(code *)piVar84[uVar19 + uVar57 * 3 + 0x531])
                    (puVar22 + local_174 * 4 + 2,iVar69,pcVar83,iVar36,0x10,iVar20,iVar52);
        }
        if (*(char *)((int)piVar84 + 0x3f) == '\x03') {
          uVar25 = uVar25 & 0xfff8fff8;
        }
        iVar69 = iVar86 + 4 + local_174 * 8;
        iVar30 = iVar28 + 4 + local_174 * 8;
        iVar80 = *(int *)(*piVar32 + 8);
        iVar36 = *(int *)(*piVar32 + 4);
        iVar48 = piVar84[0xe];
        if (uVar25 == 0) {
          puVar66 = (uint *)(iVar48 * iVar63 + iVar70 + 4);
          FUN_002c23b4(piVar32,iVar55,0);
          (*(code *)piVar84[0x53a])(iVar69,iVar48,(char *)(iVar36 + (int)puVar66),iVar48,8,0,0);
          pcVar43 = (char *)(iVar80 + (int)puVar66);
          pcVar53 = (code *)piVar84[0x53a];
          uVar25 = 0;
          uVar19 = 0;
LAB_0038b0ea:
          (*pcVar53)(iVar30,iVar48,pcVar43,iVar48,8,uVar25,uVar19);
        }
        else {
          uVar19 = (uVar25 & 0x7ffff) >> 0x10;
          iVar20 = ((int)(uVar25 << 0x10) >> 0x13) + iVar70 + 4;
          iVar70 = iVar63 + ((int)uVar25 >> 0x13);
          uVar25 = uVar25 & 7;
          bVar3 = (&DAT_005817c0)[uVar19];
          iVar52 = iVar70 * iVar48 + iVar20;
          uVar49 = (uint)(byte)(&DAT_005817b0)[uVar25];
          iVar36 = iVar36 + iVar52;
          bVar5 = (&DAT_005817b0)[uVar19];
          uVar57 = (uint)bVar5;
          pcVar43 = (char *)(iVar80 + iVar52);
          FUN_002c23b4(piVar32,(int)(iVar70 + 0xb + (uint)bVar3) >> 3,0);
          if ((int)uVar49 <= iVar20) {
            iVar52 = (iVar16 + -4) - (uint)(byte)(&DAT_005817c0)[uVar25];
            bVar91 = SBORROW4(uVar57,iVar70);
            iVar80 = uVar57 - iVar70;
            if ((int)uVar57 <= iVar70) {
              bVar91 = SBORROW4(iVar20,iVar52);
              iVar80 = iVar20 - iVar52;
            }
            if ((iVar80 < 0 != bVar91) && (iVar70 < (int)((iVar35 + -8) - (uint)bVar3))) {
              (*(code *)puVar50[uVar49 + uVar57 * 3])(iVar69,iVar48,iVar36,iVar48,8,uVar25,uVar19);
              pcVar53 = (code *)puVar50[uVar49 + uVar57 * 3];
              puVar66 = puVar50;
              goto LAB_0038b0ea;
            }
          }
          iVar80 = uVar57 * iVar48 + uVar49;
          puVar87 = puVar62 + 0xe8;
          bVar3 = (&DAT_005817b8)[uVar25];
          bVar6 = (&DAT_005817b8)[uVar19];
          (*(code *)piVar84[0x4a5])
                    (puVar87,iVar36 - iVar80,0x20,iVar48,bVar3 + 4,bVar6 + 8,iVar20 - uVar49,
                     iVar70 - uVar57,iVar16,iVar35);
          pcVar83 = (char *)((short)(ushort)bVar5 * 0x20 + uVar49 + (int)puVar87);
          (*(code *)puVar50[uVar49 + uVar57 * 3])(iVar69,iVar48,pcVar83,0x20,8,uVar25,uVar19);
          puVar66 = (uint *)0x1294;
          (*(code *)piVar84[0x4a5])
                    (puVar87,(int)pcVar43 - iVar80,0x20,iVar48,bVar3 + 4,bVar6 + 8,iVar20 - uVar49,
                     iVar70 - uVar57,iVar16,iVar35);
          (*(code *)puVar50[uVar49 + uVar57 * 3])(iVar30,iVar48,pcVar83,0x20,8,uVar25,uVar19);
        }
        break;
      case '\x02':
        iVar69 = piVar84[0xd];
        uVar25 = *(uint *)(pcVar40 + 0x20);
        iVar36 = *(int *)*piVar32;
        if (uVar25 == 0) {
          FUN_002c23b4(piVar32,iVar56,0);
          (*(code *)piVar84[0x531])
                    (local_16c,iVar69,iVar36 + iVar69 * (int)puVar65 + iVar30,iVar69,8,0,0);
        }
        else {
          pcVar83 = (char *)((int)puVar65 + ((int)*(short *)(pcVar40 + 0x22) >> 2));
          iVar20 = ((int)*(short *)(pcVar40 + 0x22) & 3U) * 2;
          iVar52 = iVar30 + ((int)*(short *)(pcVar40 + 0x20) >> 2);
          bVar3 = (&DAT_005817c0)[iVar20];
          iVar38 = ((int)*(short *)(pcVar40 + 0x20) & 3U) * 2;
          uVar57 = (uint)(byte)(&DAT_005817b0)[iVar38];
          bVar5 = (&DAT_005817b0)[iVar20];
          uVar19 = (uint)bVar5;
          FUN_002c23b4(piVar32,(int)(pcVar83 + bVar3 + 0xb) >> 4,0);
          pcVar43 = (char *)(iVar36 + (int)pcVar83 * iVar69 + iVar52);
          if (iVar52 < (int)uVar57) {
LAB_00389408:
            (*(code *)piVar84[0x4a5])
                      (puVar62 + 0xe8,(int)pcVar43 - (uVar19 * iVar69 + uVar57),0x20,iVar69,
                       (byte)(&DAT_005817b8)[iVar38] + 8,(byte)(&DAT_005817b8)[iVar20] + 8,
                       iVar52 - uVar57,(int)pcVar83 - uVar19,iVar80,iVar48);
            pcVar43 = (char *)((short)(ushort)bVar5 * 0x20 + uVar57 + (int)(puVar62 + 0xe8));
            iVar36 = 0x20;
          }
          else {
            iVar45 = (iVar80 + -8) - (uint)(byte)(&DAT_005817c0)[iVar38];
            bVar91 = SBORROW4(uVar19,(int)pcVar83);
            iVar36 = uVar19 - (int)pcVar83;
            if ((int)uVar19 <= (int)pcVar83) {
              bVar91 = SBORROW4(iVar52,iVar45);
              iVar36 = iVar52 - iVar45;
            }
            if ((iVar36 < 0 == bVar91) ||
               (iVar36 = iVar69, (int)((iVar48 + -8) - (uint)bVar3) <= (int)pcVar83))
            goto LAB_00389408;
          }
          (*(code *)piVar84[uVar57 + uVar19 * 3 + 0x531])
                    (local_16c,iVar69,pcVar43,iVar36,8,iVar38,iVar20);
        }
        if (*(char *)((int)piVar84 + 0x3f) == '\x03') {
          uVar25 = uVar25 & 0xfff8fff8;
        }
        iVar20 = *(int *)(*piVar32 + 8);
        iVar36 = *(int *)(*piVar32 + 4);
        iVar69 = piVar84[0xe];
        if (uVar25 == 0) {
          iVar52 = iVar69 * iVar63 + iVar70;
          FUN_002c23b4(piVar32,iVar56,0);
          (*(code *)piVar84[0x53a])(local_158,iVar69,iVar36 + iVar52,iVar69,4,0,0);
          (*(code *)piVar84[0x53a])(local_154,iVar69,iVar20 + iVar52,iVar69,4,0,0);
        }
        else {
          uVar57 = (uVar25 & 0x7ffff) >> 0x10;
          iVar38 = ((int)(uVar25 << 0x10) >> 0x13) + iVar70;
          uVar19 = uVar25 & 7;
          iVar52 = iVar63 + ((int)uVar25 >> 0x13);
          bVar3 = (&DAT_005817c0)[uVar57];
          uVar49 = (uint)(byte)(&DAT_005817b0)[uVar19];
          iVar45 = iVar52 * iVar69 + iVar38;
          bVar5 = (&DAT_005817b0)[uVar57];
          uVar25 = (uint)bVar5;
          iVar36 = iVar36 + iVar45;
          iVar20 = iVar20 + iVar45;
          FUN_002c23b4(piVar32,(int)(iVar52 + 7 + (uint)bVar3) >> 3,0);
          if ((int)uVar49 <= iVar38) {
            iVar71 = (iVar16 + -4) - (uint)(byte)(&DAT_005817c0)[uVar19];
            bVar91 = SBORROW4(uVar25,iVar52);
            iVar45 = uVar25 - iVar52;
            if ((int)uVar25 <= iVar52) {
              bVar91 = SBORROW4(iVar38,iVar71);
              iVar45 = iVar38 - iVar71;
            }
            if ((iVar45 < 0 != bVar91) && (iVar52 < (int)((iVar35 + -4) - (uint)bVar3))) {
              (*(code *)piVar84[uVar25 * 3 + uVar49 + 0x53a])
                        (local_158,iVar69,iVar36,iVar69,4,uVar19,uVar57);
              (*(code *)piVar84[uVar25 * 3 + uVar49 + 0x53a])
                        (local_154,iVar69,iVar20,iVar69,4,uVar19,uVar57);
              goto LAB_00389602;
            }
          }
          iVar45 = uVar25 * iVar69 + uVar49;
          bVar3 = (&DAT_005817b8)[uVar19];
          bVar6 = (&DAT_005817b8)[uVar57];
          puVar66 = puVar62 + 0xe8;
          (*(code *)piVar84[0x4a5])
                    (puVar66,iVar36 - iVar45,0x20,iVar69,bVar3 + 4,bVar6 + 4,iVar38 - uVar49,
                     iVar52 - uVar25,iVar16,iVar35);
          pcVar43 = (char *)((short)(ushort)bVar5 * 0x20 + uVar49 + (int)puVar66);
          (*(code *)piVar84[uVar25 * 3 + uVar49 + 0x53a])
                    (local_158,iVar69,pcVar43,0x20,4,uVar19,uVar57);
          (*(code *)piVar84[0x4a5])
                    (puVar66,iVar20 - iVar45,0x20,iVar69,bVar3 + 4,bVar6 + 4,iVar38 - uVar49,
                     iVar52 - uVar25,iVar16,iVar35);
          (*(code *)piVar84[uVar25 * 3 + uVar49 + 0x53a])
                    (local_154,iVar69,pcVar43,0x20,4,uVar19,uVar57);
        }
LAB_00389602:
        iVar20 = piVar84[0xd];
        iVar69 = *(int *)*piVar32;
        uVar25 = *(uint *)(pcVar40 + 0x24);
        iVar36 = iVar30 + 8;
        if (uVar25 == 0) {
          FUN_002c23b4(piVar32,iVar56,0);
          (*(code *)piVar84[0x531])
                    (puVar22 + local_174 * 4 + 2,iVar20,iVar69 + iVar20 * (int)puVar65 + iVar36,
                     iVar20,8,0,0);
        }
        else {
          iVar38 = ((int)*(short *)(pcVar40 + 0x26) & 3U) * 2;
          pcVar83 = (char *)((int)puVar65 + ((int)*(short *)(pcVar40 + 0x26) >> 2));
          iVar45 = ((int)*(short *)(pcVar40 + 0x24) & 3U) * 2;
          iVar52 = iVar36 + ((int)*(short *)(pcVar40 + 0x24) >> 2);
          bVar3 = (&DAT_005817c0)[iVar38];
          bVar5 = (&DAT_005817b0)[iVar38];
          uVar57 = (uint)bVar5;
          uVar19 = (uint)(byte)(&DAT_005817b0)[iVar45];
          FUN_002c23b4(piVar32,(int)(pcVar83 + bVar3 + 0xb) >> 4,0);
          pcVar43 = (char *)(iVar69 + (int)pcVar83 * iVar20 + iVar52);
          if (iVar52 < (int)uVar19) {
LAB_00389692:
            (*(code *)piVar84[0x4a5])
                      (puVar62 + 0xe8,(int)pcVar43 - (uVar57 * iVar20 + uVar19),0x20,iVar20,
                       (byte)(&DAT_005817b8)[iVar45] + 8,(byte)(&DAT_005817b8)[iVar38] + 8,
                       iVar52 - uVar19,(int)pcVar83 - uVar57,iVar80,iVar48);
            pcVar43 = (char *)((short)(ushort)bVar5 * 0x20 + uVar19 + (int)(puVar62 + 0xe8));
            iVar69 = 0x20;
          }
          else {
            iVar71 = (iVar80 + -8) - (uint)(byte)(&DAT_005817c0)[iVar45];
            bVar91 = SBORROW4(uVar57,(int)pcVar83);
            iVar69 = uVar57 - (int)pcVar83;
            if ((int)uVar57 <= (int)pcVar83) {
              bVar91 = SBORROW4(iVar52,iVar71);
              iVar69 = iVar52 - iVar71;
            }
            if ((iVar69 < 0 == bVar91) || ((int)((iVar48 + -8) - (uint)bVar3) <= (int)pcVar83))
            goto LAB_00389692;
            iVar69 = iVar20;
          }
          (*(code *)piVar84[uVar19 + uVar57 * 3 + 0x531])
                    (puVar22 + local_174 * 4 + 2,iVar20,pcVar43,iVar69,8,iVar45,iVar38);
        }
        if (*(char *)((int)piVar84 + 0x3f) == '\x03') {
          uVar25 = uVar25 & 0xfff8fff8;
        }
        iVar71 = iVar86 + 4 + local_174 * 8;
        iVar38 = iVar28 + 4 + local_174 * 8;
        iVar45 = *(int *)(*piVar32 + 4);
        iVar69 = *(int *)(*piVar32 + 8);
        iVar52 = iVar70 + 4;
        iVar20 = piVar84[0xe];
        if (uVar25 == 0) {
          iVar88 = iVar20 * iVar63 + iVar52;
          FUN_002c23b4(piVar32,iVar56,0);
          (*(code *)piVar84[0x53a])(iVar71,iVar20,iVar45 + iVar88,iVar20,4,0,0);
          (*(code *)piVar84[0x53a])(iVar38,iVar20,iVar69 + iVar88,iVar20,4,0,0);
        }
        else {
          uVar57 = (uVar25 & 0x7ffff) >> 0x10;
          iVar76 = ((int)(uVar25 << 0x10) >> 0x13) + iVar52;
          uVar19 = uVar25 & 7;
          iVar88 = iVar63 + ((int)uVar25 >> 0x13);
          uVar25 = (uint)(byte)(&DAT_005817b0)[uVar19];
          bVar3 = (&DAT_005817c0)[uVar57];
          iVar89 = iVar88 * iVar20 + iVar76;
          bVar5 = (&DAT_005817b0)[uVar57];
          uVar49 = (uint)bVar5;
          iVar45 = iVar45 + iVar89;
          iVar69 = iVar69 + iVar89;
          FUN_002c23b4(piVar32,(int)(iVar88 + 7 + (uint)bVar3) >> 3,0);
          if ((int)uVar25 <= iVar76) {
            iVar39 = (iVar16 + -4) - (uint)(byte)(&DAT_005817c0)[uVar19];
            bVar91 = SBORROW4(uVar49,iVar88);
            iVar89 = uVar49 - iVar88;
            if ((int)uVar49 <= iVar88) {
              bVar91 = SBORROW4(iVar76,iVar39);
              iVar89 = iVar76 - iVar39;
            }
            if ((iVar89 < 0 != bVar91) && (iVar88 < (int)((iVar35 + -4) - (uint)bVar3))) {
              (*(code *)piVar84[uVar49 * 3 + uVar25 + 0x53a])
                        (iVar71,iVar20,iVar45,iVar20,4,uVar19,uVar57);
              (*(code *)piVar84[uVar49 * 3 + uVar25 + 0x53a])
                        (iVar38,iVar20,iVar69,iVar20,4,uVar19,uVar57);
              goto LAB_00389886;
            }
          }
          iVar89 = uVar49 * iVar20 + uVar25;
          bVar3 = (&DAT_005817b8)[uVar19];
          bVar6 = (&DAT_005817b8)[uVar57];
          puVar66 = puVar62 + 0xe8;
          pcVar43 = (char *)((short)(ushort)bVar5 * 0x20 + uVar25 + (int)puVar66);
          (*(code *)piVar84[0x4a5])
                    (puVar66,iVar45 - iVar89,0x20,iVar20,bVar3 + 4,bVar6 + 4,iVar76 - uVar25,
                     iVar88 - uVar49,iVar16,iVar35);
          (*(code *)piVar84[uVar49 * 3 + uVar25 + 0x53a])
                    (iVar71,iVar20,pcVar43,0x20,4,uVar19,uVar57);
          (*(code *)piVar84[0x4a5])
                    (puVar66,iVar69 - iVar89,0x20,iVar20,bVar3 + 4,bVar6 + 4,iVar76 - uVar25,
                     iVar88 - uVar49,iVar16,iVar35);
          (*(code *)piVar84[uVar49 * 3 + uVar25 + 0x53a])
                    (iVar38,iVar20,pcVar43,0x20,4,uVar19,uVar57);
        }
LAB_00389886:
        iVar20 = piVar84[0xd];
        uVar25 = *(uint *)(pcVar40 + 0x28);
        iVar69 = *(int *)*piVar32;
        if (uVar25 == 0) {
          FUN_002c23b4(piVar32,iVar41,0);
          (*(code *)piVar84[0x531])
                    (local_16c + iVar20 * 2,iVar20,iVar69 + (int)puVar14 * iVar20 + iVar30,iVar20,8,
                     0,0);
        }
        else {
          pcVar83 = (char *)((int)puVar14 + ((int)*(short *)(pcVar40 + 0x2a) >> 2));
          iVar38 = ((int)*(short *)(pcVar40 + 0x2a) & 3U) * 2;
          iVar45 = ((int)*(short *)(pcVar40 + 0x28) & 3U) * 2;
          bVar3 = (&DAT_005817b0)[iVar38];
          uVar57 = (uint)bVar3;
          iVar30 = iVar30 + ((int)*(short *)(pcVar40 + 0x28) >> 2);
          bVar5 = (&DAT_005817c0)[iVar38];
          uVar19 = (uint)(byte)(&DAT_005817b0)[iVar45];
          FUN_002c23b4(piVar32,(int)(pcVar83 + bVar5 + 0xb) >> 4,0);
          pcVar43 = (char *)(iVar69 + (int)pcVar83 * iVar20 + iVar30);
          if (iVar30 < (int)uVar19) {
LAB_0038990e:
            (*(code *)piVar84[0x4a5])
                      (puVar62 + 0xe8,(int)pcVar43 - (uVar57 * iVar20 + uVar19),0x20,iVar20,
                       (byte)(&DAT_005817b8)[iVar45] + 8,(byte)(&DAT_005817b8)[iVar38] + 8,
                       iVar30 - uVar19,(int)pcVar83 - uVar57,iVar80,iVar48);
            pcVar43 = (char *)((short)(ushort)bVar3 * 0x20 + uVar19 + (int)(puVar62 + 0xe8));
            iVar69 = 0x20;
          }
          else {
            iVar71 = (iVar80 + -8) - (uint)(byte)(&DAT_005817c0)[iVar45];
            bVar91 = SBORROW4(uVar57,(int)pcVar83);
            iVar69 = uVar57 - (int)pcVar83;
            if ((int)uVar57 <= (int)pcVar83) {
              bVar91 = SBORROW4(iVar30,iVar71);
              iVar69 = iVar30 - iVar71;
            }
            if ((iVar69 < 0 == bVar91) ||
               (iVar69 = iVar20, (int)((iVar48 + -8) - (uint)bVar5) <= (int)pcVar83))
            goto LAB_0038990e;
          }
          (*(code *)piVar84[uVar19 + uVar57 * 3 + 0x531])
                    (local_16c + iVar20 * 2,iVar20,pcVar43,iVar69,8,iVar45,iVar38);
        }
        iVar30 = piVar84[0xe];
        if (*(char *)((int)piVar84 + 0x3f) == '\x03') {
          uVar25 = uVar25 & 0xfff8fff8;
        }
        iVar45 = *(int *)(*piVar32 + 4);
        iVar38 = *(int *)(*piVar32 + 8);
        iVar69 = local_158 + iVar30 * 4;
        iVar20 = local_154 + iVar30 * 4;
        if (uVar25 == 0) {
          iVar70 = iVar79 * iVar30 + iVar70;
          FUN_002c23b4(piVar32,iVar55,0);
          (*(code *)piVar84[0x53a])(iVar69,iVar30,iVar45 + iVar70,iVar30,4,0,0);
          (*(code *)piVar84[0x53a])(iVar20,iVar30,iVar38 + iVar70,iVar30,4,0,0);
        }
        else {
          uVar19 = (uVar25 & 0x7ffff) >> 0x10;
          iVar71 = iVar79 + ((int)uVar25 >> 0x13);
          iVar70 = ((int)(uVar25 << 0x10) >> 0x13) + iVar70;
          uVar25 = uVar25 & 7;
          bVar3 = (&DAT_005817c0)[uVar19];
          iVar88 = iVar71 * iVar30 + iVar70;
          uVar49 = (uint)(byte)(&DAT_005817b0)[uVar25];
          bVar5 = (&DAT_005817b0)[uVar19];
          uVar57 = (uint)bVar5;
          iVar38 = iVar38 + iVar88;
          iVar45 = iVar45 + iVar88;
          FUN_002c23b4(piVar32,(int)(iVar71 + 7 + (uint)bVar3) >> 3,0);
          if ((int)uVar49 <= iVar70) {
            iVar76 = (iVar16 + -4) - (uint)(byte)(&DAT_005817c0)[uVar25];
            bVar91 = SBORROW4(uVar57,iVar71);
            iVar88 = uVar57 - iVar71;
            if ((int)uVar57 <= iVar71) {
              bVar91 = SBORROW4(iVar70,iVar76);
              iVar88 = iVar70 - iVar76;
            }
            if ((iVar88 < 0 != bVar91) && (iVar71 < (int)((iVar35 + -4) - (uint)bVar3))) {
              (*(code *)piVar84[uVar57 * 3 + uVar49 + 0x53a])
                        (iVar69,iVar30,iVar45,iVar30,4,uVar25,uVar19);
              (*(code *)piVar84[uVar57 * 3 + uVar49 + 0x53a])
                        (iVar20,iVar30,iVar38,iVar30,4,uVar25,uVar19);
              goto LAB_00389aea;
            }
          }
          puVar66 = puVar62 + 0xe8;
          iVar88 = uVar57 * iVar30 + uVar49;
          bVar3 = (&DAT_005817b8)[uVar25];
          bVar6 = (&DAT_005817b8)[uVar19];
          (*(code *)piVar84[0x4a5])
                    (puVar66,iVar45 - iVar88,0x20,iVar30,bVar3 + 4,bVar6 + 4,iVar70 - uVar49,
                     iVar71 - uVar57,iVar16,iVar35);
          pcVar43 = (char *)((short)(ushort)bVar5 * 0x20 + uVar49 + (int)puVar66);
          (*(code *)piVar84[uVar57 * 3 + uVar49 + 0x53a])
                    (iVar69,iVar30,pcVar43,0x20,4,uVar25,uVar19);
          (*(code *)piVar84[0x4a5])
                    (puVar66,iVar38 - iVar88,0x20,iVar30,bVar3 + 4,bVar6 + 4,iVar70 - uVar49,
                     iVar71 - uVar57,iVar16,iVar35);
          (*(code *)piVar84[uVar57 * 3 + uVar49 + 0x53a])
                    (iVar20,iVar30,pcVar43,0x20,4,uVar25,uVar19);
        }
LAB_00389aea:
        iVar70 = piVar84[0xd];
        uVar25 = *(uint *)(pcVar40 + 0x2c);
        iVar30 = *(int *)*piVar32;
        if (uVar25 == 0) {
          FUN_002c23b4(piVar32,iVar41,0);
          (*(code *)piVar84[0x531])
                    (local_16c + iVar70 * 2 + 2,iVar70,iVar30 + iVar70 * (int)puVar14 + iVar36,
                     iVar70,8,0,0);
        }
        else {
          pcVar43 = (char *)((int)puVar14 + ((int)*(short *)(pcVar40 + 0x2e) >> 2));
          iVar69 = ((int)*(short *)(pcVar40 + 0x2e) & 3U) * 2;
          iVar20 = ((int)*(short *)(pcVar40 + 0x2c) & 3U) * 2;
          bVar3 = (&DAT_005817c0)[iVar69];
          iVar36 = iVar36 + ((int)*(short *)(pcVar40 + 0x2c) >> 2);
          bVar5 = (&DAT_005817b0)[iVar69];
          uVar19 = (uint)bVar5;
          uVar57 = (uint)(byte)(&DAT_005817b0)[iVar20];
          FUN_002c23b4(piVar32,(int)(pcVar43 + bVar3 + 0xb) >> 4,0);
          pcVar83 = (char *)(iVar30 + (int)pcVar43 * iVar70 + iVar36);
          if (iVar36 < (int)uVar57) {
LAB_00389b76:
            (*(code *)piVar84[0x4a5])
                      (puVar62 + 0xe8,(int)pcVar83 - (uVar19 * iVar70 + uVar57),0x20,iVar70,
                       (byte)(&DAT_005817b8)[iVar20] + 8,(byte)(&DAT_005817b8)[iVar69] + 8,
                       iVar36 - uVar57,(int)pcVar43 - uVar19,iVar80,iVar48);
            pcVar83 = (char *)((short)(ushort)bVar5 * 0x20 + uVar57 + (int)(puVar62 + 0xe8));
            iVar30 = 0x20;
          }
          else {
            iVar38 = (iVar80 + -8) - (uint)(byte)(&DAT_005817c0)[iVar20];
            bVar91 = SBORROW4(uVar19,(int)pcVar43);
            iVar30 = uVar19 - (int)pcVar43;
            if ((int)uVar19 <= (int)pcVar43) {
              bVar91 = SBORROW4(iVar36,iVar38);
              iVar30 = iVar36 - iVar38;
            }
            if ((iVar30 < 0 == bVar91) ||
               (iVar30 = iVar70, (int)((iVar48 + -8) - (uint)bVar3) <= (int)pcVar43))
            goto LAB_00389b76;
          }
          (*(code *)piVar84[uVar57 + uVar19 * 3 + 0x531])
                    (local_16c + iVar70 * 2 + 2,iVar70,pcVar83,iVar30,8,iVar20,iVar69);
        }
        iVar80 = piVar84[0xe];
        iVar30 = iVar80 * 4 + 4;
        iVar36 = local_158 + iVar30;
        iVar70 = *(int *)(*piVar32 + 4);
        iVar30 = iVar30 + local_154;
        iVar48 = *(int *)(*piVar32 + 8);
        if (*(char *)((int)piVar84 + 0x3f) == '\x03') {
          uVar25 = uVar25 & 0xfff8fff8;
        }
        if (uVar25 == 0) {
          puVar66 = (uint *)(iVar80 * iVar79 + iVar52);
          FUN_002c23b4(piVar32,iVar55,0);
          (*(code *)piVar84[0x53a])(iVar36,iVar80,(char *)(iVar70 + (int)puVar66),iVar80,4,0,0);
          pcVar43 = (char *)(iVar48 + (int)puVar66);
          pcVar53 = (code *)piVar84[0x53a];
          uVar19 = 0;
          uVar57 = 0;
          goto LAB_0038b2ee;
        }
        uVar57 = (uVar25 & 0x7ffff) >> 0x10;
        iVar69 = iVar79 + ((int)uVar25 >> 0x13);
        uVar19 = uVar25 & 7;
        bVar3 = (&DAT_005817c0)[uVar57];
        iVar52 = ((int)(uVar25 << 0x10) >> 0x13) + iVar52;
        bVar5 = (&DAT_005817b0)[uVar57];
        uVar49 = (uint)bVar5;
        iVar20 = iVar69 * iVar80 + iVar52;
        uVar25 = (uint)(byte)(&DAT_005817b0)[uVar19];
        iVar70 = iVar70 + iVar20;
        pcVar43 = (char *)(iVar48 + iVar20);
        FUN_002c23b4(piVar32,(int)(iVar69 + 7 + (uint)bVar3) >> 3,0);
        if ((int)uVar25 <= iVar52) {
          iVar20 = (iVar16 + -4) - (uint)(byte)(&DAT_005817c0)[uVar19];
          bVar91 = SBORROW4(uVar49,iVar69);
          iVar48 = uVar49 - iVar69;
          if ((int)uVar49 <= iVar69) {
            bVar91 = SBORROW4(iVar52,iVar20);
            iVar48 = iVar52 - iVar20;
          }
          if ((iVar48 < 0 != bVar91) && (iVar69 < (int)((iVar35 + -4) - (uint)bVar3))) {
            puVar66 = (uint *)&DAT_00000004;
            (*(code *)piVar84[uVar49 * 3 + uVar25 + 0x53a])
                      (iVar36,iVar80,iVar70,iVar80,4,uVar19,uVar57);
            pcVar53 = (code *)piVar84[uVar49 * 3 + uVar25 + 0x53a];
            goto LAB_0038b2ee;
          }
        }
        iVar48 = uVar49 * iVar80 + uVar25;
        bVar3 = (&DAT_005817b8)[uVar19];
        bVar6 = (&DAT_005817b8)[uVar57];
        puVar50 = puVar62 + 0xe8;
        puVar66 = (uint *)0x20;
        pcVar83 = (char *)((short)(ushort)bVar5 * 0x20 + uVar25 + (int)puVar50);
        (*(code *)piVar84[0x4a5])
                  (puVar50,iVar70 - iVar48,0x20,iVar80,bVar3 + 4,bVar6 + 4,iVar52 - uVar25,
                   iVar69 - uVar49,iVar16,iVar35);
        (*(code *)piVar84[uVar49 * 3 + uVar25 + 0x53a])(iVar36,iVar80,pcVar83,0x20,4,uVar19,uVar57);
        (*(code *)piVar84[0x4a5])
                  (puVar50,(int)pcVar43 - iVar48,0x20,iVar80,bVar3 + 4,bVar6 + 4,iVar52 - uVar25,
                   iVar69 - uVar49,iVar16,iVar35);
        (*(code *)piVar84[uVar49 * 3 + uVar25 + 0x53a])(iVar30,iVar80,pcVar83,0x20,4,uVar19,uVar57);
        break;
      case '\x03':
        puVar50 = (uint *)(piVar84 + 0x53a);
        local_c4 = (char *)((int)puVar65 + 7);
        local_13c = 0;
        local_c8 = (int *)(pcVar40 + 0x20);
        do {
          iVar36 = 0;
          local_178 = (uint *)local_c8;
          do {
            iVar20 = piVar84[0xd];
            iVar69 = *(int *)*piVar32;
            iVar52 = (int)local_16c + iVar36 + local_13c * iVar20 * 4;
            if (*local_178 == 0) {
              FUN_002c23b4(piVar32,(int)local_c4 >> 4,0);
              (*(code *)*puVar50)(iVar52,iVar20,
                                  iVar69 + (int)(local_c4 + -7) * iVar20 + iVar30 + iVar36,iVar20,4,
                                  0,0);
            }
            else {
              pcVar83 = local_c4 + -7 + ((int)*(short *)((int)local_178 + 2) >> 2);
              iVar38 = ((int)*(short *)((int)local_178 + 2) & 3U) * 2;
              iVar45 = iVar30 + iVar36 + ((int)(short)*local_178 >> 2);
              bVar3 = (&DAT_005817c0)[iVar38];
              iVar71 = ((int)(short)*local_178 & 3U) * 2;
              bVar5 = (&DAT_005817b0)[iVar38];
              uVar25 = (uint)bVar5;
              uVar19 = (uint)(byte)(&DAT_005817b0)[iVar71];
              FUN_002c23b4(piVar32,(int)(pcVar83 + bVar3 + 7) >> 4,0);
              pcVar43 = (char *)(iVar69 + (int)pcVar83 * iVar20 + iVar45);
              if (iVar45 < (int)uVar19) {
LAB_00389074:
                (*(code *)piVar84[0x4a5])
                          (puVar62 + 0xe8,(int)pcVar43 - (uVar25 * iVar20 + uVar19),0x20,iVar20,
                           (byte)(&DAT_005817b8)[iVar71] + 4,(byte)(&DAT_005817b8)[iVar38] + 4,
                           iVar45 - uVar19,(int)pcVar83 - uVar25,iVar80,iVar48);
                pcVar43 = (char *)((int)(puVar62 + 0xe8) + (short)(ushort)bVar5 * 0x20 + uVar19);
                iVar69 = 0x20;
              }
              else {
                iVar88 = (iVar80 + -4) - (uint)(byte)(&DAT_005817c0)[iVar71];
                bVar91 = SBORROW4(uVar25,(int)pcVar83);
                iVar69 = uVar25 - (int)pcVar83;
                if ((int)uVar25 <= (int)pcVar83) {
                  bVar91 = SBORROW4(iVar45,iVar88);
                  iVar69 = iVar45 - iVar88;
                }
                if ((iVar69 < 0 == bVar91) ||
                   (iVar69 = iVar20, (int)((iVar48 + -4) - (uint)bVar3) <= (int)pcVar83))
                goto LAB_00389074;
              }
              (*(code *)puVar50[uVar19 + uVar25 * 3])(iVar52,iVar20,pcVar43,iVar69,4,iVar71,iVar38);
            }
            iVar36 = iVar36 + 4;
            local_178 = local_178 + 1;
          } while (iVar36 != 0x10);
          local_13c = local_13c + 1;
          local_c4 = local_c4 + 4;
          local_c8 = local_c8 + 4;
        } while (local_13c != 4);
        local_13c = 0;
        local_110 = iVar63 + 7;
        local_104 = pcVar40;
        do {
          pcVar83 = local_104 + 0x10;
          local_168 = (uint *)0x0;
          pcVar43 = local_104;
          do {
            iVar30 = (int)(short)(*(short *)(pcVar43 + 0x20) + *(short *)(pcVar43 + 0x24) +
                                  *(short *)(pcVar83 + 0x20) + *(short *)(pcVar83 + 0x24));
            iVar80 = (int)(short)(*(short *)(pcVar43 + 0x22) + *(short *)(pcVar43 + 0x26) +
                                  *(short *)(pcVar83 + 0x22) + *(short *)(pcVar83 + 0x26));
            bVar91 = *(char *)((int)piVar84 + 0x3f) == '\x03';
            uVar25 = iVar30 + 2 + (iVar30 >> 0x1f) >> 2;
            uVar19 = iVar80 + 2 + (iVar80 >> 0x1f) >> 2;
            uVar57 = uVar25;
            if (bVar91) {
              uVar57 = uVar25 & 0xfffffff8;
            }
            iVar30 = piVar84[0xe];
            uVar49 = uVar19 << 0x10;
            if (bVar91) {
              uVar19 = uVar19 & 0xfffffff8;
              uVar25 = uVar57;
            }
            uVar49 = uVar25 & 0xffff | uVar49;
            if (bVar91) {
              uVar49 = uVar25 & 0xffff | uVar19 << 0x10;
            }
            iVar69 = *(int *)(*piVar32 + 4);
            iVar80 = *(int *)(*piVar32 + 8);
            iVar48 = (int)local_168 + local_13c * iVar30 * 4;
            iVar36 = local_158 + iVar48;
            iVar48 = local_154 + iVar48;
            if (uVar49 == 0) {
              puVar66 = (uint *)((local_110 + -7) * iVar30 + iVar70 + (int)local_168);
              FUN_002c23b4(piVar32,local_110 >> 3,0);
              (*(code *)*puVar50)(iVar36,iVar30,(char *)(iVar69 + (int)puVar66),iVar30,4,0,0);
              (*(code *)*puVar50)(iVar48,iVar30,(char *)(iVar80 + (int)puVar66),iVar30,4,0,0);
            }
            else {
              uVar49 = uVar19 & 7;
              iVar20 = iVar70 + (int)local_168 + ((int)uVar57 >> 3);
              iVar52 = local_110 + -7 + ((int)uVar19 >> 3);
              uVar57 = uVar57 & 7;
              bVar3 = (&DAT_005817c0)[uVar49];
              uVar25 = (uint)(byte)(&DAT_005817b0)[uVar57];
              iVar38 = iVar52 * iVar30 + iVar20;
              bVar5 = (&DAT_005817b0)[uVar49];
              uVar19 = (uint)bVar5;
              iVar80 = iVar80 + iVar38;
              iVar69 = iVar69 + iVar38;
              FUN_002c23b4(piVar32,(int)(iVar52 + 7 + (uint)bVar3) >> 3,0);
              if ((int)uVar25 <= iVar20) {
                iVar45 = (iVar16 + -4) - (uint)(byte)(&DAT_005817c0)[uVar57];
                bVar91 = SBORROW4(uVar19,iVar52);
                iVar38 = uVar19 - iVar52;
                if ((int)uVar19 <= iVar52) {
                  bVar91 = SBORROW4(iVar20,iVar45);
                  iVar38 = iVar20 - iVar45;
                }
                if ((iVar38 < 0 != bVar91) && (iVar52 < (int)((iVar35 + -4) - (uint)bVar3))) {
                  (*(code *)puVar50[uVar19 * 3 + uVar25])
                            (iVar36,iVar30,iVar69,iVar30,4,uVar57,uVar49);
                  (*(code *)puVar50[uVar19 * 3 + uVar25])
                            (iVar48,iVar30,iVar80,iVar30,4,uVar57,uVar49);
                  puVar66 = puVar50;
                  goto LAB_0038933a;
                }
              }
              iVar38 = uVar19 * iVar30 + uVar25;
              bVar3 = (&DAT_005817b8)[uVar57];
              bVar6 = (&DAT_005817b8)[uVar49];
              puVar87 = puVar62 + 0xe8;
              (*(code *)piVar84[0x4a5])
                        (puVar87,iVar69 - iVar38,0x20,iVar30,bVar3 + 4,bVar6 + 4,iVar20 - uVar25,
                         iVar52 - uVar19,iVar16,iVar35);
              puVar66 = (uint *)((int)puVar87 + (short)(ushort)bVar5 * 0x20 + uVar25);
              (*(code *)puVar50[uVar19 * 3 + uVar25])(iVar36,iVar30,puVar66,0x20,4,uVar57,uVar49);
              (*(code *)piVar84[0x4a5])
                        (puVar87,iVar80 - iVar38,0x20,iVar30,bVar3 + 4,bVar6 + 4,iVar20 - uVar25,
                         iVar52 - uVar19,iVar16,iVar35);
              (*(code *)puVar50[uVar19 * 3 + uVar25])(iVar48,iVar30,puVar66,0x20,4,uVar57,uVar49);
            }
LAB_0038933a:
            pcVar43 = pcVar43 + 8;
            pcVar83 = pcVar83 + 8;
            local_168 = (uint *)((int)local_168 + 4);
          } while (local_168 != (uint *)0x8);
          local_110 = local_110 + 4;
          local_104 = local_104 + 0x20;
          if (local_13c != 0) goto LAB_0038936a;
          local_13c = 1;
        } while( true );
      case '\x04':
        iVar69 = piVar84[0xd];
        uVar25 = *(uint *)(pcVar40 + 0x1c);
        iVar36 = *(int *)*piVar32;
        if (uVar25 == 0) {
          FUN_002c23b4(piVar32,iVar41,0);
          (*(code *)piVar84[0x528])
                    (local_16c,iVar69,iVar36 + iVar69 * (int)puVar65 + iVar30,iVar69,0x10,0,0);
        }
        else {
          pcVar83 = (char *)((int)puVar65 + ((int)*(short *)(pcVar40 + 0x1e) >> 2));
          iVar20 = ((int)*(short *)(pcVar40 + 0x1e) & 3U) * 2;
          iVar52 = ((int)*(short *)(pcVar40 + 0x1c) & 3U) * 2;
          iVar30 = iVar30 + ((int)*(short *)(pcVar40 + 0x1c) >> 2);
          bVar3 = (&DAT_005817c0)[iVar20];
          bVar5 = (&DAT_005817b0)[iVar20];
          uVar19 = (uint)bVar5;
          uVar57 = (uint)(byte)(&DAT_005817b0)[iVar52];
          FUN_002c23b4(piVar32,(int)(pcVar83 + bVar3 + 0x13) >> 4,0);
          pcVar43 = (char *)(iVar36 + (int)pcVar83 * iVar69 + iVar30);
          if (iVar30 < (int)uVar57) {
LAB_00388d30:
            (*(code *)piVar84[0x4a5])
                      (puVar62 + 0xe8,(int)pcVar43 - (uVar19 * iVar69 + uVar57),0x20,iVar69,
                       (byte)(&DAT_005817b8)[iVar52] + 0x10,(byte)(&DAT_005817b8)[iVar20] + 0x10,
                       iVar30 - uVar57,(int)pcVar83 - uVar19,iVar80,iVar48);
            pcVar43 = (char *)((short)(ushort)bVar5 * 0x20 + uVar57 + (int)(puVar62 + 0xe8));
            iVar36 = 0x20;
          }
          else {
            iVar38 = (iVar80 + -0x10) - (uint)(byte)(&DAT_005817c0)[iVar52];
            bVar91 = SBORROW4(uVar19,(int)pcVar83);
            iVar36 = uVar19 - (int)pcVar83;
            if ((int)uVar19 <= (int)pcVar83) {
              bVar91 = SBORROW4(iVar30,iVar38);
              iVar36 = iVar30 - iVar38;
            }
            if ((iVar36 < 0 == bVar91) ||
               (iVar36 = iVar69, (int)((iVar48 + -0x10) - (uint)bVar3) <= (int)pcVar83))
            goto LAB_00388d30;
          }
          (*(code *)piVar84[uVar19 * 3 + uVar57 + 0x528])
                    (local_16c,iVar69,pcVar43,iVar36,0x10,iVar52,iVar20);
        }
        if (*(char *)((int)piVar84 + 0x3f) == '\x03') {
          uVar25 = uVar25 & 0xfff8fff8;
        }
        iVar30 = piVar84[0xe];
        iVar48 = *(int *)(*piVar32 + 4);
        iVar80 = *(int *)(*piVar32 + 8);
        if (uVar25 == 0) {
          puVar66 = (uint *)(iVar30 * iVar63 + iVar70);
          FUN_002c23b4(piVar32,iVar55,0);
          (*(code *)piVar84[0x531])(local_158,iVar30,(char *)(iVar48 + (int)puVar66),iVar30,8,0,0);
          (*(code *)piVar84[0x531])(local_154,iVar30,(char *)(iVar80 + (int)puVar66),iVar30,8,0,0);
        }
        else {
          uVar19 = (uVar25 & 0x7ffff) >> 0x10;
          iVar70 = iVar70 + ((int)(uVar25 << 0x10) >> 0x13);
          uVar57 = uVar25 & 7;
          iVar36 = iVar63 + ((int)uVar25 >> 0x13);
          bVar3 = (&DAT_005817c0)[uVar19];
          iVar69 = iVar36 * iVar30 + iVar70;
          uVar49 = (uint)(byte)(&DAT_005817b0)[uVar57];
          iVar48 = iVar48 + iVar69;
          iVar80 = iVar80 + iVar69;
          bVar5 = (&DAT_005817b0)[uVar19];
          uVar25 = (uint)bVar5;
          puVar66 = (uint *)(piVar84 + 0x531);
          FUN_002c23b4(piVar32,(int)(iVar36 + 0xb + (uint)bVar3) >> 3,0);
          if ((int)uVar49 <= iVar70) {
            iVar20 = (iVar16 + -8) - (uint)(byte)(&DAT_005817c0)[uVar57];
            bVar91 = SBORROW4(uVar25,iVar36);
            iVar69 = uVar25 - iVar36;
            if ((int)uVar25 <= iVar36) {
              bVar91 = SBORROW4(iVar70,iVar20);
              iVar69 = iVar70 - iVar20;
            }
            if ((iVar69 < 0 != bVar91) && (iVar36 < (int)((iVar35 + -8) - (uint)bVar3))) {
              (*(code *)puVar66[uVar25 * 3 + uVar49])
                        (local_158,iVar30,iVar48,iVar30,8,uVar57,uVar19);
              (*(code *)puVar66[uVar25 * 3 + uVar49])
                        (local_154,iVar30,iVar80,iVar30,8,uVar57,uVar19);
              break;
            }
          }
          puVar50 = puVar62 + 0xe8;
          bVar3 = (&DAT_005817b8)[uVar19];
          bVar6 = (&DAT_005817b8)[uVar57];
          iVar69 = uVar25 * iVar30 + uVar49;
          (*(code *)piVar84[0x4a5])
                    (puVar50,iVar48 - iVar69,0x20,iVar30,bVar6 + 8,bVar3 + 8,iVar70 - uVar49,
                     iVar36 - uVar25,iVar16,iVar35);
          pcVar43 = (char *)((short)(ushort)bVar5 * 0x20 + uVar49 + (int)puVar50);
          (*(code *)puVar66[uVar25 * 3 + uVar49])(local_158,iVar30,pcVar43,0x20,8,uVar57,uVar19);
          (*(code *)piVar84[0x4a5])
                    (puVar50,iVar80 - iVar69,0x20,iVar30,bVar6 + 8,bVar3 + 8,iVar70 - uVar49,
                     iVar36 - uVar25,iVar16,iVar35);
          (*(code *)puVar66[uVar25 * 3 + uVar49])(local_154,iVar30,pcVar43,0x20,8,uVar57,uVar19);
          puVar66 = (uint *)0x20;
        }
      }
    }
    else {
LAB_0038936a:
    }
    goto LAB_00387cb0;
  }
  if (uVar64 == 0) {
    if (uVar25 != 4) {
      if (uVar25 == 2) {
        uVar25 = 6;
      }
      else {
        if (uVar25 != 3) goto LAB_00387786;
LAB_00387aa4:
        if (local_174 == 0) {
          if (uVar64 == 0) {
            uVar25 = 6;
          }
          else {
            uVar25 = 2;
          }
        }
        else if (uVar64 == 0) {
          uVar25 = 1;
        }
        else {
          uVar25 = 3;
        }
      }
      goto LAB_0038779e;
    }
    iVar30 = piVar84[0xd];
    local_15c = (uint *)((int)local_16c + (0x10 - iVar30));
LAB_0038818e:
    local_14c = (uint *)(pcVar40 + 6);
    local_60 = 0x80808080;
    if (*pcVar40 != '\0') {
      puVar62[200] = 0;
      puVar62[0xc9] = 0;
      puVar62[0xca] = 0;
      puVar62[0xcb] = 0;
      iVar30 = piVar84[0xd];
    }
    local_144 = puVar62 + 200;
    local_148 = (byte *)0x0;
    puVar58 = local_16c;
    local_178 = (uint *)uVar64;
    do {
      puVar50 = (uint *)((4 - iVar30) + (int)puVar58);
      pbVar74 = (byte *)((int)local_14c + -1);
      iVar80 = 0;
      puVar33 = puVar58;
      puVar87 = local_144;
      do {
        iVar48 = iVar80 * 4;
        if (uVar64 == 0 && (iVar80 == 3 || local_148 == (byte *)0x0)) {
          puVar50 = &local_60;
        }
        else if (iVar80 == 3) {
          puVar50 = local_15c;
        }
        pbVar74 = pbVar74 + 1;
        uVar25 = (uint)*pbVar74;
        switch(uVar25) {
        case 0:
          if (local_178 == (uint *)0x0 || local_174 + iVar80 != 0) goto switchD_00388220_caseD_3;
LAB_0038824c:
          local_4c = *(undefined4 *)((int)puVar58 + (iVar48 - iVar30));
LAB_0038825c:
          local_2d = 0x80;
          local_35 = 0x80;
          local_3d = 0x80;
          uStack_48 = CONCAT13(0x80,(undefined3)uStack_48);
LAB_0038826e:
          local_50 = CONCAT13(0x80,(undefined3)local_50);
          (*(code *)piVar84[uVar25 + 0x4ed])(&local_44,puVar50,8);
          *puVar33 = local_44;
          *(undefined4 *)((int)puVar58 + piVar84[0xd] + iVar48) = local_3c;
          *(undefined4 *)((int)puVar58 + iVar48 + piVar84[0xd] * 2) = local_34;
          *(undefined4 *)((int)puVar58 + iVar48 + piVar84[0xd] * 3) = local_2c;
          goto LAB_003882ae;
        case 1:
          if (local_178 == (uint *)0x0) {
LAB_0038835c:
            local_4c = 0x80808080;
            if (local_174 + iVar80 == 0) goto LAB_0038825c;
            uStack_48 = CONCAT13(*(undefined1 *)((int)puVar33 + -1),(undefined3)uStack_48);
            local_3d = *(undefined1 *)((int)puVar58 + iVar48 + iVar30 + -1);
            local_35 = *(undefined1 *)((int)puVar58 + (iVar30 + iVar80 * 2) * 2 + -1);
            local_2d = *(undefined1 *)((int)puVar58 + iVar48 + iVar30 + iVar30 * 2 + -1);
            goto LAB_0038826e;
          }
        case 8:
          if (local_174 + iVar80 == 0) {
            uVar25 = 0xb;
          }
          break;
        case 2:
        case 4:
        case 5:
        case 6:
          if (local_178 == (uint *)0x0 || local_174 + iVar80 == 0) {
            if (local_178 == (uint *)0x0) goto LAB_0038835c;
            goto LAB_0038824c;
          }
          break;
        case 3:
        case 7:
switchD_00388220_caseD_3:
          if (local_178 == (uint *)0x0) {
            uVar25 = 0xb;
          }
          break;
        case 9:
          if (local_174 + iVar80 == 0) {
            if (local_178 == (uint *)0x0) {
              uVar25 = 0xb;
            }
            else {
              uVar25 = 10;
            }
          }
          else if (local_178 == (uint *)0x0) {
            uVar25 = 0xe;
          }
          else {
            uVar25 = 9;
          }
        }
        (*(code *)piVar84[uVar25 + 0x4ed])(puVar33,puVar50);
LAB_003882ae:
        puVar66 = (uint *)((int)puVar87 + 1);
        if ((char)*puVar87 != '\0') {
          if ((char)*puVar87 == '\x01') {
            (*(code *)piVar84[0x4aa])
                      (puVar33,puVar62 + (int)local_148 * 0x20 + iVar80 * 8,piVar84[0xd]);
          }
          else {
            (*(code *)piVar84[0x4a9])
                      (puVar33,puVar62 + (int)local_148 * 0x20 + iVar80 * 8,piVar84[0xd]);
          }
        }
        iVar80 = iVar80 + 1;
        iVar30 = piVar84[0xd];
        puVar50 = puVar50 + 1;
        puVar33 = puVar33 + 1;
        puVar87 = puVar66;
      } while (iVar80 != 4);
      puVar58 = puVar58 + iVar30;
      local_14c = (uint *)((int)local_14c + 4);
      local_148 = (byte *)((int)local_148 + 1);
      local_178 = (uint *)((int)local_178 + 1);
      local_144 = local_144 + 1;
    } while (local_148 != (byte *)0x4);
  }
  else {
    if ((*(char *)((int)piVar84 + 0x3d) != '\0') && (puVar62[0xd1] == 0)) {
      iVar30 = piVar84[0xe];
      cVar10 = *(char *)((int)piVar84 + 99);
      puVar33 = (undefined4 *)(piVar84[0x2d] + (local_174 + 1) * 0x20);
      puVar58 = (undefined4 *)((int)local_16c - piVar84[0xd]);
      uVar67 = puVar33[-6];
      uVar73 = puVar33[-5];
      uVar61 = *(ushort *)(piVar84 + 0xc);
      uVar81 = puVar58[-1];
      puVar33[-6] = puVar58[-2];
      puVar33[-5] = uVar81;
      puVar58[-2] = uVar67;
      puVar58[-1] = uVar73;
      uVar81 = puVar58[1];
      uVar67 = *puVar33;
      uVar73 = puVar33[1];
      *puVar33 = *puVar58;
      puVar33[1] = uVar81;
      *puVar58 = uVar67;
      puVar58[1] = uVar73;
      uVar73 = puVar58[3];
      uVar67 = puVar33[2];
      puVar66 = (uint *)puVar33[3];
      puVar33[2] = puVar58[2];
      puVar33[3] = uVar73;
      puVar58[2] = uVar67;
      puVar58[3] = puVar66;
      if ((int)local_174 < (int)(uVar61 - 1)) {
        uVar73 = puVar58[5];
        uVar67 = puVar33[8];
        puVar66 = (uint *)puVar33[9];
        puVar33[8] = puVar58[4];
        puVar33[9] = uVar73;
        puVar58[4] = uVar67;
        puVar58[5] = puVar66;
      }
      if (cVar10 == '\0') {
        uVar67 = puVar33[-4];
        uVar73 = puVar33[-3];
        puVar58 = (undefined4 *)(local_158 - iVar30);
        uVar81 = puVar58[-1];
        puVar26 = (undefined4 *)(local_154 - iVar30);
        puVar33[-4] = puVar58[-2];
        puVar33[-3] = uVar81;
        puVar58[-2] = uVar67;
        puVar58[-1] = uVar73;
        uVar81 = puVar26[-1];
        uVar67 = puVar33[-2];
        uVar73 = puVar33[-1];
        puVar33[-2] = puVar26[-2];
        puVar33[-1] = uVar81;
        puVar26[-2] = uVar67;
        puVar26[-1] = uVar73;
        puVar66 = (uint *)puVar58[1];
        uVar67 = puVar33[4];
        uVar73 = puVar33[5];
        puVar33[4] = *puVar58;
        puVar33[5] = puVar66;
        *puVar58 = uVar67;
        puVar58[1] = uVar73;
        uVar81 = puVar26[1];
        uVar67 = puVar33[6];
        uVar73 = puVar33[7];
        puVar33[6] = *puVar26;
        puVar33[7] = uVar81;
        *puVar26 = uVar67;
        puVar26[1] = uVar73;
      }
      uVar25 = (uint)(byte)pcVar40[1];
    }
    if (3 < uVar25) {
      iVar30 = piVar84[0xd];
      puVar66 = (uint *)((int)local_16c + (0x10 - iVar30));
      local_15c = puVar66;
      if (*(ushort *)(piVar84 + 0xc) - 1 == local_174) {
        local_15c = &local_64;
        local_64 = (uint)*(byte *)((int)puVar66 + -1) * 0x1010101;
      }
      goto LAB_0038818e;
    }
    if (uVar25 != 2) {
      if (uVar25 == 3) goto LAB_00387aa4;
LAB_00387786:
      if (uVar25 == 1) {
        if (local_174 == 0) {
          uVar25 = 6;
        }
        else {
          uVar25 = 1;
        }
      }
      else if (local_174 == 0) {
        if (uVar64 == 0) {
          uVar25 = 6;
        }
        else {
          uVar25 = 5;
        }
      }
      else if (uVar64 == 0) {
        uVar25 = 4;
      }
    }
LAB_0038779e:
    (*(code *)piVar84[uVar25 + 0x513])(local_16c,piVar84[0xd]);
  }
  uVar25 = (uint)(byte)pcVar40[4];
  switch(uVar25) {
  case 0:
    if (local_174 != 0) {
      iVar30 = 4;
      if (uVar64 != 0) {
        iVar30 = 0;
        goto LAB_00388014;
      }
      goto LAB_00387c94;
    }
    if (uVar64 == 0) goto LAB_00387c92;
    iVar30 = 5;
    goto LAB_00388014;
  case 1:
    if (local_174 == 0) {
      uVar25 = 6;
    }
    else {
      uVar25 = 1;
    }
    break;
  case 2:
    goto switchD_003877bc_caseD_2;
  case 3:
    if (local_174 != 0) {
      iVar30 = 1;
      if (uVar64 == 0) goto LAB_00387c94;
      iVar30 = 3;
      goto LAB_00388014;
    }
switchD_003877bc_caseD_2:
    iVar30 = 2;
    if (uVar64 != 0) {
LAB_00388014:
      (*(code *)piVar84[iVar30 + 0x508])(local_158,piVar84[0xe]);
      (*(code *)piVar84[iVar30 + 0x508])(local_154,piVar84[0xe]);
      goto LAB_00387f54;
    }
LAB_00387c92:
    iVar30 = 6;
LAB_00387c94:
    (*(code *)piVar84[iVar30 + 0x508])(local_158,piVar84[0xe]);
    (*(code *)piVar84[iVar30 + 0x508])(local_154,piVar84[0xe]);
    goto LAB_00387cb0;
  default:
  }
  (*(code *)piVar84[uVar25 + 0x508])(local_158,piVar84[0xe]);
  (*(code *)piVar84[uVar25 + 0x508])(local_154,piVar84[0xe]);
  if (uVar64 != 0) {
LAB_00387f54:
    local_120 = local_174 + 1;
    if ((*(char *)((int)piVar84 + 0x3d) != '\0') && (puVar62[0xd1] == 0)) {
      puVar33 = (undefined4 *)(piVar84[0x2d] + local_120 * 0x20);
      iVar30 = piVar84[0xe];
      uVar67 = puVar33[-5];
      puVar58 = (undefined4 *)((int)local_16c - piVar84[0xd]);
      cVar10 = *(char *)((int)piVar84 + 99);
      uVar61 = *(ushort *)(piVar84 + 0xc);
      puVar58[-2] = puVar33[-6];
      puVar58[-1] = uVar67;
      uVar67 = puVar33[1];
      uVar73 = puVar58[2];
      uVar81 = puVar58[3];
      *puVar58 = *puVar33;
      puVar58[1] = uVar67;
      uVar67 = puVar33[2];
      puVar66 = (uint *)puVar33[3];
      puVar33[2] = uVar73;
      puVar33[3] = uVar81;
      if ((int)local_174 < (int)(uVar61 - 1)) {
        uVar73 = puVar58[4];
        uVar81 = puVar58[5];
      }
      puVar58[2] = uVar67;
      puVar58[3] = puVar66;
      if ((int)local_174 < (int)(uVar61 - 1)) {
        uVar67 = puVar33[8];
        puVar66 = (uint *)puVar33[9];
        puVar33[8] = uVar73;
        puVar33[9] = uVar81;
        puVar58[4] = uVar67;
        puVar58[5] = puVar66;
      }
      if (cVar10 == '\0') {
        uVar67 = puVar33[-3];
        puVar58 = (undefined4 *)(local_158 - iVar30);
        puVar58[-2] = puVar33[-4];
        puVar58[-1] = uVar67;
        puVar26 = (undefined4 *)(local_154 - iVar30);
        uVar67 = puVar33[-1];
        puVar26[-2] = puVar33[-2];
        puVar26[-1] = uVar67;
        puVar66 = (uint *)puVar58[1];
        uVar67 = puVar33[4];
        uVar73 = puVar33[5];
        puVar33[4] = *puVar58;
        puVar33[5] = puVar66;
        *puVar58 = uVar67;
        puVar58[1] = uVar73;
        uVar67 = puVar33[6];
        uVar73 = puVar33[7];
        uVar81 = puVar26[1];
        puVar33[6] = *puVar26;
        puVar33[7] = uVar81;
        *puVar26 = uVar67;
        puVar26[1] = uVar73;
      }
    }
  }
LAB_00387cb0:
  local_120 = local_174 + 1;
  if (iVar18 < piVar84[0x14]) {
    pcVar43 = (char *)((int)puVar65 + ((int)*(short *)(pcVar40 + 0x1e) >> 2));
    iVar30 = local_174 * 0x10 + ((int)*(short *)(pcVar40 + 0x1c) >> 2) + 8;
    puVar58 = *(undefined4 **)piVar84[4];
    puVar66 = (uint *)*puVar58;
    (*(code *)*piVar23)((char *)(piVar84[0xd] * (int)(pcVar43 + uVar72 * 4) + iVar30 + 0x40 +
                                (int)puVar66),piVar84[0xd],4);
    (*(code *)*piVar23)(puVar58[1] +
                        piVar84[0xe] * (uVar42 + ((int)pcVar43 >> 1)) + (iVar30 >> 1) + 0x40,
                        puVar58[2] - puVar58[1],2);
  }
  if (*pcVar40 == '\0') {
    if (pcVar40[1] != '\x04') {
      iVar80 = piVar84[0xd];
      iVar30 = 0;
      puVar58 = local_16c;
      do {
        uVar25 = *(uint *)((int)puVar62 + iVar30 + 800);
        if (uVar25 != 0) {
          if ((uVar25 & 0xfefefefe) != 0) {
            uVar19 = uVar25 & 0xff;
            puVar66 = puVar62 + iVar30 * 8;
            bVar91 = false;
            puVar33 = puVar58;
            if (uVar19 == 1) goto LAB_00388478;
            do {
              uVar57 = uVar25;
              if (uVar19 != 0 && !bVar91) {
                (*(code *)piVar84[0x4a9])(puVar33,puVar66);
                iVar80 = piVar84[0xd];
              }
              while( true ) {
                uVar25 = uVar57 >> 8;
                puVar33 = puVar33 + 1;
                puVar66 = puVar66 + 8;
                if ((uVar25 == 0) || (puVar58 + 4 == puVar33)) goto LAB_003880f2;
                uVar19 = uVar57 >> 8 & 0xff;
                bVar91 = uVar19 == 1;
                if (!bVar91) break;
LAB_00388478:
                (*(code *)piVar84[0x4aa])(puVar33,puVar66);
                iVar80 = piVar84[0xd];
                uVar57 = uVar25;
              }
            } while( true );
          }
          (*(code *)piVar84[0x4ab])(puVar58,puVar62 + iVar30 * 8);
          iVar80 = piVar84[0xd];
        }
LAB_003880f2:
        iVar30 = iVar30 + 4;
        puVar58 = puVar58 + iVar80;
      } while (iVar30 != 0x10);
    }
    puVar66 = (uint *)(piVar84 + 0x4a9);
    iVar30 = 1;
    puVar50 = puVar62 + 0xcc;
    uVar25 = *puVar50;
    do {
      if (uVar25 != 0) {
        puVar58 = (&local_5c)[iVar30];
        if ((uVar25 & 0xfefefefe) == 0) {
          (*(code *)piVar84[0x4ac])(puVar58,puVar62 + iVar30 * 0x20 + 0x60,piVar84[0xe]);
        }
        else {
          local_178 = puVar62 + iVar30 * 0x20 + 0x60;
          local_168 = (uint *)0x0;
          do {
            puVar33 = puVar58;
            puVar87 = local_178;
            do {
              if ((uVar25 & 0xff) == 1) {
                (*(code *)piVar84[0x4aa])(puVar33,puVar87,piVar84[0xe]);
              }
              else if (1 < (uVar25 & 0xff)) {
                (*(code *)*puVar66)(puVar33,puVar87,piVar84[0xe]);
              }
              uVar25 = uVar25 >> 8;
              puVar33 = puVar33 + 1;
              puVar87 = puVar87 + 8;
              if (uVar25 == 0) goto LAB_0038813e;
            } while (puVar58 + 2 != puVar33);
            local_168 = (uint *)((int)local_168 + 2);
            local_178 = local_178 + 0x10;
            puVar58 = puVar58 + piVar84[0xe];
          } while (local_168 != (uint *)0x4);
        }
      }
LAB_0038813e:
      puVar50 = puVar50 + 1;
      if (iVar30 == 2) goto LAB_00387d66;
      uVar25 = *puVar50;
      iVar30 = 2;
    } while( true );
  }
  puVar62[0xce] = 0;
  puVar62[0xcf] = 0;
  iVar30 = local_174 * 9;
  iVar80 = piVar84[0x2e] + iVar30;
  *(undefined1 *)(piVar84[0x2e] + iVar30) = 0;
  *(undefined1 *)(iVar80 + 1) = 0;
  *(undefined1 *)(iVar80 + 2) = 0;
  *(undefined1 *)(iVar80 + 3) = 0;
  *(undefined1 *)(iVar80 + 4) = 0;
  *(undefined1 *)(iVar80 + 5) = 0;
  *(undefined1 *)(iVar80 + 6) = 0;
  *(undefined1 *)(iVar80 + 7) = 0;
  cVar10 = pcVar40[1];
  if (cVar10 != '\x04' && cVar10 != '\a') {
    *(char *)(puVar62 + 0xd0) = '\0';
    iVar30 = iVar30 + piVar84[0x2e];
  }
  if (cVar10 != '\x04' && cVar10 != '\a') {
    *(undefined1 *)(iVar30 + 8) = 0;
  }
LAB_00387d66:
  if (*(char *)((int)piVar84 + 0x3d) != '\0') {
    iVar30 = puVar62[400] + local_174 * 3;
    if ((char)piVar84[0x16] == '\0') {
      uVar25 = (uint)*(byte *)(piVar84 + 0x19);
    }
    else {
      uVar25 = (uint)*(char *)((int)piVar84 + (byte)pcVar40[5] + 0x5f);
      if (*(char *)((int)piVar84 + 0x59) == '\0') {
        uVar25 = uVar25 + *(byte *)(piVar84 + 0x19);
      }
    }
    if ((char)piVar84[0x29] != '\0') {
      uVar25 = uVar25 + (int)*(char *)((int)piVar84 + (byte)pcVar40[2] + 0xad) +
               (int)*(char *)((int)piVar84 + (byte)pcVar40[1] + 0xa5);
    }
    uVar19 = (uint)*(byte *)((int)piVar84 + 0x65);
    if ((uVar25 & 0xffffffc0) != 0) {
      uVar25 = (int)-uVar25 >> 0x1f & 0x3f;
    }
    uVar57 = uVar25;
    if (uVar19 != 0) {
      uVar57 = (int)uVar25 >> ((int)(uVar19 + 3) >> 2);
      if ((int)(9 - uVar19) <= (int)uVar57) {
        uVar57 = 9 - uVar19;
      }
    }
    *(char *)(puVar62[400] + local_174 * 3) = (char)uVar25;
    *(undefined1 *)(iVar30 + 2) = 1;
    if ((int)uVar57 < 1) {
      uVar57 = 1;
    }
    *(char *)(iVar30 + 1) = (char)uVar57;
    if ((iVar12 != 1) && (param_4 == iVar12 + -1)) {
      if (*(char *)((int)piVar84 + 99) == '\0') {
        puVar33 = (undefined4 *)(piVar84[0x2d] + local_120 * 0x20);
        puVar37 = (undefined4 *)(piVar84[0xd] * 0xf + (int)local_16c);
        uVar67 = puVar37[1];
        puVar58 = (undefined4 *)(local_158 + piVar84[0xe] * 7);
        puVar26 = (undefined4 *)(piVar84[0xe] * 7 + local_154);
        *puVar33 = *puVar37;
        puVar33[1] = uVar67;
        uVar67 = puVar37[3];
        puVar33[2] = puVar37[2];
        puVar33[3] = uVar67;
        uVar67 = puVar58[1];
        puVar33[4] = *puVar58;
        puVar33[5] = uVar67;
        uVar67 = puVar26[1];
        puVar33[6] = *puVar26;
        puVar33[7] = uVar67;
      }
      else {
        puVar58 = (undefined4 *)(piVar84[0x2d] + local_120 * 0x20);
        puVar33 = (undefined4 *)(piVar84[0xd] * 0xf + (int)local_16c);
        uVar67 = puVar33[1];
        *puVar58 = *puVar33;
        puVar58[1] = uVar67;
        uVar67 = puVar33[3];
        puVar58[2] = puVar33[2];
        puVar58[3] = uVar67;
      }
    }
  }
  if (iVar18 < piVar84[0x15]) {
    pcVar43 = (char *)((int)puVar65 + ((int)*(short *)(pcVar40 + 0x1e) >> 2));
    iVar18 = local_174 * 0x10 + ((int)*(short *)(pcVar40 + 0x1c) >> 2) + 8;
    puVar58 = *(undefined4 **)piVar84[5];
    puVar66 = (uint *)*puVar58;
    (*(code *)*piVar23)((char *)(piVar84[0xd] * (int)(pcVar43 + uVar72 * 4) + iVar18 + 0x40 +
                                (int)puVar66),piVar84[0xd],4);
    (*(code *)*piVar23)(puVar58[1] +
                        piVar84[0xe] * (uVar42 + ((int)pcVar43 >> 1)) + (iVar18 >> 1) + 0x40,
                        puVar58[2] - puVar58[1],2);
  }
  uVar72 = (uint)*(ushort *)(piVar84 + 0xc);
  *(short *)(piVar84 + 0x11) = (short)piVar84[0x11] + -0x40;
  local_16c = local_16c + 4;
  local_158 = local_158 + 8;
  *(short *)(piVar84 + 0x10) = (short)piVar84[0x10] + -0x40;
  local_154 = local_154 + 8;
  local_5c = local_16c;
  local_58 = local_158;
  local_54 = local_154;
  if (uVar72 + 1 == local_174) {
    uVar42 = uVar72 + 3 & 0xffff | uVar47;
    if (*(int *)(param_1 + 0x330) == 2 && 1 < iVar12) {
      if (bVar90 || bVar9) {
        puVar62[0xe4] = uVar42;
        goto LAB_00387ef0;
      }
      bVar91 = true;
LAB_00388074:
      if (((puVar62 != puVar29) && ((int)puVar29[0xe5] <= (int)uVar42)) ||
         ((puVar62 != local_128 && ((int)local_128[0xe5] <= (int)uVar42)))) {
        puVar62[0xe4] = uVar42;
        goto joined_r0x0038808e;
      }
    }
    else {
      bVar91 = false;
      if (!bVar90 && !bVar9) goto LAB_00388074;
    }
    puVar62[0xe4] = uVar42;
  }
  else {
    local_174 = local_174 | uVar47;
    if (*(int *)(param_1 + 0x330) != 2 || 1 >= iVar12) {
      bVar91 = false;
      if (!bVar90 && !bVar9) goto LAB_00387ed2;
LAB_00388046:
      puVar62[0xe4] = local_174;
      goto LAB_00387f0e;
    }
    if (bVar90 || bVar9) {
      puVar62[0xe4] = local_174;
    }
    else {
      bVar91 = true;
LAB_00387ed2:
      if (((puVar62 == puVar29) || ((int)local_174 < (int)puVar29[0xe5])) &&
         ((puVar62 == local_128 || ((int)local_174 < (int)local_128[0xe5])))) goto LAB_00388046;
      puVar62[0xe4] = local_174;
joined_r0x0038808e:
      if (!bVar91) goto LAB_00387f0e;
    }
LAB_00387ef0:
    pthread_mutex_lock((pthread_mutex_t *)(puVar62 + 0xd2));
    pthread_cond_broadcast((pthread_cond_t *)(puVar62 + 0xd8));
    pthread_mutex_unlock((pthread_mutex_t *)(puVar62 + 0xd2));
    uVar72 = (uint)*(ushort *)(piVar84 + 0xc);
  }
LAB_00387f0e:
  local_174 = local_120;
  pcVar40 = local_17c;
  if ((int)uVar72 <= (int)local_120) {
    return;
  }
  goto LAB_003873bc;
}
