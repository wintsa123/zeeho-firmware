// 功能：在互斥锁保护下等待条件变量通知。
// 名称：FUN_0038ca10
// 地址：0x38ca10
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0038ca10(int param_1,undefined4 param_2,int param_3,int param_4)

{
  code *pcVar1;
  code *pcVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  ushort uVar6;
  bool bVar7;
  code *pcVar8;
  short sVar9;
  int iVar10;
  int *piVar11;
  code *pcVar12;
  uint uVar13;
  uint uVar14;
  int extraout_r1;
  int extraout_r1_00;
  int iVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  code cVar20;
  short sVar21;
  short sVar22;
  uint *puVar23;
  int *piVar24;
  int iVar25;
  uint uVar26;
  int *piVar27;
  code *pcVar28;
  code *pcVar29;
  undefined4 *puVar30;
  undefined1 uVar31;
  int iVar32;
  int iVar33;
  int iVar34;
  int *piVar35;
  int iVar36;
  int iVar37;
  int iVar38;
  code *pcVar39;
  undefined4 *puVar40;
  int iVar41;
  undefined4 *puVar42;
  int iVar43;
  uint uVar44;
  int iVar45;
  code *pcVar46;
  code *pcVar47;
  int iVar48;
  char cVar49;
  int *piVar50;
  uint uVar51;
  ushort *puVar52;
  int iVar53;
  uint *puVar54;
  int iVar55;
  int iVar56;
  char *pcVar57;
  uint uVar58;
  undefined4 *puVar59;
  code *pcVar60;
  byte bVar61;
  ushort uVar62;
  code *pcVar63;
  int iVar64;
  uint uVar65;
  uint uVar66;
  code *pcVar67;
  uint uVar68;
  code *pcVar69;
  code *pcVar70;
  undefined4 uVar71;
  int iVar72;
  int iVar73;
  int iVar74;
  int iVar75;
  code *pcVar76;
  undefined4 uVar77;
  byte *pbVar78;
  short *psVar79;
  short *psVar80;
  uint uVar81;
  uint *puVar82;
  undefined4 uVar83;
  char *pcVar84;
  undefined *puVar85;
  int *piVar86;
  undefined1 *puVar87;
  int iVar88;
  int iVar89;
  int iVar90;
  bool bVar91;
  code cVar92;
  code cVar93;
  bool bVar94;
  bool bVar95;
  bool bVar96;
  bool bVar97;
  bool bVar98;
  bool bVar99;
  bool bVar100;
  bool bVar101;
  char *local_18c;
  code *local_188;
  uint local_184;
  uint *local_17c;
  byte *local_178;
  code *local_174;
  undefined4 *local_170;
  int local_168;
  int local_164;
  code *local_15c;
  byte *local_158;
  code *local_154;
  undefined4 local_150;
  int local_14c;
  code *local_144;
  uint local_134;
  int local_120;
  char *local_110;
  int *local_d8;
  code *local_d4;
  undefined1 *local_78;
  undefined4 local_70;
  uint *local_6c;
  int local_68;
  int local_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  uint local_44;
  undefined1 local_3d;
  undefined4 local_3c;
  undefined1 local_35;
  undefined4 local_34;
  undefined1 local_2d;
  undefined4 local_2c;

  piVar86 = *(int **)(param_1 + 0x3c);
  iVar74 = *piVar86;
  iVar10 = piVar86[0x558];
  pcVar63 = (code *)(param_4 * 0x650 + iVar74);
  piVar50 = (int *)piVar86[10];
  piVar11 = (int *)*piVar50;
  uVar51 = *(uint *)(pcVar63 + 0x390);
  iVar64 = piVar86[0xb];
  uVar65 = (int)uVar51 >> 0x10;
  uVar81 = piVar86[0x47c] - 1U & uVar65;
  uVar6 = *(ushort *)(piVar86 + 0xc);
  iVar32 = piVar86[0xe] * uVar65 * 8;
  iVar88 = piVar11[1] + iVar32;
  iVar32 = iVar32 + piVar11[2];
  puVar23 = (uint *)(*piVar11 + piVar86[0xd] * uVar65 * 0x10);
  piVar11 = piVar86 + uVar81 * 5 + 0x47d;
  local_6c = puVar23;
  local_68 = iVar88;
  local_64 = iVar32;
  if (uVar65 == 0) {
    uVar66 = (uint)*(ushort *)((int)piVar86 + 0x32);
    local_144 = pcVar63;
    if (uVar66 == 1) goto LAB_0038ee8e;
  }
  else {
    FUN_003e7f94(param_3 + iVar10 + -1);
    uVar66 = (uint)*(ushort *)((int)piVar86 + 0x32);
    local_144 = (code *)(extraout_r1 * 0x650 + iVar74);
    if (uVar65 == uVar66 - 1) {
LAB_0038ee8e:
      iVar33 = piVar86[0x559];
      pcVar8 = pcVar63;
      goto joined_r0x0038cb08;
    }
  }
  FUN_003e7f94(param_3 + 1,iVar10);
  iVar33 = piVar86[0x559];
  pcVar8 = (code *)(extraout_r1_00 * 0x650 + iVar74);
joined_r0x0038cb08:
  if (iVar33 == 1) {
    iVar74 = piVar86[0x476] + ((uint)uVar6 * (uVar65 + 1) + uVar65 + 1) * 0x60 + 0x60;
  }
  else {
    if (((iVar64 != 0) && ((char)piVar86[0x16] != '\0')) && (*(char *)((int)piVar86 + 0x5a) == '\0')
       ) {
      FUN_002c23b4(iVar64,uVar65);
      uVar66 = (uint)*(ushort *)((int)piVar86 + 0x32);
    }
    iVar74 = ((uVar66 - uVar65) + -1) * 0xc0 + piVar86[0x1a];
    memset((void *)(iVar74 + -0x60),0,0x60);
    piVar86[0x1c] = 0x2020202;
  }
  *(undefined8 *)(pcVar63 + 0x338) = 0;
  *(undefined8 *)(pcVar63 + 0x339) = 0;
  uVar66 = (uint)*(ushort *)(piVar86 + 0xc);
  *(undefined2 *)(piVar86 + 0x10) = 0xffc0;
  *(ushort *)(piVar86 + 0x11) = *(ushort *)(piVar86 + 0xc) << 6;
  if (uVar66 == 0) {
    return;
  }
  pcVar67 = (code *)(uVar65 * 0x10);
  iVar33 = (int)pcVar67 >> 1;
  local_18c = (char *)(iVar74 + 0x15);
  bVar7 = local_144 == (code *)0x0;
  iVar55 = iVar33 + 0xb >> 3;
  iVar56 = (int)pcVar67 >> 4;
  iVar74 = iVar33 + 4;
  iVar43 = (int)(pcVar67 + 0x13) >> 4;
  uVar51 = uVar51 & 0xffff0000;
  bVar91 = pcVar8 == (code *)0x0;
  pcVar12 = pcVar67 + 8;
  uVar13 = (uVar65 - 1) * 0x10000;
  local_78 = &DAT_00581812;
  piVar24 = piVar86 + 0x4a6;
  local_184 = 0;
  local_174 = pcVar67;
  local_17c = puVar23;
  local_168 = iVar88;
  local_164 = iVar32;
LAB_0038cc26:
  local_110 = local_18c + -0x15;
  iVar25 = uVar6 * uVar65 + local_184;
  if (pcVar63 != local_144) {
    if (param_4 == 0) {
      uVar66 = uVar66 + local_184 + 4 & 0xffff | uVar13;
      if ((int)*(uint *)(local_144 + 0x390) < (int)uVar66) {
        pthread_mutex_lock((pthread_mutex_t *)(local_144 + 0x348));
        uVar44 = *(uint *)(local_144 + 0x390);
        if ((int)uVar44 < (int)uVar66) {
          local_174 = local_144;
        }
        *(uint *)(pcVar63 + 0x394) = uVar66;
        if ((int)uVar44 < (int)uVar66) {
          do {
            pthread_cond_wait((pthread_cond_t *)(local_174 + 0x360),
                              (pthread_mutex_t *)(local_144 + 0x348));
          } while ((int)*(uint *)(local_174 + 0x390) < (int)uVar66);
        }
        goto LAB_0038ddae;
      }
    }
    else {
      uVar66 = uVar13 | local_184 + 1;
      if ((int)*(uint *)(local_144 + 0x390) < (int)uVar66) {
        pthread_mutex_lock((pthread_mutex_t *)(local_144 + 0x348));
        uVar44 = *(uint *)(local_144 + 0x390);
        if ((int)uVar44 < (int)uVar66) {
          local_174 = local_144;
        }
        *(uint *)(pcVar63 + 0x394) = uVar66;
        if ((int)uVar44 < (int)uVar66) {
          do {
            pthread_cond_wait((pthread_cond_t *)(local_174 + 0x360),
                              (pthread_mutex_t *)(local_144 + 0x348));
          } while ((int)*(uint *)(local_174 + 0x390) < (int)uVar66);
        }
LAB_0038ddae:
        *(uint *)(pcVar63 + 0x394) = 0x7fffffff;
        pthread_mutex_unlock((pthread_mutex_t *)(local_144 + 0x348));
      }
    }
  }
  local_134 = local_184 + 1;
  uVar66 = local_184 & 3;
  uVar44 = local_184 & 7;
  (*(code *)*piVar24)(local_17c + piVar86[0xd] * uVar66 + 0x10,piVar86[0xd],4);
  (*(code *)*piVar24)(piVar86[0xe] * uVar44 + local_168 + 0x40,local_164 - local_168,2);
  if (piVar86[0x559] == 0) {
    iVar45 = *(int *)(piVar50[3] + 4);
    pcVar57 = (char *)0x0;
    if (iVar64 != 0) {
      pcVar57 = (char *)0x0;
      if (*(int *)(iVar64 + 0xc) != 0) {
        pcVar57 = (char *)(*(int *)(*(int *)(iVar64 + 0xc) + 4) + iVar25);
      }
    }
    puVar52 = (ushort *)&local_60;
    local_60 = DAT_005c9cc4;
    uStack_5c = DAT_005c9cc8;
    uStack_58 = DAT_005c9ccc;
    uStack_54 = DAT_005c9cd0;
    if (*(char *)((int)piVar86 + 0x5a) == '\0') {
      if ((char)piVar86[0x16] != '\0') {
        if (pcVar57 == (char *)0x0) {
          cVar49 = *(char *)(iVar45 + iVar25);
        }
        else {
          cVar49 = *pcVar57;
        }
        *(char *)(iVar45 + iVar25) = cVar49;
        goto LAB_0038cd82;
      }
      local_18c[-0x10] = *(char *)(iVar45 + iVar25);
      if (*(char *)((int)piVar86 + 0x3e) == '\0') goto LAB_0038cd92;
LAB_0038e61c:
      uVar68 = (uint)(byte)(&DAT_0058074c)[piVar86[0x2f]];
      iVar45 = piVar86[0x2f] << uVar68;
      uVar26 = piVar86[0x33] << uVar68;
      uVar68 = uVar68 + piVar86[0x30];
      piVar86[0x2f] = iVar45;
      if ((-1 < (int)uVar68) &&
         (puVar52 = (ushort *)piVar86[0x31], puVar52 < (ushort *)piVar86[0x32])) {
        piVar86[0x31] = (int)(puVar52 + 1);
        uVar58 = uVar68 & 0xff;
        uVar68 = uVar68 - 0x10;
        uVar26 = uVar26 | ((*puVar52 & 0xff) << 8 | (uint)(*puVar52 >> 8)) << uVar58;
      }
      piVar86[0x30] = uVar68;
      iVar15 = ((int)((uint)*(byte *)((int)piVar86 + 0xd3) * (iVar45 + -1)) >> 8) + 1;
      bVar94 = (uint)(iVar15 * 0x10000) <= uVar26;
      if (bVar94) {
        uVar26 = uVar26 + iVar15 * -0x10000;
        iVar15 = iVar45 - iVar15;
      }
      piVar86[0x33] = uVar26;
      local_18c[-0x15] = bVar94;
      cVar49 = (char)piVar86[0xf];
    }
    else {
      uVar26 = (uint)(byte)(&DAT_0058074c)[piVar86[0x2f]];
      iVar15 = piVar86[0x2f] << uVar26;
      uVar68 = piVar86[0x33] << uVar26;
      uVar26 = uVar26 + piVar86[0x30];
      piVar86[0x2f] = iVar15;
      if ((-1 < (int)uVar26) &&
         (puVar52 = (ushort *)piVar86[0x31], puVar52 < (ushort *)piVar86[0x32])) {
        piVar86[0x31] = (int)(puVar52 + 1);
        uVar62 = *puVar52;
        puVar52 = (ushort *)(uint)uVar62;
        uVar58 = uVar26 & 0xff;
        uVar26 = uVar26 - 0x10;
        uVar68 = uVar68 | (((uint)puVar52 & 0xff) << 8 | (uint)(uVar62 >> 8)) << uVar58;
      }
      piVar86[0x30] = uVar26;
      iVar34 = ((int)((uint)*(byte *)(piVar86 + 0x34) * (iVar15 + -1)) >> 8) + 1;
      uVar14 = iVar34 * 0x10000;
      uVar58 = uVar68;
      if (uVar14 <= uVar68) {
        puVar52 = (ushort *)0x1;
        uVar58 = uVar68 + iVar34 * -0x10000;
        iVar34 = iVar15 - iVar34;
      }
      uVar16 = (uint)(byte)(&DAT_0058074c)[iVar34];
      if (uVar68 < uVar14) {
        puVar52 = (ushort *)0x0;
      }
      piVar86[0x33] = uVar58;
      uVar26 = uVar26 + uVar16;
      iVar34 = iVar34 << uVar16;
      bVar61 = *(byte *)((int)puVar52 + (int)piVar86 + 0xd1);
      uVar58 = uVar58 << uVar16;
      piVar86[0x2f] = iVar34;
      if ((-1 < (int)uVar26) &&
         (puVar52 = (ushort *)piVar86[0x31], puVar52 < (ushort *)piVar86[0x32])) {
        piVar86[0x31] = (int)(puVar52 + 1);
        uVar16 = uVar26 & 0xff;
        uVar26 = uVar26 - 0x10;
        uVar58 = uVar58 | ((*puVar52 & 0xff) << 8 | (uint)(*puVar52 >> 8)) << uVar16;
      }
      piVar86[0x30] = uVar26;
      iVar15 = ((int)((uint)bVar61 * (iVar34 + -1)) >> 8) + 1;
      bVar94 = (uint)(iVar15 * 0x10000) <= uVar58;
      if (bVar94) {
        uVar58 = uVar58 + iVar15 * -0x10000;
        iVar15 = iVar34 - iVar15;
      }
      if (uVar68 < uVar14) {
        cVar49 = '\0';
      }
      else {
        cVar49 = '\x02';
      }
      cVar49 = bVar94 + cVar49;
      piVar86[0x2f] = iVar15;
      piVar86[0x33] = uVar58;
      *(char *)(iVar45 + iVar25) = cVar49;
LAB_0038cd82:
      local_18c[-0x10] = cVar49;
      if (*(char *)((int)piVar86 + 0x3e) != '\0') goto LAB_0038e61c;
LAB_0038cd92:
      iVar15 = piVar86[0x2f];
      uVar68 = piVar86[0x30];
      uVar26 = piVar86[0x33];
      local_18c[-0x15] = '\0';
      cVar49 = (char)piVar86[0xf];
    }
    if (cVar49 == '\0') {
      uVar58 = (uint)(byte)(&DAT_0058074c)[iVar15];
      uVar68 = uVar58 + uVar68;
      iVar15 = iVar15 << uVar58;
      uVar26 = uVar26 << uVar58;
      piVar86[0x2f] = iVar15;
      if ((-1 < (int)uVar68) &&
         (puVar52 = (ushort *)piVar86[0x31], puVar52 < (ushort *)piVar86[0x32])) {
        piVar86[0x31] = (int)(puVar52 + 1);
        uVar58 = uVar68 & 0xff;
        uVar68 = uVar68 - 0x10;
        uVar26 = uVar26 | ((*puVar52 & 0xff) << 8 | (uint)(*puVar52 >> 8)) << uVar58;
      }
      piVar86[0x30] = uVar68;
      iVar45 = ((int)((uint)*(byte *)(piVar86 + 0x35) * (iVar15 + -1)) >> 8) + 1;
      if (uVar26 < (uint)(iVar45 * 0x10000)) {
        iVar15 = 0;
        piVar86[0x2f] = iVar45;
        piVar86[0x33] = uVar26;
        do {
          while( true ) {
            uVar58 = (uint)(byte)(&DAT_0058074c)[iVar45];
            bVar61 = *(byte *)((int)piVar86 + iVar15 + 0xd7);
            iVar34 = iVar45 << uVar58;
            uVar68 = uVar68 + uVar58;
            uVar26 = uVar26 << uVar58;
            piVar86[0x2f] = iVar34;
            if (-1 < (int)uVar68) {
              puVar52 = (ushort *)piVar86[0x31];
              if (puVar52 < (ushort *)piVar86[0x32]) {
                piVar86[0x31] = (int)(puVar52 + 1);
                uVar58 = uVar68 & 0xff;
                uVar68 = uVar68 - 0x10;
                uVar26 = uVar26 | ((*puVar52 & 0xff) << 8 | (uint)(*puVar52 >> 8)) << uVar58;
              }
            }
            piVar86[0x30] = uVar68;
            iVar45 = ((int)((uint)bVar61 * (iVar34 + -1)) >> 8) + 1;
            if (uVar26 < (uint)(iVar45 * 0x10000)) break;
            iVar34 = iVar34 - iVar45;
            uVar26 = uVar26 + iVar45 * -0x10000;
            piVar86[0x2f] = iVar34;
            piVar86[0x33] = uVar26;
            iVar15 = (int)(char)(&DAT_0058179d)[iVar15 * 2];
            iVar45 = iVar34;
            if (iVar15 < 1) goto LAB_0038e752;
          }
          piVar86[0x2f] = iVar45;
          piVar86[0x33] = uVar26;
          iVar15 = (int)(char)(&DAT_0058179c)[iVar15 * 2];
        } while (0 < iVar15);
LAB_0038e752:
        local_18c[-0x14] = -(char)iVar15;
        if (iVar15 == -4) {
          pcVar57 = local_18c + -0x10;
          while( true ) {
            iVar15 = 0;
            uVar58 = 0x78;
            while( true ) {
              uVar14 = (uint)(byte)(&DAT_0058074c)[iVar45];
              iVar34 = iVar45 << uVar14;
              uVar68 = uVar68 + uVar14;
              uVar26 = uVar26 << uVar14;
              piVar86[0x2f] = iVar34;
              if (-1 < (int)uVar68) {
                puVar52 = (ushort *)piVar86[0x31];
                if (puVar52 < (ushort *)piVar86[0x32]) {
                  piVar86[0x31] = (int)(puVar52 + 1);
                  uVar14 = uVar68 & 0xff;
                  uVar68 = uVar68 - 0x10;
                  uVar26 = uVar26 | ((*puVar52 & 0xff) << 8 | (uint)(*puVar52 >> 8)) << uVar14;
                }
              }
              piVar86[0x30] = uVar68;
              iVar45 = ((int)(uVar58 * (iVar34 + -1)) >> 8) + 1;
              if (uVar26 < (uint)(iVar45 * 0x10000)) {
                piVar86[0x2f] = iVar45;
                piVar86[0x33] = uVar26;
                cVar49 = (&DAT_00581180)[iVar15 * 2];
              }
              else {
                uVar26 = uVar26 + iVar45 * -0x10000;
                iVar45 = iVar34 - iVar45;
                piVar86[0x33] = uVar26;
                piVar86[0x2f] = iVar45;
                cVar49 = (&DAT_00581181)[iVar15 * 2];
              }
              iVar15 = (int)cVar49;
              if (iVar15 < 1) break;
              uVar58 = (uint)(byte)(&UNK_005817a4)[iVar15];
            }
            pcVar57 = pcVar57 + 1;
            *pcVar57 = -cVar49;
            if (local_18c == pcVar57) break;
            iVar45 = piVar86[0x2f];
            uVar68 = piVar86[0x30];
            uVar26 = piVar86[0x33];
          }
          iVar45 = piVar86[0x2f];
          uVar68 = piVar86[0x30];
          uVar26 = piVar86[0x33];
        }
        iVar15 = 0;
        do {
          while( true ) {
            uVar58 = (uint)(byte)(&DAT_0058074c)[iVar45];
            bVar61 = *(byte *)((int)piVar86 + iVar15 + 0xdb);
            iVar34 = iVar45 << uVar58;
            uVar68 = uVar68 + uVar58;
            uVar26 = uVar26 << uVar58;
            piVar86[0x2f] = iVar34;
            if (-1 < (int)uVar68) {
              puVar52 = (ushort *)piVar86[0x31];
              if (puVar52 < (ushort *)piVar86[0x32]) {
                piVar86[0x31] = (int)(puVar52 + 1);
                uVar58 = uVar68 & 0xff;
                uVar68 = uVar68 - 0x10;
                uVar26 = uVar26 | ((*puVar52 & 0xff) << 8 | (uint)(*puVar52 >> 8)) << uVar58;
              }
            }
            piVar86[0x30] = uVar68;
            iVar45 = ((int)((uint)bVar61 * (iVar34 + -1)) >> 8) + 1;
            if (uVar26 < (uint)(iVar45 * 0x10000)) break;
            uVar26 = uVar26 + iVar45 * -0x10000;
            piVar86[0x2f] = iVar34 - iVar45;
            piVar86[0x33] = uVar26;
            cVar49 = (&DAT_0058151d)[iVar15 * 2];
            iVar15 = (int)cVar49;
            iVar45 = iVar34 - iVar45;
            if (iVar15 < 1) goto LAB_0038e7e4;
          }
          piVar86[0x2f] = iVar45;
          piVar86[0x33] = uVar26;
          cVar49 = (&DAT_0058151c)[iVar15 * 2];
          iVar15 = (int)cVar49;
        } while (0 < iVar15);
LAB_0038e7e4:
        local_18c[-0x11] = -cVar49;
        local_18c[-0x13] = '\0';
        local_18c[0xb] = '\0';
        local_18c[0xc] = '\0';
        local_18c[0xd] = '\0';
        local_18c[0xe] = '\0';
        local_18c[-0x12] = '\x04';
        local_174 = (code *)&DAT_0058151c;
      }
      else {
        iVar34 = uVar26 + iVar45 * -0x10000;
        uVar58 = (uint)(byte)(&DAT_0058074c)[iVar15 - iVar45];
        piVar86[0x33] = iVar34;
        iVar45 = iVar15 - iVar45 << uVar58;
        uVar26 = iVar34 << uVar58;
        uVar68 = uVar68 + uVar58;
        piVar86[0x2f] = iVar45;
        if ((-1 < (int)uVar68) &&
           (puVar52 = (ushort *)piVar86[0x31], puVar52 < (ushort *)piVar86[0x32])) {
          piVar86[0x31] = (int)(puVar52 + 1);
          uVar58 = uVar68 & 0xff;
          uVar68 = uVar68 - 0x10;
          uVar26 = uVar26 | ((*puVar52 & 0xff) << 8 | (uint)(*puVar52 >> 8)) << uVar58;
        }
        piVar86[0x30] = uVar68;
        iVar15 = ((int)((uint)*(byte *)((int)piVar86 + 0xd5) * (iVar45 + -1)) >> 8) + 1;
        if (uVar26 < (uint)(iVar15 * 0x10000)) {
          iVar37 = 1;
          piVar86[0x2f] = iVar15;
          piVar86[0x33] = uVar26;
          local_18c[-0x13] = '\x01';
          iVar34 = 0;
        }
        else {
          iVar34 = uVar26 + iVar15 * -0x10000;
          uVar26 = (uint)(byte)(&DAT_0058074c)[iVar45 - iVar15];
          piVar86[0x33] = iVar34;
          uVar68 = uVar68 + uVar26;
          iVar45 = iVar45 - iVar15 << uVar26;
          uVar26 = iVar34 << uVar26;
          piVar86[0x2f] = iVar45;
          if ((-1 < (int)uVar68) &&
             (puVar52 = (ushort *)piVar86[0x31], puVar52 < (ushort *)piVar86[0x32])) {
            piVar86[0x31] = (int)(puVar52 + 1);
            uVar58 = uVar68 & 0xff;
            uVar68 = uVar68 - 0x10;
            uVar26 = uVar26 | ((*puVar52 & 0xff) << 8 | (uint)(*puVar52 >> 8)) << uVar58;
          }
          piVar86[0x30] = uVar68;
          iVar15 = ((int)((uint)*(byte *)((int)piVar86 + 0xd6) * (iVar45 + -1)) >> 8) + 1;
          if (uVar26 < (uint)(iVar15 * 0x10000)) {
            iVar37 = 2;
            iVar34 = 1;
            cVar49 = '\x02';
            piVar86[0x2f] = iVar15;
            piVar86[0x33] = uVar26;
          }
          else {
            iVar37 = 3;
            iVar34 = 2;
            cVar49 = '\x03';
            uVar26 = uVar26 + iVar15 * -0x10000;
            piVar86[0x2f] = iVar45 - iVar15;
            piVar86[0x33] = uVar26;
            iVar15 = iVar45 - iVar15;
          }
          local_18c[-0x13] = cVar49;
        }
        piVar86[iVar34 + 0x13] = piVar86[iVar34 + 0x13] + 1;
        cVar49 = *(char *)((int)piVar86 + iVar37 + 0x48);
        local_70 = 0;
        local_50 = 0;
        local_4c = 0;
        local_48 = 0;
        if ((byte)local_18c[0xad] == 0) {
          uVar31 = 2;
LAB_00390796:
          iVar34 = 0;
          bVar61 = local_18c[-0x73];
          iVar45 = 0;
        }
        else {
          uVar58 = *(uint *)(local_18c + 199);
          if (uVar58 == 0) {
            uVar31 = 4;
            local_70 = 2;
            goto LAB_00390796;
          }
          if (*(char *)((int)piVar86 + (byte)local_18c[0xad] + 0x48) != cVar49) {
            uVar58 = ~uVar58 & 0x80008000 ^ (~uVar58 & 0x7fff7fff) + 0x10001;
          }
          uVar31 = 2;
          local_4c = uVar58;
          iVar45 = 1;
          local_70 = 0x200;
          iVar34 = 4;
          bVar61 = local_18c[-0x73];
        }
        if (bVar61 != 0) {
          uVar58 = *(uint *)(local_18c + -0x59);
          if (uVar58 == 0) {
            local_70._1_3_ = (undefined3)(local_70 >> 8);
            local_70 = CONCAT31(local_70._1_3_,uVar31);
          }
          else {
            if (*(char *)((int)piVar86 + bVar61 + 0x48) != cVar49) {
              uVar58 = ~uVar58 & 0x80008000 ^ (~uVar58 & 0x7fff7fff) + 0x10001;
            }
            if (*(uint *)((int)&local_50 + iVar34) != uVar58) {
              iVar45 = iVar45 + 1;
              (&local_50)[iVar45] = uVar58;
            }
            *(char *)((int)&local_70 + iVar45) = *(char *)((int)&local_70 + iVar45) + '\x02';
          }
        }
        if ((byte)local_18c[0x4d] == 0) {
LAB_00390426:
          bVar61 = (byte)local_70;
        }
        else {
          uVar58 = *(uint *)(local_18c + 0x67);
          if (uVar58 != 0) {
            if (*(char *)((int)piVar86 + (byte)local_18c[0x4d] + 0x48) != cVar49) {
              uVar58 = ~uVar58 & 0x80008000 ^ (~uVar58 & 0x7fff7fff) + 0x10001;
            }
            iVar34 = iVar45;
            if ((&local_50)[iVar45] != uVar58) {
              iVar34 = iVar45 + 1;
              (&local_4c)[iVar45] = uVar58;
            }
            *(char *)((int)&local_70 + iVar34) = *(char *)((int)&local_70 + iVar34) + '\x01';
            goto LAB_00390426;
          }
          bVar61 = (byte)local_70 + 1;
          local_70 = CONCAT31(local_70._1_3_,bVar61);
        }
        uVar58 = local_4c;
        pcVar46 = (code *)(uint)bVar61;
        uVar14 = (uint)(byte)(&DAT_0058074c)[iVar15];
        uVar68 = uVar14 + uVar68;
        iVar15 = iVar15 << uVar14;
        local_18c[-0x12] = '\x04';
        uVar26 = uVar26 << uVar14;
        iVar45 = *(int *)(&DAT_00581820 + (int)pcVar46 * 0x10);
        piVar86[0x2f] = iVar15;
        if ((-1 < (int)uVar68) &&
           (puVar52 = (ushort *)piVar86[0x31], puVar52 < (ushort *)piVar86[0x32])) {
          piVar86[0x31] = (int)(puVar52 + 1);
          uVar14 = uVar68 & 0xff;
          uVar68 = uVar68 - 0x10;
          uVar26 = uVar26 | ((*puVar52 & 0xff) << 8 | (uint)(*puVar52 >> 8)) << uVar14;
        }
        piVar86[0x30] = uVar68;
        iVar45 = (iVar45 * (iVar15 + -1) >> 8) + 1;
        local_174 = pcVar46;
        if (uVar26 < (uint)(iVar45 * 0x10000)) {
          piVar86[0x2f] = iVar45;
          piVar86[0x33] = uVar26;
          local_18c[-0x14] = '\x05';
          local_18c[7] = '\0';
          local_18c[8] = '\0';
          local_18c[9] = '\0';
          local_18c[10] = '\0';
          local_18c[0xb] = '\0';
          local_18c[0xc] = '\0';
          local_18c[0xd] = '\0';
          local_18c[0xe] = '\0';
        }
        else {
          iVar15 = iVar15 - iVar45;
          piVar86[0x2f] = iVar15;
          iVar45 = uVar26 + iVar45 * -0x10000;
          piVar86[0x33] = iVar45;
          local_18c[-0x14] = '\x06';
          pcVar60 = (code *)(local_70 >> 8 & 0xff);
          if ((local_70._3_1_ != '\0') && (local_4c == local_44)) {
            pcVar28 = pcVar60 + 1;
            pcVar60 = (code *)((uint)pcVar28 & 0xff);
            local_70._0_2_ = CONCAT11((char)pcVar28,(byte)local_70);
          }
          pcVar39 = (code *)(uint)local_70._2_1_;
          pcVar28 = pcVar60;
          if (pcVar60 < pcVar39) {
            local_70._0_2_ = CONCAT11(local_70._2_1_,(byte)local_70);
            local_70 = CONCAT22(CONCAT11(local_70._3_1_,(char)pcVar60),(undefined2)local_70);
            local_4c = local_48;
            local_48 = uVar58;
            pcVar28 = pcVar39;
            pcVar39 = pcVar60;
          }
          uVar26 = (uint)(byte)(&DAT_0058074c)[iVar15];
          uVar68 = uVar68 + uVar26;
          iVar15 = iVar15 << uVar26;
          uVar26 = iVar45 << uVar26;
          iVar45 = *(int *)(&DAT_00581824 + (int)pcVar28 * 0x10);
          piVar86[0x2f] = iVar15;
          if ((-1 < (int)uVar68) &&
             (puVar52 = (ushort *)piVar86[0x31], puVar52 < (ushort *)piVar86[0x32])) {
            piVar86[0x31] = (int)(puVar52 + 1);
            uVar58 = uVar68 & 0xff;
            uVar68 = uVar68 - 0x10;
            uVar26 = uVar26 | ((*puVar52 & 0xff) << 8 | (uint)(*puVar52 >> 8)) << uVar58;
          }
          piVar86[0x30] = uVar68;
          iVar45 = (iVar45 * (iVar15 + -1) >> 8) + 1;
          if (uVar26 < (uint)(iVar45 * 0x10000)) {
            piVar86[0x2f] = iVar45;
            piVar86[0x33] = uVar26;
            sVar9 = (short)piVar86[0x10];
            if (((short)piVar86[0x10] <= (short)local_4c) &&
               (sVar9 = (short)piVar86[0x11], (short)local_4c <= (short)piVar86[0x11])) {
              sVar9 = (short)local_4c;
            }
            *(short *)(local_18c + 7) = sVar9;
            sVar9 = *(short *)((int)piVar86 + 0x46);
            sVar21 = local_4c._2_2_;
            sVar22 = *(short *)((int)piVar86 + 0x42);
            if (*(short *)((int)piVar86 + 0x42) <= local_4c._2_2_) {
LAB_003910a2:
              sVar22 = sVar9;
              if (sVar21 <= sVar9) {
                sVar22 = sVar21;
              }
            }
          }
          else {
            iVar34 = uVar26 + iVar45 * -0x10000;
            piVar86[0x33] = iVar34;
            uVar26 = (uint)(byte)(&DAT_0058074c)[iVar15 - iVar45];
            uVar68 = uVar68 + uVar26;
            iVar45 = iVar15 - iVar45 << uVar26;
            iVar15 = *(int *)(&UNK_00581828 + (int)pcVar39 * 0x10);
            uVar26 = iVar34 << uVar26;
            piVar86[0x2f] = iVar45;
            if ((-1 < (int)uVar68) &&
               (puVar52 = (ushort *)piVar86[0x31], puVar52 < (ushort *)piVar86[0x32])) {
              piVar86[0x31] = (int)(puVar52 + 1);
              uVar58 = uVar68 & 0xff;
              uVar68 = uVar68 - 0x10;
              uVar26 = uVar26 | ((*puVar52 & 0xff) << 8 | (uint)(*puVar52 >> 8)) << uVar58;
            }
            piVar86[0x30] = uVar68;
            iVar15 = (iVar15 * (iVar45 + -1) >> 8) + 1;
            if ((uint)(iVar15 * 0x10000) <= uVar26) {
              local_174 = (code *)(uVar26 + iVar15 * -0x10000);
              sVar9 = (short)piVar86[0x10];
              piVar86[0x33] = (int)local_174;
              sVar22 = *(short *)(&local_50 + (pcVar46 <= pcVar28));
              if ((sVar9 <= sVar22) &&
                 (sVar9 = (short)piVar86[0x11], sVar22 <= (short)piVar86[0x11])) {
                sVar9 = sVar22;
              }
              *(short *)(local_18c + 7) = sVar9;
              sVar9 = *(short *)((int)&local_50 + (uint)(pcVar46 <= pcVar28) * 4 + 2);
              sVar22 = *(short *)((int)piVar86 + 0x42);
              if ((*(short *)((int)piVar86 + 0x42) <= sVar9) &&
                 (sVar22 = *(short *)((int)piVar86 + 0x46), sVar9 <= *(short *)((int)piVar86 + 0x46)
                 )) {
                sVar22 = sVar9;
              }
              *(short *)(local_18c + 9) = sVar22;
              uVar26 = (uint)(local_18c[0xac] == '\a');
              if (local_18c[-0x74] == '\a') {
                uVar26 = uVar26 + 1;
              }
              uVar58 = (uint)(byte)(&DAT_0058074c)[iVar45 - iVar15];
              uVar68 = uVar68 + uVar58;
              iVar15 = iVar45 - iVar15 << uVar58;
              uVar58 = (int)local_174 << uVar58;
              iVar45 = *(int *)(&DAT_0058182c +
                               ((uint)(local_18c[0x4c] == '\a') + uVar26 * 2) * 0x10);
              piVar86[0x2f] = iVar15;
              if ((-1 < (int)uVar68) &&
                 (puVar52 = (ushort *)piVar86[0x31], puVar52 < (ushort *)piVar86[0x32])) {
                piVar86[0x31] = (int)(puVar52 + 1);
                uVar26 = uVar68 & 0xff;
                uVar68 = uVar68 - 0x10;
                uVar58 = uVar58 | ((*puVar52 & 0xff) << 8 | (uint)(*puVar52 >> 8)) << uVar26;
              }
              piVar86[0x30] = uVar68;
              iVar45 = (iVar45 * (iVar15 + -1) >> 8) + 1;
              if ((uint)(iVar45 * 0x10000) <= uVar58) {
                iVar34 = uVar58 + iVar45 * -0x10000;
                piVar86[0x33] = iVar34;
                psVar79 = (short *)(local_18c + 0xb);
                bVar61 = local_18c[0xae];
                bVar5 = local_18c[-0x72];
                uVar58 = (uint)(byte)(&DAT_0058074c)[iVar15 - iVar45];
                uVar68 = uVar68 + uVar58;
                local_18c[-0x14] = '\a';
                uVar26 = iVar34 << uVar58;
                iVar45 = iVar15 - iVar45 << uVar58;
                piVar86[0x2f] = iVar45;
                if ((-1 < (int)uVar68) &&
                   (puVar52 = (ushort *)piVar86[0x31], puVar52 < (ushort *)piVar86[0x32])) {
                  piVar86[0x31] = (int)(puVar52 + 1);
                  uVar58 = uVar68 & 0xff;
                  uVar68 = uVar68 - 0x10;
                  uVar26 = uVar26 | ((*puVar52 & 0xff) << 8 | (uint)(*puVar52 >> 8)) << uVar58;
                }
                piVar86[0x30] = uVar68;
                iVar15 = ((iVar45 + -1) * 0x6e >> 8) + 1;
                if (uVar26 < (uint)(iVar15 * 0x10000)) {
                  iVar45 = 0xf;
                  iVar34 = 0x30;
                  cVar49 = '\x03';
                  piVar86[0x2f] = iVar15;
                  piVar86[0x33] = uVar26;
                  local_178 = (byte *)0x10;
                }
                else {
                  iVar34 = uVar26 + iVar15 * -0x10000;
                  piVar86[0x33] = iVar34;
                  uVar26 = (uint)(byte)(&DAT_0058074c)[iVar45 - iVar15];
                  uVar68 = uVar68 + uVar26;
                  iVar45 = iVar45 - iVar15 << uVar26;
                  uVar26 = iVar34 << uVar26;
                  piVar86[0x2f] = iVar45;
                  if ((-1 < (int)uVar68) &&
                     (puVar52 = (ushort *)piVar86[0x31], puVar52 < (ushort *)piVar86[0x32])) {
                    piVar86[0x31] = (int)(puVar52 + 1);
                    uVar58 = uVar68 & 0xff;
                    uVar68 = uVar68 - 0x10;
                    uVar26 = uVar26 | ((*puVar52 & 0xff) << 8 | (uint)(*puVar52 >> 8)) << uVar58;
                  }
                  piVar86[0x30] = uVar68;
                  iVar15 = ((iVar45 + -1) * 0x6f >> 8) + 1;
                  if ((uint)(iVar15 * 0x10000) <= uVar26) {
                    iVar34 = uVar26 + iVar15 * -0x10000;
                    piVar86[0x33] = iVar34;
                    uVar26 = (uint)(byte)(&DAT_0058074c)[iVar45 - iVar15];
                    uVar68 = uVar68 + uVar26;
                    iVar45 = iVar45 - iVar15 << uVar26;
                    uVar26 = iVar34 << uVar26;
                    piVar86[0x2f] = iVar45;
                    if ((-1 < (int)uVar68) &&
                       (puVar52 = (ushort *)piVar86[0x31], puVar52 < (ushort *)piVar86[0x32])) {
                      piVar86[0x31] = (int)(puVar52 + 1);
                      uVar58 = uVar68 & 0xff;
                      uVar68 = uVar68 - 0x10;
                      uVar26 = uVar26 | ((*puVar52 & 0xff) << 8 | (uint)(*puVar52 >> 8)) << uVar58;
                    }
                    piVar86[0x30] = uVar68;
                    iVar15 = ((iVar45 + -1) * 0x96 >> 8) + 1;
                    bVar94 = (uint)(iVar15 * 0x10000) <= uVar26;
                    if (bVar94) {
                      uVar26 = uVar26 + iVar15 * -0x10000;
                      iVar34 = 0x10;
                      iVar15 = iVar45 - iVar15;
                    }
                    else {
                      iVar34 = 0;
                    }
                    piVar86[0x2f] = iVar15;
                    piVar86[0x33] = uVar26;
                    local_178 = (byte *)(uint)(byte)(&DAT_00581808)[bVar94];
                    local_18c[-0x12] = bVar94;
                    iVar45 = (int)local_178 - 1;
                    goto LAB_0039159a;
                  }
                  iVar45 = 3;
                  iVar34 = 0x20;
                  cVar49 = '\x02';
                  piVar86[0x2f] = iVar15;
                  piVar86[0x33] = uVar26;
                  local_178 = (byte *)0x4;
                }
                local_18c[-0x12] = cVar49;
LAB_0039159a:
                local_188 = (code *)(&DAT_005817c8 + iVar34);
                psVar80 = psVar79;
                puVar85 = &UNK_005817c7 + iVar34;
                do {
                  uVar58 = (uint)(byte)puVar85[1];
                  if ((puVar85[1] & 3) == 0) {
                    pcVar46 = *(code **)(local_18c +
                                        (uint)(byte)(&UNK_0058155f)[uVar58 + (uint)bVar5 * 0x10] * 4
                                        + -0x55);
                  }
                  else {
                    pcVar46 = *(code **)(psVar79 +
                                        (uint)(byte)(&DAT_0058155c)[uVar58 + iVar34 + -1] * 2);
                  }
                  if (uVar58 < 4) {
                    local_174 = *(code **)(local_18c +
                                          (uint)(byte)(&DAT_00581568)[uVar58 + (uint)bVar61 * 0x10]
                                          * 4 + 0xcb);
                  }
                  else {
                    local_174 = *(code **)(psVar79 +
                                          (uint)(byte)(&DAT_0058155c)[uVar58 + iVar34 + -4] * 2);
                  }
                  if (pcVar46 == local_174) {
                    if (pcVar46 == (code *)0x0) {
                      iVar37 = 0xc;
                    }
                    else {
                      iVar37 = 9;
                    }
                    puVar87 = &DAT_0058180c + iVar37;
                    uVar58 = (uint)(byte)(&DAT_0058180c)[iVar37];
                  }
                  else if (local_174 == (code *)0x0) {
                    uVar58 = 0xb3;
                    puVar87 = local_78;
                  }
                  else {
                    if (pcVar46 == (code *)0x0) {
                      iVar37 = 3;
                    }
                    else {
                      iVar37 = 0;
                    }
                    uVar58 = (uint)(byte)(&DAT_0058180c)[iVar37];
                    puVar87 = &DAT_0058180c + iVar37;
                  }
                  uVar14 = (uint)(byte)(&DAT_0058074c)[iVar15];
                  iVar15 = iVar15 << uVar14;
                  uVar26 = uVar26 << uVar14;
                  uVar14 = uVar14 + uVar68;
                  piVar86[0x2f] = iVar15;
                  if ((-1 < (int)uVar14) &&
                     (puVar52 = (ushort *)piVar86[0x31], puVar52 < (ushort *)piVar86[0x32])) {
                    piVar86[0x31] = (int)(puVar52 + 1);
                    uVar68 = uVar14 & 0xff;
                    uVar14 = uVar14 - 0x10;
                    uVar26 = uVar26 | ((*puVar52 & 0xff) << 8 | (uint)(*puVar52 >> 8)) << uVar68;
                  }
                  piVar86[0x30] = uVar14;
                  iVar37 = ((int)(uVar58 * (iVar15 + -1)) >> 8) + 1;
                  if (uVar26 < (uint)(iVar37 * 0x10000)) {
                    piVar86[0x2f] = iVar37;
                    piVar86[0x33] = uVar26;
                    *(code **)psVar80 = pcVar46;
                  }
                  else {
                    iVar15 = iVar15 - iVar37;
                    iVar37 = uVar26 + iVar37 * -0x10000;
                    piVar86[0x2f] = iVar15;
                    uVar26 = (uint)(byte)(&DAT_0058074c)[iVar15];
                    piVar86[0x33] = iVar37;
                    uVar14 = uVar14 + uVar26;
                    bVar4 = puVar87[1];
                    iVar15 = iVar15 << uVar26;
                    uVar26 = iVar37 << uVar26;
                    piVar86[0x2f] = iVar15;
                    if ((-1 < (int)uVar14) &&
                       (puVar52 = (ushort *)piVar86[0x31], puVar52 < (ushort *)piVar86[0x32])) {
                      piVar86[0x31] = (int)(puVar52 + 1);
                      uVar68 = uVar14 & 0xff;
                      uVar14 = uVar14 - 0x10;
                      uVar26 = uVar26 | ((*puVar52 & 0xff) << 8 | (uint)(*puVar52 >> 8)) << uVar68;
                    }
                    piVar86[0x30] = uVar14;
                    iVar37 = ((int)((uint)bVar4 * (iVar15 + -1)) >> 8) + 1;
                    if (uVar26 < (uint)(iVar37 * 0x10000)) {
                      piVar86[0x2f] = iVar37;
                      piVar86[0x33] = uVar26;
                      *(code **)psVar80 = local_174;
                    }
                    else {
                      iVar15 = iVar15 - iVar37;
                      iVar37 = uVar26 + iVar37 * -0x10000;
                      piVar86[0x2f] = iVar15;
                      uVar26 = (uint)(byte)(&DAT_0058074c)[iVar15];
                      piVar86[0x33] = iVar37;
                      uVar14 = uVar14 + uVar26;
                      bVar4 = puVar87[2];
                      iVar15 = iVar15 << uVar26;
                      local_174 = (code *)(iVar37 << uVar26);
                      piVar86[0x2f] = iVar15;
                      if ((-1 < (int)uVar14) &&
                         (puVar52 = (ushort *)piVar86[0x31], puVar52 < (ushort *)piVar86[0x32])) {
                        piVar86[0x31] = (int)(puVar52 + 1);
                        uVar26 = uVar14 & 0xff;
                        uVar14 = uVar14 - 0x10;
                        local_174 = (code *)((uint)local_174 |
                                            ((*puVar52 & 0xff) << 8 | (uint)(*puVar52 >> 8)) <<
                                            uVar26);
                      }
                      piVar86[0x30] = uVar14;
                      iVar37 = ((int)((uint)bVar4 * (iVar15 + -1)) >> 8) + 1;
                      if (local_174 < (code *)(iVar37 * 0x10000)) {
                        piVar86[0x2f] = iVar37;
                        piVar86[0x33] = (int)local_174;
                        psVar80[0] = 0;
                        psVar80[1] = 0;
                      }
                      else {
                        sVar9 = *(short *)(local_18c + 9);
                        uVar26 = (uint)(byte)(&DAT_0058074c)[iVar15 - iVar37];
                        piVar86[0x33] = (int)(local_174 + iVar37 * -0x10000);
                        iVar15 = iVar15 - iVar37 << uVar26;
                        uVar68 = (int)(local_174 + iVar37 * -0x10000) << uVar26;
                        uVar14 = uVar14 + uVar26;
                        piVar86[0x2f] = iVar15;
                        if ((-1 < (int)uVar14) &&
                           (puVar52 = (ushort *)piVar86[0x31], puVar52 < (ushort *)piVar86[0x32])) {
                          piVar86[0x31] = (int)(puVar52 + 1);
                          uVar26 = uVar14 & 0xff;
                          uVar14 = uVar14 - 0x10;
                          uVar68 = uVar68 | ((*puVar52 & 0xff) << 8 | (uint)(*puVar52 >> 8)) <<
                                            uVar26;
                        }
                        piVar86[0x30] = uVar14;
                        iVar37 = (int)((uint)*(byte *)((int)piVar86 + 0x91e) * (iVar15 + -1)) >> 8;
                        iVar38 = iVar37 + 1;
                        if (uVar68 < (uint)(iVar38 * 0x10000)) {
                          uVar26 = (uint)(byte)(&DAT_0058074d)[iVar37];
                          piVar86[0x33] = uVar68;
                          uVar14 = uVar14 + uVar26;
                          iVar38 = iVar38 << uVar26;
                          uVar68 = uVar68 << uVar26;
                          piVar86[0x2f] = iVar38;
                          if ((-1 < (int)uVar14) &&
                             (puVar52 = (ushort *)piVar86[0x31], puVar52 < (ushort *)piVar86[0x32]))
                          {
                            piVar86[0x31] = (int)(puVar52 + 1);
                            uVar26 = uVar14 & 0xff;
                            uVar14 = uVar14 - 0x10;
                            uVar68 = uVar68 | ((*puVar52 & 0xff) << 8 | (uint)(*puVar52 >> 8)) <<
                                              uVar26;
                          }
                          piVar86[0x30] = uVar14;
                          iVar15 = ((int)((uint)*(byte *)(piVar86 + 0x248) * (iVar38 + -1)) >> 8) +
                                   1;
                          uVar26 = iVar15 * 0x10000;
                          if (uVar68 < (uint)(iVar15 * 0x10000)) {
                            uVar58 = uVar68;
                          }
                          else {
                            iVar37 = iVar15 * -0x10000;
                            iVar15 = iVar38 - iVar15;
                            uVar58 = uVar68 + iVar37;
                          }
                          uVar16 = (uint)(byte)(&DAT_0058074c)[iVar15];
                          if (uVar68 < uVar26) {
                            iVar37 = 0;
                          }
                          else {
                            iVar37 = 3;
                          }
                          piVar86[0x2f] = iVar15;
                          piVar86[0x33] = uVar58;
                          bVar4 = *(byte *)((int)piVar86 + iVar37 + 0x921);
                          if (uVar68 < uVar26) {
                            sVar22 = 0;
                          }
                          else {
                            sVar22 = 4;
                          }
                          uVar14 = uVar14 + uVar16;
                          uVar26 = iVar15 << uVar16;
                          uVar58 = uVar58 << uVar16;
                          piVar86[0x2f] = uVar26;
                          if ((-1 < (int)uVar14) &&
                             (puVar52 = (ushort *)piVar86[0x31], puVar52 < (ushort *)piVar86[0x32]))
                          {
                            piVar86[0x31] = (int)(puVar52 + 1);
                            uVar68 = uVar14 & 0xff;
                            uVar14 = uVar14 - 0x10;
                            uVar58 = uVar58 | ((*puVar52 & 0xff) << 8 | (uint)(*puVar52 >> 8)) <<
                                              uVar68;
                          }
                          piVar86[0x30] = uVar14;
                          iVar15 = ((int)((uint)bVar4 * (uVar26 - 1)) >> 8) + 1;
                          uVar68 = iVar15 * 0x10000;
                          bVar94 = uVar68 <= uVar58;
                          if (bVar94) {
                            iVar38 = uVar26 - iVar15;
                            uVar26 = uVar58 + iVar15 * -0x10000;
                            iVar15 = iVar38;
                          }
                          uVar16 = (uint)(byte)(&DAT_0058074c)[iVar15];
                          if (uVar58 < uVar68) {
                            sVar21 = 0;
                          }
                          else {
                            sVar21 = 2;
                            uVar58 = uVar26;
                          }
                          uVar14 = uVar14 + uVar16;
                          piVar86[0x2f] = iVar15;
                          piVar86[0x33] = uVar58;
                          iVar15 = iVar15 << uVar16;
                          bVar4 = *(byte *)((int)piVar86 + (uint)bVar94 + iVar37 + 0x922);
                          uVar62 = sVar22 + sVar21;
                          uVar58 = uVar58 << uVar16;
                          piVar86[0x2f] = iVar15;
                          if ((-1 < (int)uVar14) &&
                             (puVar52 = (ushort *)piVar86[0x31], puVar52 < (ushort *)piVar86[0x32]))
                          {
                            piVar86[0x31] = (int)(puVar52 + 1);
                            uVar26 = uVar14 & 0xff;
                            uVar14 = uVar14 - 0x10;
                            uVar58 = uVar58 | ((*puVar52 & 0xff) << 8 | (uint)(*puVar52 >> 8)) <<
                                              uVar26;
                          }
                          piVar86[0x30] = uVar14;
                          iVar37 = ((int)((uint)bVar4 * (iVar15 + -1)) >> 8) + 1;
                          if ((uint)(iVar37 * 0x10000) <= uVar58) {
                            uVar62 = uVar62 + 1;
                            piVar86[0x2f] = iVar15 - iVar37;
                            piVar86[0x33] = uVar58 + iVar37 * -0x10000;
                            goto LAB_0039196a;
                          }
                          piVar86[0x2f] = iVar37;
                          piVar86[0x33] = uVar58;
                          if (uVar62 != 0) goto LAB_0039196a;
                        }
                        else {
                          iVar37 = uVar68 + iVar38 * -0x10000;
                          piVar86[0x33] = iVar37;
                          uVar68 = (uint)(byte)(&DAT_0058074c)[iVar15 - iVar38];
                          iVar15 = iVar15 - iVar38 << uVar68;
                          uVar26 = iVar37 << uVar68;
                          uVar14 = uVar14 + uVar68;
                          piVar86[0x2f] = iVar15;
                          if ((-1 < (int)uVar14) &&
                             (puVar52 = (ushort *)piVar86[0x31], puVar52 < (ushort *)piVar86[0x32]))
                          {
                            piVar86[0x31] = (int)(puVar52 + 1);
                            uVar68 = uVar14 & 0xff;
                            uVar14 = uVar14 - 0x10;
                            uVar26 = uVar26 | ((*puVar52 & 0xff) << 8 | (uint)(*puVar52 >> 8)) <<
                                              uVar68;
                          }
                          piVar86[0x30] = uVar14;
                          iVar37 = ((int)((uint)*(byte *)((int)piVar86 + 0x927) * (iVar15 + -1)) >>
                                   8) + 1;
                          bVar94 = (uint)(iVar37 * 0x10000) <= uVar26;
                          if (bVar94) {
                            uVar26 = uVar26 + iVar37 * -0x10000;
                            iVar37 = iVar15 - iVar37;
                          }
                          uVar68 = (uint)(byte)(&DAT_0058074c)[iVar37];
                          piVar86[0x33] = uVar26;
                          uVar14 = uVar14 + uVar68;
                          iVar37 = iVar37 << uVar68;
                          uVar26 = uVar26 << uVar68;
                          piVar86[0x2f] = iVar37;
                          if ((-1 < (int)uVar14) &&
                             (puVar52 = (ushort *)piVar86[0x31], puVar52 < (ushort *)piVar86[0x32]))
                          {
                            piVar86[0x31] = (int)(puVar52 + 1);
                            uVar68 = uVar14 & 0xff;
                            uVar14 = uVar14 - 0x10;
                            uVar26 = uVar26 | ((*puVar52 & 0xff) << 8 | (uint)(*puVar52 >> 8)) <<
                                              uVar68;
                          }
                          piVar86[0x30] = uVar14;
                          iVar15 = ((int)((uint)*(byte *)(piVar86 + 0x24a) * (iVar37 + -1)) >> 8) +
                                   1;
                          bVar95 = (uint)(iVar15 * 0x10000) <= uVar26;
                          if (bVar95) {
                            uVar26 = uVar26 + iVar15 * -0x10000;
                            iVar15 = iVar37 - iVar15;
                          }
                          uVar68 = (uint)(byte)(&DAT_0058074c)[iVar15];
                          piVar86[0x33] = uVar26;
                          iVar15 = iVar15 << uVar68;
                          uVar26 = uVar26 << uVar68;
                          uVar14 = uVar14 + uVar68;
                          piVar86[0x2f] = iVar15;
                          if ((-1 < (int)uVar14) &&
                             (puVar52 = (ushort *)piVar86[0x31], puVar52 < (ushort *)piVar86[0x32]))
                          {
                            piVar86[0x31] = (int)(puVar52 + 1);
                            uVar68 = uVar14 & 0xff;
                            uVar14 = uVar14 - 0x10;
                            uVar26 = uVar26 | ((*puVar52 & 0xff) << 8 | (uint)(*puVar52 >> 8)) <<
                                              uVar68;
                          }
                          piVar86[0x30] = uVar14;
                          iVar37 = ((int)((uint)*(byte *)((int)piVar86 + 0x929) * (iVar15 + -1)) >>
                                   8) + 1;
                          bVar96 = (uint)(iVar37 * 0x10000) <= uVar26;
                          if (bVar96) {
                            uVar26 = uVar26 + iVar37 * -0x10000;
                            iVar37 = iVar15 - iVar37;
                          }
                          uVar68 = (uint)(byte)(&DAT_0058074c)[iVar37];
                          piVar86[0x33] = uVar26;
                          uVar14 = uVar68 + uVar14;
                          iVar37 = iVar37 << uVar68;
                          uVar26 = uVar26 << uVar68;
                          piVar86[0x2f] = iVar37;
                          if ((-1 < (int)uVar14) &&
                             (puVar52 = (ushort *)piVar86[0x31], puVar52 < (ushort *)piVar86[0x32]))
                          {
                            piVar86[0x31] = (int)(puVar52 + 1);
                            uVar68 = uVar14 & 0xff;
                            uVar14 = uVar14 - 0x10;
                            uVar26 = uVar26 | ((*puVar52 & 0xff) << 8 | (uint)(*puVar52 >> 8)) <<
                                              uVar68;
                          }
                          piVar86[0x30] = uVar14;
                          iVar15 = ((int)((uint)*(byte *)(piVar86 + 0x24c) * (iVar37 + -1)) >> 8) +
                                   1;
                          bVar97 = (uint)(iVar15 * 0x10000) <= uVar26;
                          if (bVar97) {
                            uVar26 = uVar26 + iVar15 * -0x10000;
                            iVar15 = iVar37 - iVar15;
                          }
                          uVar68 = (uint)(byte)(&DAT_0058074c)[iVar15];
                          piVar86[0x33] = uVar26;
                          uVar14 = uVar14 + uVar68;
                          iVar15 = iVar15 << uVar68;
                          uVar26 = uVar26 << uVar68;
                          piVar86[0x2f] = iVar15;
                          if ((-1 < (int)uVar14) &&
                             (puVar52 = (ushort *)piVar86[0x31], puVar52 < (ushort *)piVar86[0x32]))
                          {
                            piVar86[0x31] = (int)(puVar52 + 1);
                            uVar68 = uVar14 & 0xff;
                            uVar14 = uVar14 - 0x10;
                            uVar26 = uVar26 | ((*puVar52 & 0xff) << 8 | (uint)(*puVar52 >> 8)) <<
                                              uVar68;
                          }
                          piVar86[0x30] = uVar14;
                          iVar37 = ((int)((uint)*(byte *)((int)piVar86 + 0x92f) * (iVar15 + -1)) >>
                                   8) + 1;
                          bVar98 = (uint)(iVar37 * 0x10000) <= uVar26;
                          if (bVar98) {
                            uVar26 = uVar26 + iVar37 * -0x10000;
                            iVar37 = iVar15 - iVar37;
                          }
                          uVar68 = (uint)(byte)(&DAT_0058074c)[iVar37];
                          piVar86[0x33] = uVar26;
                          uVar14 = uVar14 + uVar68;
                          iVar37 = iVar37 << uVar68;
                          uVar26 = uVar26 << uVar68;
                          piVar86[0x2f] = iVar37;
                          if ((-1 < (int)uVar14) &&
                             (puVar52 = (ushort *)piVar86[0x31], puVar52 < (ushort *)piVar86[0x32]))
                          {
                            piVar86[0x31] = (int)(puVar52 + 1);
                            uVar68 = uVar14 & 0xff;
                            uVar14 = uVar14 - 0x10;
                            uVar26 = uVar26 | ((*puVar52 & 0xff) << 8 | (uint)(*puVar52 >> 8)) <<
                                              uVar68;
                          }
                          piVar86[0x30] = uVar14;
                          iVar15 = ((int)((uint)*(byte *)((int)piVar86 + 0x92e) * (iVar37 + -1)) >>
                                   8) + 1;
                          bVar99 = (uint)(iVar15 * 0x10000) <= uVar26;
                          if (bVar99) {
                            uVar26 = uVar26 + iVar15 * -0x10000;
                            iVar15 = iVar37 - iVar15;
                          }
                          uVar68 = (uint)(byte)(&DAT_0058074c)[iVar15];
                          piVar86[0x33] = uVar26;
                          uVar14 = uVar14 + uVar68;
                          iVar15 = iVar15 << uVar68;
                          uVar26 = uVar26 << uVar68;
                          piVar86[0x2f] = iVar15;
                          if ((-1 < (int)uVar14) &&
                             (puVar52 = (ushort *)piVar86[0x31], puVar52 < (ushort *)piVar86[0x32]))
                          {
                            piVar86[0x31] = (int)(puVar52 + 1);
                            uVar68 = uVar14 & 0xff;
                            uVar14 = uVar14 - 0x10;
                            uVar26 = uVar26 | ((*puVar52 & 0xff) << 8 | (uint)(*puVar52 >> 8)) <<
                                              uVar68;
                          }
                          piVar86[0x30] = uVar14;
                          iVar37 = ((int)((uint)*(byte *)((int)piVar86 + 0x92d) * (iVar15 + -1)) >>
                                   8) + 1;
                          bVar100 = (uint)(iVar37 * 0x10000) <= uVar26;
                          if (bVar100) {
                            uVar26 = uVar26 + iVar37 * -0x10000;
                            iVar37 = iVar15 - iVar37;
                          }
                          uVar68 = (uint)(byte)(&DAT_0058074c)[iVar37];
                          piVar86[0x33] = uVar26;
                          uVar14 = uVar14 + uVar68;
                          iVar37 = iVar37 << uVar68;
                          uVar26 = uVar26 << uVar68;
                          piVar86[0x2f] = iVar37;
                          if ((-1 < (int)uVar14) &&
                             (puVar52 = (ushort *)piVar86[0x31], puVar52 < (ushort *)piVar86[0x32]))
                          {
                            piVar86[0x31] = (int)(puVar52 + 1);
                            uVar68 = uVar14 & 0xff;
                            uVar14 = uVar14 - 0x10;
                            uVar26 = uVar26 | ((*puVar52 & 0xff) << 8 | (uint)(*puVar52 >> 8)) <<
                                              uVar68;
                          }
                          piVar86[0x30] = uVar14;
                          iVar15 = ((int)((uint)*(byte *)(piVar86 + 0x24b) * (iVar37 + -1)) >> 8) +
                                   1;
                          bVar101 = (uint)(iVar15 * 0x10000) <= uVar26;
                          if (bVar101) {
                            uVar26 = uVar26 + iVar15 * -0x10000;
                            iVar15 = iVar37 - iVar15;
                          }
                          uVar68 = (uint)(byte)(&DAT_0058074c)[iVar15];
                          uVar62 = (ushort)bVar94 + (ushort)bVar95 * 2 + (ushort)bVar96 * 4 +
                                   (ushort)bVar97 * 0x200 + (ushort)bVar98 * 0x100 +
                                   (ushort)bVar99 * 0x80 + (ushort)bVar100 * 0x40 +
                                   (ushort)bVar101 * 0x20;
                          piVar86[0x33] = uVar26;
                          uVar14 = uVar14 + uVar68;
                          iVar15 = iVar15 << uVar68;
                          uVar26 = uVar26 << uVar68;
                          piVar86[0x2f] = iVar15;
                          if ((-1 < (int)uVar14) &&
                             (puVar52 = (ushort *)piVar86[0x31], puVar52 < (ushort *)piVar86[0x32]))
                          {
                            piVar86[0x31] = (int)(puVar52 + 1);
                            uVar68 = uVar14 & 0xff;
                            uVar14 = uVar14 - 0x10;
                            uVar26 = uVar26 | ((*puVar52 & 0xff) << 8 | (uint)(*puVar52 >> 8)) <<
                                              uVar68;
                          }
                          piVar86[0x30] = uVar14;
                          iVar37 = ((int)((uint)*(byte *)((int)piVar86 + 0x92b) * (iVar15 + -1)) >>
                                   8) + 1;
                          if (uVar26 < (uint)(iVar37 * 0x10000)) {
                            piVar86[0x2f] = iVar37;
                            piVar86[0x33] = uVar26;
                            if ((uVar62 & 0xfff0) != 0) goto LAB_003923a0;
                          }
                          else {
                            uVar62 = uVar62 + 0x10;
                            uVar26 = uVar26 + iVar37 * -0x10000;
                            piVar86[0x33] = uVar26;
                            iVar37 = iVar15 - iVar37;
LAB_003923a0:
                            uVar68 = (uint)(byte)(&DAT_0058074c)[iVar37];
                            uVar14 = uVar68 + uVar14;
                            iVar37 = iVar37 << uVar68;
                            uVar26 = uVar26 << uVar68;
                            piVar86[0x2f] = iVar37;
                            if ((-1 < (int)uVar14) &&
                               (puVar52 = (ushort *)piVar86[0x31], puVar52 < (ushort *)piVar86[0x32]
                               )) {
                              piVar86[0x31] = (int)(puVar52 + 1);
                              uVar68 = uVar14 & 0xff;
                              uVar14 = uVar14 - 0x10;
                              uVar26 = uVar26 | ((*puVar52 & 0xff) << 8 | (uint)(*puVar52 >> 8)) <<
                                                uVar68;
                            }
                            piVar86[0x30] = uVar14;
                            iVar15 = ((int)((uint)*(byte *)((int)piVar86 + 0x92a) * (iVar37 + -1))
                                     >> 8) + 1;
                            if (uVar26 < (uint)(iVar15 * 0x10000)) {
                              piVar86[0x2f] = iVar15;
                              piVar86[0x33] = uVar26;
                              goto LAB_0039196a;
                            }
                            piVar86[0x2f] = iVar37 - iVar15;
                            piVar86[0x33] = uVar26 + iVar15 * -0x10000;
                          }
                          uVar62 = uVar62 + 8;
LAB_0039196a:
                          uVar26 = (uint)(byte)(&DAT_0058074c)[piVar86[0x2f]];
                          uVar58 = piVar86[0x33] << uVar26;
                          uVar14 = uVar26 + piVar86[0x30];
                          iVar15 = piVar86[0x2f] << uVar26;
                          piVar86[0x2f] = iVar15;
                          if ((-1 < (int)uVar14) &&
                             (puVar52 = (ushort *)piVar86[0x31], puVar52 < (ushort *)piVar86[0x32]))
                          {
                            piVar86[0x31] = (int)(puVar52 + 1);
                            uVar26 = uVar14 & 0xff;
                            uVar14 = uVar14 - 0x10;
                            uVar58 = uVar58 | ((*puVar52 & 0xff) << 8 | (uint)(*puVar52 >> 8)) <<
                                              uVar26;
                          }
                          piVar86[0x30] = uVar14;
                          iVar37 = ((int)((uint)*(byte *)((int)piVar86 + 0x91f) * (iVar15 + -1)) >>
                                   8) + 1;
                          if (uVar58 < (uint)(iVar37 * 0x10000)) {
                            sVar9 = sVar9 + uVar62;
                            piVar86[0x33] = uVar58;
                          }
                          else {
                            sVar9 = sVar9 - uVar62;
                            uVar58 = uVar58 + iVar37 * -0x10000;
                            piVar86[0x33] = uVar58;
                            iVar37 = iVar15 - iVar37;
                          }
                        }
                        uVar26 = (uint)(byte)(&DAT_0058074c)[iVar37];
                        psVar80[1] = sVar9;
                        iVar37 = iVar37 << uVar26;
                        uVar14 = uVar26 + uVar14;
                        uVar58 = uVar58 << uVar26;
                        sVar9 = *(short *)(local_18c + 7);
                        piVar86[0x2f] = iVar37;
                        if ((-1 < (int)uVar14) &&
                           (puVar52 = (ushort *)piVar86[0x31], puVar52 < (ushort *)piVar86[0x32])) {
                          piVar86[0x31] = (int)(puVar52 + 1);
                          uVar26 = uVar14 & 0xff;
                          uVar14 = uVar14 - 0x10;
                          uVar58 = uVar58 | ((*puVar52 & 0xff) << 8 | (uint)(*puVar52 >> 8)) <<
                                            uVar26;
                        }
                        piVar86[0x30] = uVar14;
                        iVar15 = (int)((uint)*(byte *)((int)piVar86 + 0x931) * (iVar37 + -1)) >> 8;
                        iVar38 = iVar15 + 1;
                        if (uVar58 < (uint)(iVar38 * 0x10000)) {
                          uVar26 = (uint)(byte)(&DAT_0058074d)[iVar15];
                          piVar86[0x33] = uVar58;
                          iVar38 = iVar38 << uVar26;
                          uVar58 = uVar58 << uVar26;
                          uVar14 = uVar14 + uVar26;
                          piVar86[0x2f] = iVar38;
                          if ((-1 < (int)uVar14) &&
                             (puVar52 = (ushort *)piVar86[0x31], puVar52 < (ushort *)piVar86[0x32]))
                          {
                            piVar86[0x31] = (int)(puVar52 + 1);
                            uVar26 = uVar14 & 0xff;
                            uVar14 = uVar14 - 0x10;
                            uVar58 = uVar58 | ((*puVar52 & 0xff) << 8 | (uint)(*puVar52 >> 8)) <<
                                              uVar26;
                          }
                          piVar86[0x30] = uVar14;
                          iVar15 = ((int)((uint)*(byte *)((int)piVar86 + 0x933) * (iVar38 + -1)) >>
                                   8) + 1;
                          uVar26 = iVar15 * 0x10000;
                          if (uVar58 < (uint)(iVar15 * 0x10000)) {
                            uVar68 = uVar58;
                          }
                          else {
                            iVar37 = iVar15 * -0x10000;
                            iVar15 = iVar38 - iVar15;
                            uVar68 = uVar58 + iVar37;
                          }
                          uVar16 = (uint)(byte)(&DAT_0058074c)[iVar15];
                          if (uVar58 < uVar26) {
                            iVar37 = 0;
                          }
                          else {
                            iVar37 = 3;
                          }
                          piVar86[0x2f] = iVar15;
                          piVar86[0x33] = uVar68;
                          bVar4 = *(byte *)((int)piVar86 + iVar37 + 0x934);
                          if (uVar58 < uVar26) {
                            iVar38 = 0;
                          }
                          else {
                            iVar38 = 4;
                          }
                          uVar14 = uVar14 + uVar16;
                          uVar26 = iVar15 << uVar16;
                          uVar68 = uVar68 << uVar16;
                          piVar86[0x2f] = uVar26;
                          if ((-1 < (int)uVar14) &&
                             (puVar52 = (ushort *)piVar86[0x31], puVar52 < (ushort *)piVar86[0x32]))
                          {
                            piVar86[0x31] = (int)(puVar52 + 1);
                            uVar58 = uVar14 & 0xff;
                            uVar14 = uVar14 - 0x10;
                            uVar68 = uVar68 | ((*puVar52 & 0xff) << 8 | (uint)(*puVar52 >> 8)) <<
                                              uVar58;
                          }
                          piVar86[0x30] = uVar14;
                          iVar15 = ((int)((uint)bVar4 * (uVar26 - 1)) >> 8) + 1;
                          uVar58 = iVar15 * 0x10000;
                          bVar94 = uVar58 <= uVar68;
                          if (bVar94) {
                            iVar19 = uVar26 - iVar15;
                            uVar26 = uVar68 + iVar15 * -0x10000;
                            iVar15 = iVar19;
                          }
                          uVar16 = (uint)(byte)(&DAT_0058074c)[iVar15];
                          if (uVar68 < uVar58) {
                            iVar19 = 0;
                          }
                          else {
                            iVar19 = 2;
                            uVar68 = uVar26;
                          }
                          uVar14 = uVar14 + uVar16;
                          piVar86[0x2f] = iVar15;
                          piVar86[0x33] = uVar68;
                          iVar15 = iVar15 << uVar16;
                          bVar4 = *(byte *)((int)piVar86 + (uint)bVar94 + iVar37 + 0x935);
                          local_174 = (code *)(iVar38 + iVar19);
                          uVar68 = uVar68 << uVar16;
                          piVar86[0x2f] = iVar15;
                          if ((-1 < (int)uVar14) &&
                             (puVar52 = (ushort *)piVar86[0x31], puVar52 < (ushort *)piVar86[0x32]))
                          {
                            piVar86[0x31] = (int)(puVar52 + 1);
                            uVar26 = uVar14 & 0xff;
                            uVar14 = uVar14 - 0x10;
                            uVar68 = uVar68 | ((*puVar52 & 0xff) << 8 | (uint)(*puVar52 >> 8)) <<
                                              uVar26;
                          }
                          piVar86[0x30] = uVar14;
                          iVar37 = ((int)((uint)bVar4 * (iVar15 + -1)) >> 8) + 1;
                          if ((uint)(iVar37 * 0x10000) <= uVar68) {
                            local_174 = local_174 + 1;
                            piVar86[0x2f] = iVar15 - iVar37;
                            piVar86[0x33] = uVar68 + iVar37 * -0x10000;
                            goto LAB_00391b84;
                          }
                          piVar86[0x2f] = iVar37;
                          piVar86[0x33] = uVar68;
                          if (local_174 != (code *)0x0) goto LAB_00391b84;
                        }
                        else {
                          iVar15 = uVar58 + iVar38 * -0x10000;
                          piVar86[0x33] = iVar15;
                          uVar68 = (uint)(byte)(&DAT_0058074c)[iVar37 - iVar38];
                          iVar37 = iVar37 - iVar38 << uVar68;
                          uVar26 = iVar15 << uVar68;
                          uVar14 = uVar14 + uVar68;
                          piVar86[0x2f] = iVar37;
                          if ((-1 < (int)uVar14) &&
                             (puVar52 = (ushort *)piVar86[0x31], puVar52 < (ushort *)piVar86[0x32]))
                          {
                            piVar86[0x31] = (int)(puVar52 + 1);
                            uVar68 = uVar14 & 0xff;
                            uVar14 = uVar14 - 0x10;
                            uVar26 = uVar26 | ((*puVar52 & 0xff) << 8 | (uint)(*puVar52 >> 8)) <<
                                              uVar68;
                          }
                          piVar86[0x30] = uVar14;
                          iVar15 = ((int)((uint)*(byte *)((int)piVar86 + 0x93a) * (iVar37 + -1)) >>
                                   8) + 1;
                          bVar94 = (uint)(iVar15 * 0x10000) <= uVar26;
                          if (bVar94) {
                            uVar26 = uVar26 + iVar15 * -0x10000;
                            iVar15 = iVar37 - iVar15;
                          }
                          uVar68 = (uint)(byte)(&DAT_0058074c)[iVar15];
                          piVar86[0x33] = uVar26;
                          uVar14 = uVar14 + uVar68;
                          iVar15 = iVar15 << uVar68;
                          uVar26 = uVar26 << uVar68;
                          piVar86[0x2f] = iVar15;
                          if ((-1 < (int)uVar14) &&
                             (puVar52 = (ushort *)piVar86[0x31], puVar52 < (ushort *)piVar86[0x32]))
                          {
                            piVar86[0x31] = (int)(puVar52 + 1);
                            uVar68 = uVar14 & 0xff;
                            uVar14 = uVar14 - 0x10;
                            uVar26 = uVar26 | ((*puVar52 & 0xff) << 8 | (uint)(*puVar52 >> 8)) <<
                                              uVar68;
                          }
                          piVar86[0x30] = uVar14;
                          iVar37 = ((int)((uint)*(byte *)((int)piVar86 + 0x93b) * (iVar15 + -1)) >>
                                   8) + 1;
                          bVar95 = (uint)(iVar37 * 0x10000) <= uVar26;
                          if (bVar95) {
                            uVar26 = uVar26 + iVar37 * -0x10000;
                            iVar37 = iVar15 - iVar37;
                          }
                          uVar68 = (uint)(byte)(&DAT_0058074c)[iVar37];
                          piVar86[0x33] = uVar26;
                          iVar37 = iVar37 << uVar68;
                          uVar26 = uVar26 << uVar68;
                          uVar14 = uVar14 + uVar68;
                          piVar86[0x2f] = iVar37;
                          if ((-1 < (int)uVar14) &&
                             (puVar52 = (ushort *)piVar86[0x31], puVar52 < (ushort *)piVar86[0x32]))
                          {
                            piVar86[0x31] = (int)(puVar52 + 1);
                            uVar68 = uVar14 & 0xff;
                            uVar14 = uVar14 - 0x10;
                            uVar26 = uVar26 | ((*puVar52 & 0xff) << 8 | (uint)(*puVar52 >> 8)) <<
                                              uVar68;
                          }
                          piVar86[0x30] = uVar14;
                          iVar15 = ((int)((uint)*(byte *)(piVar86 + 0x24f) * (iVar37 + -1)) >> 8) +
                                   1;
                          bVar96 = (uint)(iVar15 * 0x10000) <= uVar26;
                          if (bVar96) {
                            uVar26 = uVar26 + iVar15 * -0x10000;
                            iVar15 = iVar37 - iVar15;
                          }
                          uVar68 = (uint)(byte)(&DAT_0058074c)[iVar15];
                          piVar86[0x33] = uVar26;
                          iVar15 = iVar15 << uVar68;
                          uVar26 = uVar26 << uVar68;
                          uVar68 = uVar68 + uVar14;
                          piVar86[0x2f] = iVar15;
                          if ((-1 < (int)uVar68) &&
                             (puVar52 = (ushort *)piVar86[0x31], puVar52 < (ushort *)piVar86[0x32]))
                          {
                            piVar86[0x31] = (int)(puVar52 + 1);
                            uVar58 = uVar68 & 0xff;
                            uVar68 = uVar68 - 0x10;
                            uVar26 = uVar26 | ((*puVar52 & 0xff) << 8 | (uint)(*puVar52 >> 8)) <<
                                              uVar58;
                          }
                          piVar86[0x30] = uVar68;
                          iVar37 = ((int)((uint)*(byte *)((int)piVar86 + 0x943) * (iVar15 + -1)) >>
                                   8) + 1;
                          bVar97 = (uint)(iVar37 * 0x10000) <= uVar26;
                          if (bVar97) {
                            uVar26 = uVar26 + iVar37 * -0x10000;
                            iVar37 = iVar15 - iVar37;
                          }
                          uVar58 = (uint)(byte)(&DAT_0058074c)[iVar37];
                          piVar86[0x33] = uVar26;
                          uVar68 = uVar68 + uVar58;
                          iVar37 = iVar37 << uVar58;
                          uVar26 = uVar26 << uVar58;
                          piVar86[0x2f] = iVar37;
                          if ((-1 < (int)uVar68) &&
                             (puVar52 = (ushort *)piVar86[0x31], puVar52 < (ushort *)piVar86[0x32]))
                          {
                            piVar86[0x31] = (int)(puVar52 + 1);
                            uVar58 = uVar68 & 0xff;
                            uVar68 = uVar68 - 0x10;
                            uVar26 = uVar26 | ((*puVar52 & 0xff) << 8 | (uint)(*puVar52 >> 8)) <<
                                              uVar58;
                          }
                          piVar86[0x30] = uVar68;
                          iVar15 = ((int)((uint)*(byte *)((int)piVar86 + 0x942) * (iVar37 + -1)) >>
                                   8) + 1;
                          bVar98 = (uint)(iVar15 * 0x10000) <= uVar26;
                          if (bVar98) {
                            uVar26 = uVar26 + iVar15 * -0x10000;
                            iVar15 = iVar37 - iVar15;
                          }
                          uVar58 = (uint)(byte)(&DAT_0058074c)[iVar15];
                          piVar86[0x33] = uVar26;
                          uVar68 = uVar68 + uVar58;
                          iVar15 = iVar15 << uVar58;
                          uVar26 = uVar26 << uVar58;
                          piVar86[0x2f] = iVar15;
                          if ((-1 < (int)uVar68) &&
                             (puVar52 = (ushort *)piVar86[0x31], puVar52 < (ushort *)piVar86[0x32]))
                          {
                            piVar86[0x31] = (int)(puVar52 + 1);
                            uVar58 = uVar68 & 0xff;
                            uVar68 = uVar68 - 0x10;
                            uVar26 = uVar26 | ((*puVar52 & 0xff) << 8 | (uint)(*puVar52 >> 8)) <<
                                              uVar58;
                          }
                          piVar86[0x30] = uVar68;
                          iVar37 = ((int)((uint)*(byte *)((int)piVar86 + 0x941) * (iVar15 + -1)) >>
                                   8) + 1;
                          bVar99 = (uint)(iVar37 * 0x10000) <= uVar26;
                          if (bVar99) {
                            uVar26 = uVar26 + iVar37 * -0x10000;
                            iVar37 = iVar15 - iVar37;
                          }
                          uVar58 = (uint)(byte)(&DAT_0058074c)[iVar37];
                          piVar86[0x33] = uVar26;
                          uVar68 = uVar68 + uVar58;
                          iVar37 = iVar37 << uVar58;
                          uVar26 = uVar26 << uVar58;
                          piVar86[0x2f] = iVar37;
                          if ((-1 < (int)uVar68) &&
                             (puVar52 = (ushort *)piVar86[0x31], puVar52 < (ushort *)piVar86[0x32]))
                          {
                            piVar86[0x31] = (int)(puVar52 + 1);
                            uVar58 = uVar68 & 0xff;
                            uVar68 = uVar68 - 0x10;
                            uVar26 = uVar26 | ((*puVar52 & 0xff) << 8 | (uint)(*puVar52 >> 8)) <<
                                              uVar58;
                          }
                          piVar86[0x30] = uVar68;
                          iVar15 = ((int)((uint)*(byte *)(piVar86 + 0x250) * (iVar37 + -1)) >> 8) +
                                   1;
                          bVar100 = (uint)(iVar15 * 0x10000) <= uVar26;
                          if (bVar100) {
                            uVar26 = uVar26 + iVar15 * -0x10000;
                            iVar15 = iVar37 - iVar15;
                          }
                          uVar58 = (uint)(byte)(&DAT_0058074c)[iVar15];
                          piVar86[0x33] = uVar26;
                          uVar68 = uVar68 + uVar58;
                          iVar15 = iVar15 << uVar58;
                          uVar26 = uVar26 << uVar58;
                          piVar86[0x2f] = iVar15;
                          if ((-1 < (int)uVar68) &&
                             (puVar52 = (ushort *)piVar86[0x31], puVar52 < (ushort *)piVar86[0x32]))
                          {
                            piVar86[0x31] = (int)(puVar52 + 1);
                            uVar58 = uVar68 & 0xff;
                            uVar68 = uVar68 - 0x10;
                            uVar26 = uVar26 | ((*puVar52 & 0xff) << 8 | (uint)(*puVar52 >> 8)) <<
                                              uVar58;
                          }
                          piVar86[0x30] = uVar68;
                          iVar37 = ((int)((uint)*(byte *)((int)piVar86 + 0x93f) * (iVar15 + -1)) >>
                                   8) + 1;
                          bVar101 = (uint)(iVar37 * 0x10000) <= uVar26;
                          if (bVar101) {
                            uVar26 = uVar26 + iVar37 * -0x10000;
                            iVar37 = iVar15 - iVar37;
                          }
                          uVar58 = (uint)(byte)(&DAT_0058074c)[iVar37];
                          local_174 = (code *)((uint)bVar94 + (uint)bVar95 * 2 + (uint)bVar96 * 4 +
                                               (uint)bVar97 * 0x200 + (uint)bVar98 * 0x100 +
                                               (uint)bVar99 * 0x80 + (uint)bVar100 * 0x40 +
                                              (uint)bVar101 * 0x20);
                          piVar86[0x33] = uVar26;
                          uVar68 = uVar68 + uVar58;
                          iVar37 = iVar37 << uVar58;
                          uVar26 = uVar26 << uVar58;
                          piVar86[0x2f] = iVar37;
                          if ((-1 < (int)uVar68) &&
                             (puVar52 = (ushort *)piVar86[0x31], puVar52 < (ushort *)piVar86[0x32]))
                          {
                            piVar86[0x31] = (int)(puVar52 + 1);
                            uVar58 = uVar68 & 0xff;
                            uVar68 = uVar68 - 0x10;
                            uVar26 = uVar26 | ((*puVar52 & 0xff) << 8 | (uint)(*puVar52 >> 8)) <<
                                              uVar58;
                          }
                          piVar86[0x30] = uVar68;
                          iVar15 = ((int)((uint)*(byte *)((int)piVar86 + 0x93e) * (iVar37 + -1)) >>
                                   8) + 1;
                          if (uVar26 < (uint)(iVar15 * 0x10000)) {
                            piVar86[0x2f] = iVar15;
                            piVar86[0x33] = uVar26;
                            if (((uint)local_174 & 0xfff0) != 0) goto LAB_00391f98;
                          }
                          else {
                            local_174 = local_174 + 0x10;
                            uVar26 = uVar26 + iVar15 * -0x10000;
                            piVar86[0x33] = uVar26;
                            iVar15 = iVar37 - iVar15;
LAB_00391f98:
                            uVar58 = (uint)(byte)(&DAT_0058074c)[iVar15];
                            uVar68 = uVar58 + uVar68;
                            iVar15 = iVar15 << uVar58;
                            uVar26 = uVar26 << uVar58;
                            piVar86[0x2f] = iVar15;
                            if ((-1 < (int)uVar68) &&
                               (puVar52 = (ushort *)piVar86[0x31], puVar52 < (ushort *)piVar86[0x32]
                               )) {
                              piVar86[0x31] = (int)(puVar52 + 1);
                              uVar58 = uVar68 & 0xff;
                              uVar68 = uVar68 - 0x10;
                              uVar26 = uVar26 | ((*puVar52 & 0xff) << 8 | (uint)(*puVar52 >> 8)) <<
                                                uVar58;
                            }
                            piVar86[0x30] = uVar68;
                            iVar37 = ((int)((uint)*(byte *)((int)piVar86 + 0x93d) * (iVar15 + -1))
                                     >> 8) + 1;
                            if (uVar26 < (uint)(iVar37 * 0x10000)) {
                              piVar86[0x2f] = iVar37;
                              piVar86[0x33] = uVar26;
                              goto LAB_00391b84;
                            }
                            piVar86[0x2f] = iVar15 - iVar37;
                            piVar86[0x33] = uVar26 + iVar37 * -0x10000;
                          }
                          local_174 = local_174 + 8;
LAB_00391b84:
                          uVar26 = (uint)(byte)(&DAT_0058074c)[piVar86[0x2f]];
                          iVar15 = piVar86[0x2f] << uVar26;
                          uVar68 = piVar86[0x33] << uVar26;
                          uVar26 = uVar26 + piVar86[0x30];
                          piVar86[0x2f] = iVar15;
                          if ((-1 < (int)uVar26) &&
                             (puVar52 = (ushort *)piVar86[0x31], puVar52 < (ushort *)piVar86[0x32]))
                          {
                            piVar86[0x31] = (int)(puVar52 + 1);
                            uVar58 = uVar26 & 0xff;
                            uVar26 = uVar26 - 0x10;
                            uVar68 = uVar68 | ((*puVar52 & 0xff) << 8 | (uint)(*puVar52 >> 8)) <<
                                              uVar58;
                          }
                          piVar86[0x30] = uVar26;
                          iVar37 = ((int)((uint)*(byte *)((int)piVar86 + 0x932) * (iVar15 + -1)) >>
                                   8) + 1;
                          if (uVar68 < (uint)(iVar37 * 0x10000)) {
                            sVar9 = sVar9 + (short)local_174;
                            piVar86[0x2f] = iVar37;
                            piVar86[0x33] = uVar68;
                          }
                          else {
                            sVar9 = sVar9 - (short)local_174;
                            piVar86[0x2f] = iVar15 - iVar37;
                            piVar86[0x33] = uVar68 + iVar37 * -0x10000;
                          }
                        }
                        *psVar80 = sVar9;
                      }
                    }
                  }
                  psVar80 = psVar80 + 2;
                  if ((int)local_178 <= (int)(puVar85 + (2 - (int)local_188))) goto LAB_003917a6;
                  iVar15 = piVar86[0x2f];
                  uVar68 = piVar86[0x30];
                  uVar26 = piVar86[0x33];
                  puVar85 = puVar85 + 1;
                } while( true );
              }
              piVar86[0x2f] = iVar45;
              piVar86[0x33] = uVar58;
              sVar9 = FUN_00385d54(piVar86 + 0x2f,(int)piVar86 + 0x91e);
              *(short *)(local_18c + 9) = sVar9 + *(short *)(local_18c + 9);
              sVar9 = FUN_00385d54(piVar86 + 0x2f,(int)piVar86 + 0x931);
              *(short *)(local_18c + 7) = *(short *)(local_18c + 7) + sVar9;
              *(undefined4 *)(local_18c + 0xb) = *(undefined4 *)(local_18c + 7);
              goto LAB_0038cf30;
            }
            sVar9 = (short)piVar86[0x10];
            piVar86[0x33] = uVar26;
            piVar86[0x2f] = iVar15;
            if ((sVar9 <= (short)local_48) &&
               (sVar9 = (short)piVar86[0x11], (short)local_48 <= (short)piVar86[0x11])) {
              sVar9 = (short)local_48;
            }
            *(short *)(local_18c + 7) = sVar9;
            sVar22 = *(short *)((int)piVar86 + 0x42);
            sVar9 = *(short *)((int)piVar86 + 0x46);
            sVar21 = local_48._2_2_;
            if (sVar22 <= local_48._2_2_) goto LAB_003910a2;
          }
          *(short *)(local_18c + 9) = sVar22;
          *(undefined4 *)(local_18c + 0xb) = *(undefined4 *)(local_18c + 7);
        }
      }
    }
    else {
      iVar45 = 0;
      uVar58 = 0x91;
      while( true ) {
        uVar14 = (uint)(byte)(&DAT_0058074c)[iVar15];
        iVar34 = iVar15 << uVar14;
        uVar68 = uVar68 + uVar14;
        uVar26 = uVar26 << uVar14;
        piVar86[0x2f] = iVar34;
        if (-1 < (int)uVar68) {
          puVar52 = (ushort *)piVar86[0x31];
          if (puVar52 < (ushort *)piVar86[0x32]) {
            piVar86[0x31] = (int)(puVar52 + 1);
            uVar14 = uVar68 & 0xff;
            uVar68 = uVar68 - 0x10;
            uVar26 = uVar26 | ((*puVar52 & 0xff) << 8 | (uint)(*puVar52 >> 8)) << uVar14;
          }
        }
        piVar86[0x30] = uVar68;
        iVar15 = ((int)(uVar58 * (iVar34 + -1)) >> 8) + 1;
        if (uVar26 < (uint)(iVar15 * 0x10000)) {
          piVar86[0x2f] = iVar15;
          piVar86[0x33] = uVar26;
          cVar49 = (&DAT_00581174)[iVar45 * 2];
        }
        else {
          uVar26 = uVar26 + iVar15 * -0x10000;
          piVar86[0x2f] = iVar34 - iVar15;
          piVar86[0x33] = uVar26;
          cVar49 = (&UNK_00581175)[iVar45 * 2];
          iVar15 = iVar34 - iVar15;
        }
        iVar45 = (int)cVar49;
        if (iVar45 < 1) break;
        uVar58 = (uint)(byte)(&DAT_0058117c)[iVar45];
      }
      local_18c[-0x14] = (char)-iVar45;
      if (iVar45 == -4) {
        local_158 = (byte *)(local_18c + -0xb);
        local_15c = (code *)((int)piVar86 + 0x6f);
        iVar45 = piVar86[0x1b];
LAB_003904c2:
        local_15c = local_15c + 1;
        bVar61 = (byte)*local_15c;
        local_178 = (byte *)(iVar45 + local_184 * 4);
        local_174 = (code *)(local_158 + -4);
        do {
          bVar5 = *local_178;
          iVar34 = 0;
          do {
            while( true ) {
              uVar58 = (uint)(byte)(&DAT_0058074c)[iVar15];
              iVar37 = iVar15 << uVar58;
              uVar68 = uVar68 + uVar58;
              bVar4 = (&DAT_00581194)
                      [iVar34 + (short)(ushort)bVar61 * 9 + (short)(ushort)bVar5 * 0x5a];
              uVar26 = uVar26 << uVar58;
              piVar86[0x2f] = iVar37;
              if (-1 < (int)uVar68) {
                puVar52 = (ushort *)piVar86[0x31];
                if (puVar52 < (ushort *)piVar86[0x32]) {
                  piVar86[0x31] = (int)(puVar52 + 1);
                  uVar58 = uVar68 & 0xff;
                  uVar68 = uVar68 - 0x10;
                  uVar26 = uVar26 | ((*puVar52 & 0xff) << 8 | (uint)(*puVar52 >> 8)) << uVar58;
                }
              }
              piVar86[0x30] = uVar68;
              iVar15 = ((int)((uint)bVar4 * (iVar37 + -1)) >> 8) + 1;
              if (uVar26 < (uint)(iVar15 * 0x10000)) break;
              uVar26 = uVar26 + iVar15 * -0x10000;
              piVar86[0x2f] = iVar37 - iVar15;
              piVar86[0x33] = uVar26;
              cVar49 = (&DAT_00581181)[iVar34 * 2];
              iVar34 = (int)cVar49;
              iVar15 = iVar37 - iVar15;
              if (iVar34 < 1) goto LAB_00390568;
            }
            piVar86[0x2f] = iVar15;
            piVar86[0x33] = uVar26;
            cVar49 = (&DAT_00581180)[iVar34 * 2];
            iVar34 = (int)cVar49;
          } while (0 < iVar34);
LAB_00390568:
          bVar61 = -cVar49;
          *local_174 = (code)bVar61;
          *local_178 = bVar61;
          *local_15c = (code)bVar61;
          if (local_174 + 1 == (code *)local_158) goto LAB_003905a0;
          iVar15 = piVar86[0x2f];
          uVar68 = piVar86[0x30];
          uVar26 = piVar86[0x33];
          local_178 = local_178 + 1;
          local_174 = local_174 + 1;
        } while( true );
      }
      iVar45 = (uint)(byte)(&UNK_0058181c)[-iVar45] * 0x1010101;
      if (piVar86[0x559] == 0) {
        *(int *)(piVar86[0x1b] + local_184 * 4) = iVar45;
      }
      else {
        *(int *)(local_18c + 3) = iVar45;
      }
      piVar86[0x1c] = iVar45;
LAB_0038ce76:
      uVar58 = 0x8e;
      local_174 = (code *)&DAT_0058115c;
      iVar45 = piVar86[0x2f];
      uVar68 = piVar86[0x30];
      uVar26 = piVar86[0x33];
      iVar15 = 0;
      while( true ) {
        uVar14 = (uint)(byte)(&DAT_0058074c)[iVar45];
        iVar34 = iVar45 << uVar14;
        uVar68 = uVar68 + uVar14;
        uVar26 = uVar26 << uVar14;
        piVar86[0x2f] = iVar34;
        if (-1 < (int)uVar68) {
          pcVar46 = (code *)piVar86[0x31];
          local_174 = (code *)piVar86[0x32];
          if (pcVar46 < local_174) {
            piVar86[0x31] = (int)(pcVar46 + 2);
            uVar14 = uVar68 & 0xff;
            uVar68 = uVar68 - 0x10;
            uVar26 = uVar26 | ((*(ushort *)pcVar46 & 0xff) << 8 | (uint)(*(ushort *)pcVar46 >> 8))
                              << uVar14;
          }
        }
        piVar86[0x30] = uVar68;
        iVar45 = ((int)(uVar58 * (iVar34 + -1)) >> 8) + 1;
        if (uVar26 < (uint)(iVar45 * 0x10000)) {
          piVar86[0x2f] = iVar45;
          piVar86[0x33] = uVar26;
          cVar49 = (&DAT_0058151c)[iVar15 * 2];
        }
        else {
          uVar26 = uVar26 + iVar45 * -0x10000;
          piVar86[0x2f] = iVar34 - iVar45;
          piVar86[0x33] = uVar26;
          cVar49 = (&DAT_0058151d)[iVar15 * 2];
          iVar45 = iVar34 - iVar45;
        }
        iVar15 = (int)cVar49;
        if (iVar15 < 1) break;
        uVar58 = (uint)(byte)(&DAT_00581524)[iVar15];
      }
      local_18c[-0x11] = -cVar49;
      local_18c[-0x13] = '\0';
    }
  }
  goto LAB_0038cf30;
LAB_003917a6:
  *(undefined4 *)(local_18c + 7) = *(undefined4 *)(local_110 + (iVar45 + 8) * 4);
LAB_0038cf30:
  iVar25 = iVar25 >> 5;
  if (iVar25 < piVar86[0x13]) {
    sVar9 = *(short *)(local_18c + 9);
    iVar45 = local_184 * 0x10 + ((int)*(short *)(local_18c + 7) >> 2) + 8;
    puVar59 = *(undefined4 **)piVar86[3];
    local_174 = (code *)*puVar59;
    (*(code *)*piVar24)(local_174 +
                        piVar86[0xd] * (int)(pcVar67 + ((int)sVar9 >> 2) + uVar66 * 4) + iVar45 +
                        0x40,piVar86[0xd],4);
    (*(code *)*piVar24)(puVar59[1] +
                        piVar86[0xe] * (uVar44 + ((int)(pcVar67 + ((int)sVar9 >> 2)) >> 1)) +
                        (iVar45 >> 1) + 0x40,puVar59[2] - puVar59[1],2);
  }
  if (local_18c[-0x15] == '\0') {
    pcVar46 = (code *)(piVar86[0x2e] + local_184 * 9);
    uVar26 = (uint)(byte)local_18c[-0x10];
    if (local_18c[-0x14] == '\x04' || local_18c[-0x14] == '\a') {
      iVar45 = 0;
      local_170 = (undefined4 *)0x0;
      local_178 = (byte *)0x0;
      iVar15 = 0x70e;
      local_150 = 0;
    }
    else {
      iVar45 = ((uint)(byte)pcVar46[8] + (uint)(byte)pcVar63[0x340]) * 0xb;
      iVar15 = (int)piVar86 + 0x2ee;
      uVar58 = (uint)(byte)(&DAT_0058074c)[piVar86[uVar81 * 5 + 0x47d]];
      uVar68 = uVar58 + piVar86[uVar81 * 5 + 0x47e];
      bVar61 = *(byte *)(iVar15 + iVar45);
      iVar34 = piVar86[uVar81 * 5 + 0x47d] << uVar58;
      uVar58 = piVar86[uVar81 * 5 + 0x481] << uVar58;
      piVar86[uVar81 * 5 + 0x47d] = iVar34;
      if ((-1 < (int)uVar68) &&
         (puVar52 = (ushort *)piVar86[uVar81 * 5 + 0x47f],
         puVar52 < (ushort *)piVar86[uVar81 * 5 + 0x480])) {
        piVar86[uVar81 * 5 + 0x47f] = (int)(puVar52 + 1);
        uVar14 = uVar68 & 0xff;
        uVar68 = uVar68 - 0x10;
        uVar58 = uVar58 | ((*puVar52 & 0xff) << 8 | (uint)(*puVar52 >> 8)) << uVar14;
      }
      iVar37 = ((int)((uint)bVar61 * (iVar34 + -1)) >> 8) + 1;
      piVar86[uVar81 * 5 + 0x47e] = uVar68;
      if (uVar58 < (uint)(iVar37 * 0x10000)) {
        piVar86[uVar81 * 5 + 0x47d] = iVar37;
        iVar45 = 0x21;
        piVar86[uVar81 * 5 + 0x481] = uVar58;
        iVar15 = 0xde;
        pcVar46[8] = (code)0x0;
        local_170 = (undefined4 *)0x0;
        local_178 = (byte *)0x0;
        pcVar63[0x340] = (code)0x0;
        local_150 = 1;
      }
      else {
        pcVar60 = pcVar63 + 0x300;
        piVar86[uVar81 * 5 + 0x47d] = iVar34 - iVar37;
        piVar86[uVar81 * 5 + 0x481] = uVar58 + iVar37 * -0x10000;
        local_178 = (byte *)FUN_003869d8(piVar11,pcVar60,iVar15,0,iVar15 + iVar45,
                                         piVar86 + uVar26 * 3 + 0x1e);
        cVar93 = (code)(local_178 != (byte *)0x0);
        pcVar46[8] = cVar93;
        pcVar63[0x340] = cVar93;
        local_170 = (undefined4 *)local_178;
        if (local_178 == (byte *)0x0) {
          iVar15 = 0xde;
          iVar45 = 0x21;
          local_150 = 1;
        }
        else if (local_178 == (byte *)0x1) {
          iVar45 = 0x21;
          (*(code *)piVar86[0x4a8])(pcVar63,pcVar60);
          iVar15 = 0xde;
          local_150 = 1;
        }
        else {
          local_170 = (undefined4 *)0x1;
          iVar45 = 0x21;
          (*(code *)piVar86[0x4a7])(pcVar63,pcVar60);
          iVar15 = 0xde;
          local_150 = 1;
        }
      }
    }
    iVar15 = iVar15 + (int)piVar86;
    iVar45 = iVar45 + iVar15;
    piVar35 = piVar86 + uVar26 * 3 + 0x1d;
    puVar54 = (uint *)(piVar86 + uVar81 * 5 + 0x481);
    piVar27 = piVar86 + uVar81 * 5 + 0x47d;
    pcVar60 = pcVar63 + 0x337;
    puVar82 = (uint *)(piVar86 + uVar81 * 5 + 0x47e);
    local_15c = pcVar63 + 0x60;
    pcVar28 = pcVar63 + 0x33b;
    local_188 = pcVar63;
    do {
      while( true ) {
        pcVar60 = pcVar60 + 1;
        iVar37 = ((uint)(byte)*pcVar60 + (uint)(byte)*pcVar46) * 0xb;
        uVar68 = (uint)(byte)(&DAT_0058074c)[*piVar27];
        iVar34 = *piVar27 << uVar68;
        uVar58 = *puVar54 << uVar68;
        uVar68 = uVar68 + *puVar82;
        bVar61 = *(byte *)(iVar45 + iVar37);
        *piVar27 = iVar34;
        if ((-1 < (int)uVar68) &&
           (puVar52 = (ushort *)piVar86[uVar81 * 5 + 0x47f],
           puVar52 < (ushort *)piVar86[uVar81 * 5 + 0x480])) {
          piVar86[uVar81 * 5 + 0x47f] = (int)(puVar52 + 1);
          uVar14 = uVar68 & 0xff;
          uVar68 = uVar68 - 0x10;
          uVar58 = uVar58 | ((*puVar52 & 0xff) << 8 | (uint)(*puVar52 >> 8)) << uVar14;
        }
        *puVar82 = uVar68;
        iVar38 = ((int)((uint)bVar61 * (iVar34 + -1)) >> 8) + 1;
        cVar93 = SUB41(local_170,0);
        if (uVar58 < (uint)(iVar38 * 0x10000)) {
          *piVar27 = iVar38;
          cVar92 = (code)0x0;
          *puVar54 = uVar58;
          cVar20 = cVar93;
        }
        else {
          *piVar27 = iVar34 - iVar38;
          *puVar54 = uVar58 + iVar38 * -0x10000;
          iVar34 = FUN_003869d8(piVar11,local_15c + -0x60,iVar15,local_150,iVar45 + iVar37,piVar35);
          cVar20 = (code)((char)cVar93 + (char)iVar34);
          local_178 = (byte *)((int)local_178 + iVar34);
          cVar92 = (code)(iVar34 != 0);
        }
        local_188[800] = cVar20;
        *pcVar60 = cVar92;
        *pcVar46 = cVar92;
        iVar37 = ((uint)(byte)*pcVar60 + (uint)(byte)pcVar46[1]) * 0xb;
        uVar68 = (uint)(byte)(&DAT_0058074c)[*piVar27];
        uVar58 = *puVar54 << uVar68;
        iVar34 = *piVar27 << uVar68;
        uVar68 = uVar68 + *puVar82;
        bVar61 = *(byte *)(iVar45 + iVar37);
        *piVar27 = iVar34;
        if ((-1 < (int)uVar68) &&
           (puVar52 = (ushort *)piVar86[uVar81 * 5 + 0x47f],
           puVar52 < (ushort *)piVar86[uVar81 * 5 + 0x480])) {
          piVar86[uVar81 * 5 + 0x47f] = (int)(puVar52 + 1);
          uVar14 = uVar68 & 0xff;
          uVar68 = uVar68 - 0x10;
          uVar58 = uVar58 | ((*puVar52 & 0xff) << 8 | (uint)(*puVar52 >> 8)) << uVar14;
        }
        *puVar82 = uVar68;
        iVar38 = ((int)((uint)bVar61 * (iVar34 + -1)) >> 8) + 1;
        if (uVar58 < (uint)(iVar38 * 0x10000)) {
          *piVar27 = iVar38;
          cVar92 = (code)0x0;
          *puVar54 = uVar58;
          cVar20 = cVar93;
        }
        else {
          *piVar27 = iVar34 - iVar38;
          *puVar54 = uVar58 + iVar38 * -0x10000;
          iVar34 = FUN_003869d8(piVar11,local_15c + -0x40,iVar15,local_150,iVar45 + iVar37,piVar35);
          cVar20 = (code)((char)cVar93 + (char)iVar34);
          local_178 = (byte *)((int)local_178 + iVar34);
          cVar92 = (code)(iVar34 != 0);
        }
        local_188[0x321] = cVar20;
        *pcVar60 = cVar92;
        pcVar46[1] = cVar92;
        iVar37 = ((uint)(byte)*pcVar60 + (uint)(byte)pcVar46[2]) * 0xb;
        uVar68 = (uint)(byte)(&DAT_0058074c)[*piVar27];
        uVar58 = *puVar54 << uVar68;
        iVar34 = *piVar27 << uVar68;
        uVar68 = uVar68 + *puVar82;
        bVar61 = *(byte *)(iVar45 + iVar37);
        *piVar27 = iVar34;
        if ((-1 < (int)uVar68) &&
           (puVar52 = (ushort *)piVar86[uVar81 * 5 + 0x47f],
           puVar52 < (ushort *)piVar86[uVar81 * 5 + 0x480])) {
          piVar86[uVar81 * 5 + 0x47f] = (int)(puVar52 + 1);
          uVar14 = uVar68 & 0xff;
          uVar68 = uVar68 - 0x10;
          uVar58 = uVar58 | ((*puVar52 & 0xff) << 8 | (uint)(*puVar52 >> 8)) << uVar14;
        }
        *puVar82 = uVar68;
        iVar38 = ((int)((uint)bVar61 * (iVar34 + -1)) >> 8) + 1;
        if (uVar58 < (uint)(iVar38 * 0x10000)) {
          *piVar27 = iVar38;
          cVar92 = (code)0x0;
          *puVar54 = uVar58;
          cVar20 = cVar93;
        }
        else {
          *piVar27 = iVar34 - iVar38;
          *puVar54 = uVar58 + iVar38 * -0x10000;
          iVar34 = FUN_003869d8(piVar11,local_15c + -0x20,iVar15,local_150,iVar45 + iVar37,piVar35);
          cVar20 = (code)((char)cVar93 + (char)iVar34);
          local_178 = (byte *)((int)local_178 + iVar34);
          cVar92 = (code)(iVar34 != 0);
        }
        local_188[0x322] = cVar20;
        *pcVar60 = cVar92;
        pcVar46[2] = cVar92;
        iVar37 = ((uint)(byte)*pcVar60 + (uint)(byte)pcVar46[3]) * 0xb;
        uVar68 = (uint)(byte)(&DAT_0058074c)[*piVar27];
        uVar58 = *puVar54 << uVar68;
        iVar34 = *piVar27 << uVar68;
        uVar68 = uVar68 + *puVar82;
        bVar61 = *(byte *)(iVar45 + iVar37);
        *piVar27 = iVar34;
        if ((-1 < (int)uVar68) &&
           (puVar52 = (ushort *)piVar86[uVar81 * 5 + 0x47f],
           puVar52 < (ushort *)piVar86[uVar81 * 5 + 0x480])) {
          piVar86[uVar81 * 5 + 0x47f] = (int)(puVar52 + 1);
          uVar14 = uVar68 & 0xff;
          uVar68 = uVar68 - 0x10;
          uVar58 = uVar58 | ((*puVar52 & 0xff) << 8 | (uint)(*puVar52 >> 8)) << uVar14;
        }
        *puVar82 = uVar68;
        iVar38 = ((int)((uint)bVar61 * (iVar34 + -1)) >> 8) + 1;
        if ((uint)(iVar38 * 0x10000) <= uVar58) break;
        *piVar27 = iVar38;
        *puVar54 = uVar58;
        local_15c = local_15c + 0x80;
        local_188[0x323] = cVar93;
        *pcVar60 = (code)0x0;
        pcVar46[3] = (code)0x0;
        local_188 = local_188 + 4;
        if (pcVar28 == pcVar60) goto LAB_0038e14e;
      }
      *piVar27 = iVar34 - iVar38;
      *puVar54 = uVar58 + iVar38 * -0x10000;
      iVar34 = FUN_003869d8(piVar11,local_15c,iVar15,local_150,iVar45 + iVar37,piVar35);
      local_15c = local_15c + 0x80;
      local_178 = (byte *)((int)local_178 + iVar34);
      local_188[0x323] = (code)((char)iVar34 + (char)cVar93);
      *pcVar60 = (code)(iVar34 != 0);
      pcVar46[3] = (code)(iVar34 != 0);
      local_188 = local_188 + 4;
    } while (pcVar28 != pcVar60);
LAB_0038e14e:
    iVar45 = (int)piVar86 + 0x4fe;
    pcVar29 = (code *)(piVar86 + uVar81 * 5);
    piVar35 = piVar86 + uVar26 * 3 + 0x1f;
    pcVar76 = pcVar29 + 0x1204;
    pcVar47 = pcVar29 + 0x11f4;
    pcVar69 = pcVar29 + 0x11f8;
    pcVar60 = pcVar46 + 3;
    pcVar39 = pcVar63 + 0x260;
    local_154 = pcVar63;
    do {
      while( true ) {
        local_174 = pcVar39;
        pcVar1 = pcVar60 + 1;
        pcVar2 = pcVar28 + 1;
        iVar15 = ((uint)(byte)*pcVar2 + (uint)(byte)*pcVar1) * 0xb;
        uVar68 = (uint)(byte)(&DAT_0058074c)[*(uint *)pcVar47];
        uVar58 = *(uint *)pcVar47 << uVar68;
        uVar26 = *(uint *)pcVar76 << uVar68;
        uVar68 = uVar68 + *(uint *)pcVar69;
        bVar61 = *(byte *)(iVar45 + iVar15);
        *(uint *)pcVar47 = uVar58;
        if ((-1 < (int)uVar68) &&
           (puVar52 = *(ushort **)(pcVar29 + 0x11fc), puVar52 < *(ushort **)(pcVar29 + 0x1200))) {
          piVar86[uVar81 * 5 + 0x47f] = (int)(puVar52 + 1);
          uVar14 = uVar68 & 0xff;
          uVar68 = uVar68 - 0x10;
          uVar26 = uVar26 | ((*puVar52 & 0xff) << 8 | (uint)(*puVar52 >> 8)) << uVar14;
        }
        *(uint *)pcVar69 = uVar68;
        uVar68 = ((int)((uint)bVar61 * (uVar58 - 1)) >> 8) + 1;
        if (uVar26 < uVar68 * 0x10000) {
          *(uint *)pcVar47 = uVar68;
          cVar93 = (code)0x0;
          uVar68 = 0;
          *(uint *)pcVar76 = uVar26;
        }
        else {
          *(uint *)pcVar47 = uVar58 - uVar68;
          *(uint *)pcVar76 = uVar26 + uVar68 * -0x10000;
          iVar15 = FUN_003869d8(piVar11,local_174 + -0x60,iVar45,0,iVar45 + iVar15,piVar35);
          local_178 = (byte *)((int)local_178 + iVar15);
          cVar93 = SUB41(iVar15,0);
          uVar68 = (uint)(iVar15 != 0);
        }
        local_154[0x330] = cVar93;
        *pcVar2 = SUB41(uVar68,0);
        *pcVar1 = SUB41(uVar68,0);
        iVar15 = ((byte)pcVar60[3] + uVar68) * 0xb;
        uVar58 = (uint)(byte)(&DAT_0058074c)[*(uint *)pcVar47];
        uVar68 = *(uint *)pcVar47 << uVar58;
        uVar26 = *(uint *)pcVar76 << uVar58;
        uVar58 = uVar58 + *(uint *)pcVar69;
        bVar61 = *(byte *)(iVar45 + iVar15);
        *(uint *)pcVar47 = uVar68;
        pcVar70 = pcVar69;
        if (-1 < (int)uVar58) {
          puVar52 = *(ushort **)(pcVar29 + 0x11fc);
          pcVar70 = pcVar29;
          if (puVar52 < *(ushort **)(pcVar29 + 0x1200)) {
            piVar86[uVar81 * 5 + 0x47f] = (int)(puVar52 + 1);
            uVar14 = uVar58 & 0xff;
            uVar58 = uVar58 - 0x10;
            uVar26 = uVar26 | ((*puVar52 & 0xff) << 8 | (uint)(*puVar52 >> 8)) << uVar14;
          }
        }
        *(uint *)pcVar69 = uVar58;
        uVar58 = ((int)((uint)bVar61 * (uVar68 - 1)) >> 8) + 1;
        if (uVar26 < uVar58 * 0x10000) {
          cVar93 = (code)0x0;
          *(uint *)pcVar47 = uVar58;
          cVar20 = (code)0x0;
          *(uint *)pcVar76 = uVar26;
        }
        else {
          *(uint *)pcVar47 = uVar68 - uVar58;
          *(uint *)pcVar76 = uVar26 + uVar58 * -0x10000;
          iVar15 = FUN_003869d8(piVar11,local_174 + -0x40,iVar45,0,iVar45 + iVar15,piVar35);
          cVar93 = (code)(iVar15 != 0);
          local_178 = (byte *)((int)local_178 + iVar15);
          cVar20 = SUB41(iVar15,0);
        }
        local_154[0x331] = cVar20;
        *pcVar2 = cVar93;
        pcVar60[3] = cVar93;
        iVar15 = ((uint)(byte)pcVar28[3] + (uint)(byte)*pcVar1) * 0xb;
        uVar68 = (uint)(byte)(&DAT_0058074c)[*(uint *)pcVar47];
        uVar58 = *(uint *)pcVar47 << uVar68;
        uVar26 = *(uint *)pcVar76 << uVar68;
        uVar68 = uVar68 + *(uint *)pcVar69;
        bVar61 = *(byte *)(iVar45 + iVar15);
        *(uint *)pcVar47 = uVar58;
        if (-1 < (int)uVar68) {
          puVar52 = *(ushort **)(pcVar29 + 0x11fc);
          pcVar70 = pcVar29;
          if (puVar52 < *(ushort **)(pcVar29 + 0x1200)) {
            piVar86[uVar81 * 5 + 0x47f] = (int)(puVar52 + 1);
            uVar14 = uVar68 & 0xff;
            uVar68 = uVar68 - 0x10;
            uVar26 = uVar26 | ((*puVar52 & 0xff) << 8 | (uint)(*puVar52 >> 8)) << uVar14;
          }
        }
        *(uint *)pcVar69 = uVar68;
        uVar68 = ((int)((uint)bVar61 * (uVar58 - 1)) >> 8) + 1;
        if (uVar26 < uVar68 * 0x10000) {
          *(uint *)pcVar47 = uVar68;
          cVar93 = (code)0x0;
          uVar68 = 0;
          *(uint *)pcVar76 = uVar26;
        }
        else {
          *(uint *)pcVar47 = uVar58 - uVar68;
          *(uint *)pcVar76 = uVar26 + uVar68 * -0x10000;
          iVar15 = FUN_003869d8(piVar11,local_174 + -0x20,iVar45,0,iVar45 + iVar15,piVar35);
          local_178 = (byte *)((int)local_178 + iVar15);
          cVar93 = SUB41(iVar15,0);
          uVar68 = (uint)(iVar15 != 0);
        }
        local_154[0x332] = cVar93;
        pcVar28[3] = SUB41(uVar68,0);
        *pcVar1 = SUB41(uVar68,0);
        iVar15 = ((byte)pcVar60[3] + uVar68) * 0xb;
        uVar58 = (uint)(byte)(&DAT_0058074c)[*(uint *)pcVar47];
        uVar68 = *(uint *)pcVar47 << uVar58;
        uVar26 = *(uint *)pcVar76 << uVar58;
        uVar58 = uVar58 + *(uint *)pcVar69;
        bVar61 = *(byte *)(iVar45 + iVar15);
        *(uint *)pcVar47 = uVar68;
        if (-1 < (int)uVar58) {
          puVar52 = *(ushort **)(pcVar29 + 0x11fc);
          pcVar70 = pcVar29;
          if (puVar52 < *(ushort **)(pcVar29 + 0x1200)) {
            piVar86[uVar81 * 5 + 0x47f] = (int)(puVar52 + 1);
            uVar14 = uVar58 & 0xff;
            uVar58 = uVar58 - 0x10;
            uVar26 = uVar26 | ((*puVar52 & 0xff) << 8 | (uint)(*puVar52 >> 8)) << uVar14;
          }
        }
        *(uint *)pcVar69 = uVar58;
        uVar58 = ((int)((uint)bVar61 * (uVar68 - 1)) >> 8) + 1;
        if (uVar58 * 0x10000 <= uVar26) break;
        *(uint *)pcVar47 = uVar58;
        *(uint *)pcVar76 = uVar26;
        pcVar39 = local_174 + 0x80;
        local_154[0x333] = (code)0x0;
        pcVar28[3] = (code)0x0;
        pcVar60[3] = (code)0x0;
        pcVar60 = pcVar1;
        local_174 = pcVar70;
        pcVar28 = pcVar2;
        local_154 = local_154 + 4;
        if (pcVar46 + 5 == pcVar1) goto LAB_0038e42e;
      }
      *(uint *)pcVar47 = uVar68 - uVar58;
      *(uint *)pcVar76 = uVar26 + uVar58 * -0x10000;
      iVar15 = FUN_003869d8(piVar11,local_174,iVar45,0,iVar45 + iVar15,piVar35);
      local_154[0x333] = SUB41(iVar15,0);
      local_178 = (byte *)((int)local_178 + iVar15);
      pcVar28[3] = (code)(iVar15 != 0);
      pcVar60[3] = (code)(iVar15 != 0);
      pcVar60 = pcVar1;
      pcVar28 = pcVar2;
      pcVar39 = local_174 + 0x80;
      local_154 = local_154 + 4;
    } while (pcVar46 + 5 != pcVar1);
LAB_0038e42e:
    if (local_178 == (byte *)0x0) {
      local_18c[-0x15] = '\x01';
    }
  }
  uVar26 = (uint)(byte)local_18c[-0x14];
  if (4 < uVar26) {
    iVar45 = local_184 * 0x10;
    piVar35 = (int *)piVar86[(byte)local_18c[-0x13] + 2];
    iVar15 = (uint)*(ushort *)(piVar86 + 0xc) * 0x10;
    iVar34 = (uint)*(ushort *)((int)piVar86 + 0x32) * 0x10;
    if (4 < (byte)local_18c[-0x12]) goto LAB_0038da76;
    iVar37 = iVar45 >> 1;
    iVar38 = iVar15 >> 1;
    iVar19 = iVar34 >> 1;
    switch(local_18c[-0x12]) {
    case '\0':
      piVar27 = piVar86 + 0x528;
      iVar72 = piVar86[0xd];
      uVar26 = *(uint *)(local_18c + 0xb);
      iVar41 = *(int *)*piVar35;
      if (uVar26 == 0) {
        FUN_002c23b4(piVar35,iVar56,0);
        (*(code *)*piVar27)(local_17c,iVar72,iVar41 + iVar72 * (int)pcVar67 + iVar45,iVar72,8,0,0);
      }
      else {
        iVar18 = ((int)*(short *)(local_18c + 0xd) & 3U) * 2;
        pcVar60 = pcVar67 + ((int)*(short *)(local_18c + 0xd) >> 2);
        iVar17 = ((int)*(short *)(local_18c + 0xb) & 3U) * 2;
        bVar61 = (&DAT_005817c0)[iVar18];
        iVar53 = iVar45 + ((int)*(short *)(local_18c + 0xb) >> 2);
        bVar5 = (&DAT_005817b0)[iVar18];
        uVar68 = (uint)bVar5;
        uVar58 = (uint)(byte)(&DAT_005817b0)[iVar17];
        FUN_002c23b4(piVar35,(int)(pcVar60 + bVar61 + 0xb) >> 4,0);
        pcVar46 = (code *)(iVar41 + (int)pcVar60 * iVar72 + iVar53);
        if (iVar53 < (int)uVar58) {
LAB_0038fb00:
          (*(code *)piVar86[0x4a5])
                    (pcVar63 + 0x3a0,(int)pcVar46 - (uVar68 * iVar72 + uVar58),0x20,iVar72,
                     (byte)(&DAT_005817b8)[iVar17] + 0x10,(byte)(&DAT_005817b8)[iVar18] + 8,
                     iVar53 - uVar58,(int)pcVar60 - uVar68,iVar15,iVar34);
          pcVar46 = pcVar63 + 0x3a0 + (short)(ushort)bVar5 * 0x20 + uVar58;
          iVar41 = 0x20;
        }
        else {
          iVar48 = (iVar15 + -0x10) - (uint)(byte)(&DAT_005817c0)[iVar17];
          bVar94 = SBORROW4(uVar68,(int)pcVar60);
          iVar41 = uVar68 - (int)pcVar60;
          if ((int)uVar68 <= (int)pcVar60) {
            bVar94 = SBORROW4(iVar53,iVar48);
            iVar41 = iVar53 - iVar48;
          }
          if ((iVar41 < 0 == bVar94) ||
             (iVar41 = iVar72, (int)((iVar34 + -8) - (uint)bVar61) <= (int)pcVar60))
          goto LAB_0038fb00;
        }
        (*(code *)piVar27[uVar58 + uVar68 * 3])(local_17c,iVar72,pcVar46,iVar41,8,iVar17,iVar18);
      }
      if (*(char *)((int)piVar86 + 0x3f) == '\x03') {
        uVar26 = uVar26 & 0xfff8fff8;
      }
      iVar17 = *(int *)(*piVar35 + 4);
      iVar72 = *(int *)(*piVar35 + 8);
      iVar41 = piVar86[0xe];
      if (uVar26 == 0) {
        iVar53 = iVar41 * iVar33 + iVar37;
        FUN_002c23b4(piVar35,iVar56,0);
        (*(code *)piVar86[0x531])(local_168,iVar41,iVar17 + iVar53,iVar41,4,0,0);
        (*(code *)piVar86[0x531])(local_164,iVar41,iVar72 + iVar53,iVar41,4,0,0);
      }
      else {
        uVar58 = (uVar26 & 0x7ffff) >> 0x10;
        iVar53 = ((int)(uVar26 << 0x10) >> 0x13) + iVar37;
        uVar68 = uVar26 & 7;
        iVar18 = iVar33 + ((int)uVar26 >> 0x13);
        bVar61 = (&DAT_005817c0)[uVar58];
        bVar5 = (&DAT_005817b0)[uVar68];
        uVar14 = (uint)bVar5;
        iVar48 = iVar18 * iVar41 + iVar53;
        bVar4 = (&DAT_005817b0)[uVar58];
        uVar26 = (uint)bVar4;
        iVar17 = iVar17 + iVar48;
        iVar72 = iVar72 + iVar48;
        FUN_002c23b4(piVar35,(int)(iVar18 + 7 + (uint)bVar61) >> 3,0);
        uVar62 = (ushort)bVar5;
        if ((int)uVar14 <= iVar53) {
          iVar73 = (iVar38 + -8) - (uint)(byte)(&DAT_005817c0)[uVar68];
          bVar94 = SBORROW4(uVar26,iVar18);
          iVar48 = uVar26 - iVar18;
          if ((int)uVar26 <= iVar18) {
            bVar94 = SBORROW4(iVar53,iVar73);
            iVar48 = iVar53 - iVar73;
          }
          if ((iVar48 < 0 != bVar94) && (iVar18 < (int)((iVar19 + -4) - (uint)bVar61))) {
            (*(code *)piVar86[uVar26 * 3 + (short)uVar62 + 0x531])
                      (local_168,iVar41,iVar17,iVar41,4,uVar68,uVar58);
            (*(code *)piVar86[uVar26 * 3 + (short)uVar62 + 0x531])
                      (local_164,iVar41,iVar72,iVar41,4,uVar68,uVar58);
            goto LAB_0038fcf2;
          }
        }
        pcVar46 = pcVar63 + 0x3a0;
        bVar61 = (&DAT_005817b8)[uVar58];
        iVar48 = uVar26 * iVar41 + uVar14;
        bVar5 = (&DAT_005817b8)[uVar68];
        (*(code *)piVar86[0x4a5])
                  (pcVar46,iVar17 - iVar48,0x20,iVar41,bVar5 + 8,bVar61 + 4,iVar53 - uVar14,
                   iVar18 - uVar26,iVar38,iVar19);
        (*(code *)piVar86[uVar26 * 3 + (short)uVar62 + 0x531])
                  (local_168,iVar41,pcVar46 + (short)(ushort)bVar4 * 0x20 + uVar14,0x20,4,uVar68,
                   uVar58);
        (*(code *)piVar86[0x4a5])
                  (pcVar46,iVar72 - iVar48,0x20,iVar41,bVar5 + 8,bVar61 + 4,iVar53 - uVar14,
                   iVar18 - uVar26,iVar38,iVar19);
        (*(code *)piVar86[uVar26 * 3 + (short)uVar62 + 0x531])
                  (local_164,iVar41,pcVar46 + (short)(ushort)bVar4 * 0x20 + uVar14,0x20,4,uVar68,
                   uVar58);
      }
LAB_0038fcf2:
      iVar72 = piVar86[0xd];
      uVar26 = *(uint *)(local_18c + 0xf);
      iVar41 = *(int *)*piVar35;
      if (uVar26 == 0) {
        FUN_002c23b4(piVar35,iVar43,0);
        (*(code *)*piVar27)(local_17c + iVar72 * 2,iVar72,iVar41 + (int)pcVar12 * iVar72 + iVar45,
                            iVar72,8,0,0);
      }
      else {
        pcVar46 = pcVar12 + ((int)*(short *)(local_18c + 0x11) >> 2);
        iVar17 = ((int)*(short *)(local_18c + 0x11) & 3U) * 2;
        iVar45 = iVar45 + ((int)*(short *)(local_18c + 0xf) >> 2);
        bVar61 = (&DAT_005817c0)[iVar17];
        iVar53 = ((int)*(short *)(local_18c + 0xf) & 3U) * 2;
        bVar5 = (&DAT_005817b0)[iVar17];
        uVar68 = (uint)bVar5;
        uVar58 = (uint)(byte)(&DAT_005817b0)[iVar53];
        FUN_002c23b4(piVar35,(int)(pcVar46 + bVar61 + 0xb) >> 4,0);
        pcVar60 = (code *)(iVar41 + (int)pcVar46 * iVar72 + iVar45);
        if (iVar45 < (int)uVar58) {
LAB_0038fd7a:
          (*(code *)piVar86[0x4a5])
                    (pcVar63 + 0x3a0,(int)pcVar60 - (uVar68 * iVar72 + uVar58),0x20,iVar72,
                     (byte)(&DAT_005817b8)[iVar53] + 0x10,(byte)(&DAT_005817b8)[iVar17] + 8,
                     iVar45 - uVar58,(int)pcVar46 - uVar68,iVar15,iVar34);
          pcVar60 = pcVar63 + 0x3a0 + (short)(ushort)bVar5 * 0x20 + uVar58;
          iVar41 = 0x20;
        }
        else {
          iVar18 = (iVar15 + -0x10) - (uint)(byte)(&DAT_005817c0)[iVar53];
          bVar94 = SBORROW4(uVar68,(int)pcVar46);
          iVar41 = uVar68 - (int)pcVar46;
          if ((int)uVar68 <= (int)pcVar46) {
            bVar94 = SBORROW4(iVar45,iVar18);
            iVar41 = iVar45 - iVar18;
          }
          if ((iVar41 < 0 == bVar94) ||
             (iVar41 = iVar72, (int)((iVar34 + -8) - (uint)bVar61) <= (int)pcVar46))
          goto LAB_0038fd7a;
        }
        (*(code *)piVar27[uVar58 + uVar68 * 3])
                  (local_17c + iVar72 * 2,iVar72,pcVar60,iVar41,8,iVar53,iVar17);
      }
      iVar45 = piVar86[0xe];
      if (*(char *)((int)piVar86 + 0x3f) == '\x03') {
        uVar26 = uVar26 & 0xfff8fff8;
      }
      iVar41 = *(int *)(*piVar35 + 4);
      iVar34 = *(int *)(*piVar35 + 8);
      iVar72 = local_168 + iVar45 * 4;
      iVar15 = local_164 + iVar45 * 4;
      if (uVar26 == 0) {
        local_174 = (code *)(iVar74 * iVar45 + iVar37);
        FUN_002c23b4(piVar35,iVar55,0);
        (*(code *)piVar86[0x531])(iVar72,iVar45,local_174 + iVar41,iVar45,4,0,0);
        (*(code *)piVar86[0x531])(iVar15,iVar45,local_174 + iVar34,iVar45,4,0,0);
      }
      else {
        local_174 = (code *)((uVar26 & 0x7ffff) >> 0x10);
        iVar17 = iVar74 + ((int)uVar26 >> 0x13);
        uVar68 = uVar26 & 7;
        iVar37 = iVar37 + ((int)(uVar26 << 0x10) >> 0x13);
        cVar93 = local_174[0x5817c0];
        bVar61 = (&DAT_005817b0)[uVar68];
        uVar58 = (uint)bVar61;
        iVar53 = iVar17 * iVar45 + iVar37;
        iVar41 = iVar41 + iVar53;
        cVar20 = local_174[0x5817b0];
        uVar26 = (uint)(byte)cVar20;
        iVar34 = iVar34 + iVar53;
        FUN_002c23b4(piVar35,(int)(iVar17 + 7 + (uint)(byte)cVar93) >> 3,0);
        if ((int)uVar58 <= iVar37) {
          iVar18 = (iVar38 + -8) - (uint)(byte)(&DAT_005817c0)[uVar68];
          bVar94 = SBORROW4(uVar26,iVar17);
          iVar53 = uVar26 - iVar17;
          if ((int)uVar26 <= iVar17) {
            bVar94 = SBORROW4(iVar37,iVar18);
            iVar53 = iVar37 - iVar18;
          }
          if ((iVar53 < 0 != bVar94) && (iVar17 < (int)((iVar19 + -4) - (uint)(byte)cVar93))) {
            iVar37 = (int)(short)(ushort)bVar61;
            (*(code *)piVar86[uVar26 * 3 + iVar37 + 0x531])
                      (iVar72,iVar45,iVar41,iVar45,4,uVar68,local_174);
            (*(code *)piVar86[uVar26 * 3 + iVar37 + 0x531])
                      (iVar15,iVar45,iVar34,iVar45,4,uVar68,local_174);
            break;
          }
        }
        pcVar46 = pcVar63 + 0x3a0;
        iVar53 = uVar26 * iVar45 + uVar58;
        bVar61 = (&DAT_005817b8)[uVar68];
        cVar93 = local_174[0x5817b8];
        (*(code *)piVar86[0x4a5])
                  (pcVar46,iVar41 - iVar53,0x20,iVar45,bVar61 + 8,(byte)cVar93 + 4,iVar37 - uVar58,
                   iVar17 - uVar26,iVar38,iVar19);
        (*(code *)piVar86[uVar26 * 3 + uVar58 + 0x531])
                  (iVar72,iVar45,pcVar46 + (short)(ushort)(byte)cVar20 * 0x20 + uVar58,0x20,4,uVar68
                   ,local_174);
        (*(code *)piVar86[0x4a5])
                  (pcVar46,iVar34 - iVar53,0x20,iVar45,bVar61 + 8,(byte)cVar93 + 4,iVar37 - uVar58,
                   iVar17 - uVar26,iVar38,iVar19);
        (*(code *)piVar86[uVar26 * 3 + uVar58 + 0x531])
                  (iVar15,iVar45,pcVar46 + (short)(ushort)(byte)cVar20 * 0x20 + uVar58,0x20,4,uVar68
                   ,local_174);
        local_174 = (code *)0x20;
      }
      break;
    case '\x01':
      iVar72 = piVar86[0xd];
      uVar26 = *(uint *)(local_18c + 0xb);
      iVar41 = *(int *)*piVar35;
      if (uVar26 == 0) {
        FUN_002c23b4(piVar35,iVar43,0);
        (*(code *)piVar86[0x531])
                  (local_17c,iVar72,iVar41 + iVar72 * (int)pcVar67 + iVar45,iVar72,0x10,0,0);
      }
      else {
        iVar18 = ((int)*(short *)(local_18c + 0xd) & 3U) * 2;
        pcVar60 = pcVar67 + ((int)*(short *)(local_18c + 0xd) >> 2);
        iVar17 = ((int)*(short *)(local_18c + 0xb) & 3U) * 2;
        bVar61 = (&DAT_005817c0)[iVar18];
        iVar53 = iVar45 + ((int)*(short *)(local_18c + 0xb) >> 2);
        bVar5 = (&DAT_005817b0)[iVar18];
        uVar68 = (uint)bVar5;
        uVar58 = (uint)(byte)(&DAT_005817b0)[iVar17];
        FUN_002c23b4(piVar35,(int)(pcVar60 + bVar61 + 0x13) >> 4,0);
        pcVar46 = (code *)(iVar41 + (int)pcVar60 * iVar72 + iVar53);
        if (iVar53 < (int)uVar58) {
LAB_0038f60e:
          (*(code *)piVar86[0x4a5])
                    (pcVar63 + 0x3a0,(int)pcVar46 - (uVar68 * iVar72 + uVar58),0x20,iVar72,
                     (byte)(&DAT_005817b8)[iVar17] + 8,(byte)(&DAT_005817b8)[iVar18] + 0x10,
                     iVar53 - uVar58,(int)pcVar60 - uVar68,iVar15,iVar34);
          pcVar46 = pcVar63 + 0x3a0 + (short)(ushort)bVar5 * 0x20 + uVar58;
          iVar41 = 0x20;
        }
        else {
          iVar48 = (iVar15 + -8) - (uint)(byte)(&DAT_005817c0)[iVar17];
          bVar94 = SBORROW4(uVar68,(int)pcVar60);
          iVar41 = uVar68 - (int)pcVar60;
          if ((int)uVar68 <= (int)pcVar60) {
            bVar94 = SBORROW4(iVar53,iVar48);
            iVar41 = iVar53 - iVar48;
          }
          if ((iVar41 < 0 == bVar94) ||
             (iVar41 = iVar72, (int)((iVar34 + -0x10) - (uint)bVar61) <= (int)pcVar60))
          goto LAB_0038f60e;
        }
        (*(code *)piVar86[uVar58 + uVar68 * 3 + 0x531])
                  (local_17c,iVar72,pcVar46,iVar41,0x10,iVar17,iVar18);
      }
      local_174 = (code *)(piVar86 + 0x53a);
      if (*(char *)((int)piVar86 + 0x3f) == '\x03') {
        uVar26 = uVar26 & 0xfff8fff8;
      }
      iVar17 = *(int *)(*piVar35 + 4);
      iVar72 = *(int *)(*piVar35 + 8);
      iVar41 = piVar86[0xe];
      if (uVar26 == 0) {
        iVar53 = iVar41 * iVar33 + iVar37;
        FUN_002c23b4(piVar35,iVar55,0);
        (*(code *)piVar86[0x53a])(local_168,iVar41,iVar17 + iVar53,iVar41,8,0,0);
        (*(code *)piVar86[0x53a])(local_164,iVar41,iVar72 + iVar53,iVar41,8,0,0);
      }
      else {
        uVar58 = (uVar26 & 0x7ffff) >> 0x10;
        iVar18 = ((int)(uVar26 << 0x10) >> 0x13) + iVar37;
        uVar68 = uVar26 & 7;
        iVar53 = iVar33 + ((int)uVar26 >> 0x13);
        bVar61 = (&DAT_005817c0)[uVar58];
        uVar14 = (uint)(byte)(&DAT_005817b0)[uVar68];
        iVar48 = iVar53 * iVar41 + iVar18;
        bVar5 = (&DAT_005817b0)[uVar58];
        uVar26 = (uint)bVar5;
        iVar17 = iVar17 + iVar48;
        iVar72 = iVar72 + iVar48;
        FUN_002c23b4(piVar35,(int)(iVar53 + 0xb + (uint)bVar61) >> 3,0);
        if ((int)uVar14 <= iVar18) {
          iVar73 = (iVar38 + -4) - (uint)(byte)(&DAT_005817c0)[uVar68];
          bVar94 = SBORROW4(uVar26,iVar53);
          iVar48 = uVar26 - iVar53;
          if ((int)uVar26 <= iVar53) {
            bVar94 = SBORROW4(iVar18,iVar73);
            iVar48 = iVar18 - iVar73;
          }
          if ((iVar48 < 0 != bVar94) && (iVar53 < (int)((iVar19 + -8) - (uint)bVar61))) {
            iVar53 = uVar26 * 0xc + uVar14 * 4;
            (**(code **)(local_174 + iVar53))(local_168,iVar41,iVar17,iVar41,8,uVar68,uVar58);
            (**(code **)(local_174 + iVar53))(local_164,iVar41,iVar72,iVar41,8,uVar68,uVar58);
            goto LAB_0038f7fa;
          }
        }
        pcVar46 = pcVar63 + 0x3a0;
        iVar48 = uVar26 * iVar41 + uVar14;
        bVar61 = (&DAT_005817b8)[uVar58];
        bVar4 = (&DAT_005817b8)[uVar68];
        (*(code *)piVar86[0x4a5])
                  (pcVar46,iVar17 - iVar48,0x20,iVar41,bVar4 + 4,bVar61 + 8,iVar18 - uVar14,
                   iVar53 - uVar26,iVar38,iVar19);
        iVar17 = uVar26 * 0xc + uVar14 * 4;
        (**(code **)(local_174 + iVar17))
                  (local_168,iVar41,pcVar46 + (short)(ushort)bVar5 * 0x20 + uVar14,0x20,8,uVar68,
                   uVar58);
        (*(code *)piVar86[0x4a5])
                  (pcVar46,iVar72 - iVar48,0x20,iVar41,bVar4 + 4,bVar61 + 8,iVar18 - uVar14,
                   iVar53 - uVar26,iVar38,iVar19);
        (**(code **)(local_174 + iVar17))
                  (local_164,iVar41,pcVar46 + (short)(ushort)bVar5 * 0x20 + uVar14,0x20,8,uVar68,
                   uVar58);
      }
LAB_0038f7fa:
      iVar72 = piVar86[0xd];
      iVar41 = *(int *)*piVar35;
      uVar26 = *(uint *)(local_18c + 0xf);
      if (uVar26 == 0) {
        FUN_002c23b4(piVar35,iVar43,0);
        (*(code *)piVar86[0x531])
                  (puVar23 + local_184 * 4 + 2,iVar72,iVar41 + iVar72 * (int)pcVar67 + iVar45 + 8,
                   iVar72,0x10,0,0);
      }
      else {
        iVar17 = ((int)*(short *)(local_18c + 0x11) & 3U) * 2;
        pcVar60 = pcVar67 + ((int)*(short *)(local_18c + 0x11) >> 2);
        iVar45 = iVar45 + 8 + ((int)*(short *)(local_18c + 0xf) >> 2);
        bVar61 = (&DAT_005817c0)[iVar17];
        iVar53 = ((int)*(short *)(local_18c + 0xf) & 3U) * 2;
        bVar5 = (&DAT_005817b0)[iVar17];
        uVar68 = (uint)bVar5;
        uVar58 = (uint)(byte)(&DAT_005817b0)[iVar53];
        FUN_002c23b4(piVar35,(int)(pcVar60 + bVar61 + 0x13) >> 4,0);
        pcVar46 = (code *)(iVar41 + (int)pcVar60 * iVar72 + iVar45);
        if (iVar45 < (int)uVar58) {
LAB_0038f888:
          (*(code *)piVar86[0x4a5])
                    (pcVar63 + 0x3a0,(int)pcVar46 - (uVar68 * iVar72 + uVar58),0x20,iVar72,
                     (byte)(&DAT_005817b8)[iVar53] + 8,(byte)(&DAT_005817b8)[iVar17] + 0x10,
                     iVar45 - uVar58,(int)pcVar60 - uVar68,iVar15,iVar34);
          pcVar46 = pcVar63 + 0x3a0 + (short)(ushort)bVar5 * 0x20 + uVar58;
          iVar41 = 0x20;
        }
        else {
          iVar18 = (iVar15 + -8) - (uint)(byte)(&DAT_005817c0)[iVar53];
          bVar94 = SBORROW4(uVar68,(int)pcVar60);
          iVar41 = uVar68 - (int)pcVar60;
          if ((int)uVar68 <= (int)pcVar60) {
            bVar94 = SBORROW4(iVar45,iVar18);
            iVar41 = iVar45 - iVar18;
          }
          if ((iVar41 < 0 == bVar94) ||
             (iVar41 = iVar72, (int)((iVar34 + -0x10) - (uint)bVar61) <= (int)pcVar60))
          goto LAB_0038f888;
        }
        (*(code *)piVar86[uVar58 + uVar68 * 3 + 0x531])
                  (puVar23 + local_184 * 4 + 2,iVar72,pcVar46,iVar41,0x10,iVar53,iVar17);
      }
      if (*(char *)((int)piVar86 + 0x3f) == '\x03') {
        uVar26 = uVar26 & 0xfff8fff8;
      }
      iVar72 = iVar88 + 4 + local_184 * 8;
      iVar45 = iVar32 + 4 + local_184 * 8;
      iVar15 = *(int *)(*piVar35 + 8);
      iVar41 = *(int *)(*piVar35 + 4);
      iVar34 = piVar86[0xe];
      if (uVar26 == 0) {
        local_174 = (code *)(iVar34 * iVar33 + iVar37 + 4);
        FUN_002c23b4(piVar35,iVar55,0);
        (*(code *)piVar86[0x53a])(iVar72,iVar34,local_174 + iVar41,iVar34,8,0,0);
        (*(code *)piVar86[0x53a])(iVar45,iVar34,local_174 + iVar15,iVar34,8,0,0);
      }
      else {
        uVar68 = (uVar26 & 0x7ffff) >> 0x10;
        iVar17 = ((int)(uVar26 << 0x10) >> 0x13) + iVar37 + 4;
        iVar37 = iVar33 + ((int)uVar26 >> 0x13);
        uVar26 = uVar26 & 7;
        bVar61 = (&DAT_005817c0)[uVar68];
        iVar53 = iVar37 * iVar34 + iVar17;
        uVar14 = (uint)(byte)(&DAT_005817b0)[uVar26];
        iVar41 = iVar41 + iVar53;
        bVar5 = (&DAT_005817b0)[uVar68];
        uVar58 = (uint)bVar5;
        iVar15 = iVar15 + iVar53;
        FUN_002c23b4(piVar35,(int)(iVar37 + 0xb + (uint)bVar61) >> 3,0);
        if ((int)uVar14 <= iVar17) {
          iVar18 = (iVar38 + -4) - (uint)(byte)(&DAT_005817c0)[uVar26];
          bVar94 = SBORROW4(uVar58,iVar37);
          iVar53 = uVar58 - iVar37;
          if ((int)uVar58 <= iVar37) {
            bVar94 = SBORROW4(iVar17,iVar18);
            iVar53 = iVar17 - iVar18;
          }
          if ((iVar53 < 0 != bVar94) && (iVar37 < (int)((iVar19 + -8) - (uint)bVar61))) {
            iVar37 = uVar58 * 0xc + uVar14 * 4;
            (**(code **)(local_174 + iVar37))(iVar72,iVar34,iVar41,iVar34,8,uVar26,uVar68);
            (**(code **)(local_174 + iVar37))(iVar45,iVar34,iVar15,iVar34,8,uVar26,uVar68);
            break;
          }
        }
        iVar53 = uVar58 * iVar34 + uVar14;
        pcVar46 = pcVar63 + 0x3a0;
        bVar61 = (&DAT_005817b8)[uVar26];
        bVar4 = (&DAT_005817b8)[uVar68];
        (*(code *)piVar86[0x4a5])
                  (pcVar46,iVar41 - iVar53,0x20,iVar34,bVar61 + 4,bVar4 + 8,iVar17 - uVar14,
                   iVar37 - uVar58,iVar38,iVar19);
        iVar41 = uVar58 * 0xc + uVar14 * 4;
        (**(code **)(local_174 + iVar41))
                  (iVar72,iVar34,pcVar46 + (short)(ushort)bVar5 * 0x20 + uVar14,0x20,8,uVar26,uVar68
                  );
        (*(code *)piVar86[0x4a5])
                  (pcVar46,iVar15 - iVar53,0x20,iVar34,bVar61 + 4,bVar4 + 8,iVar17 - uVar14,
                   iVar37 - uVar58,iVar38,iVar19);
        (**(code **)(local_174 + iVar41))
                  (iVar45,iVar34,pcVar46 + (short)(ushort)bVar5 * 0x20 + uVar14,0x20,8,uVar26,uVar68
                  );
        local_174 = (code *)0x1294;
      }
      break;
    case '\x02':
      iVar72 = piVar86[0xd];
      uVar26 = *(uint *)(local_18c + 0xb);
      iVar41 = *(int *)*piVar35;
      if (uVar26 == 0) {
        FUN_002c23b4(piVar35,iVar56,0);
        (*(code *)piVar86[0x531])
                  (local_17c,iVar72,iVar41 + iVar72 * (int)pcVar67 + iVar45,iVar72,8,0,0);
      }
      else {
        iVar18 = ((int)*(short *)(local_18c + 0xd) & 3U) * 2;
        pcVar60 = pcVar67 + ((int)*(short *)(local_18c + 0xd) >> 2);
        iVar17 = ((int)*(short *)(local_18c + 0xb) & 3U) * 2;
        bVar61 = (&DAT_005817c0)[iVar18];
        iVar53 = iVar45 + ((int)*(short *)(local_18c + 0xb) >> 2);
        bVar5 = (&DAT_005817b0)[iVar18];
        uVar68 = (uint)bVar5;
        uVar58 = (uint)(byte)(&DAT_005817b0)[iVar17];
        FUN_002c23b4(piVar35,(int)(pcVar60 + bVar61 + 0xb) >> 4,0);
        pcVar46 = (code *)(iVar41 + (int)pcVar60 * iVar72 + iVar53);
        if (iVar53 < (int)uVar58) {
LAB_0038d120:
          (*(code *)piVar86[0x4a5])
                    (pcVar63 + 0x3a0,(int)pcVar46 - (uVar68 * iVar72 + uVar58),0x20,iVar72,
                     (byte)(&DAT_005817b8)[iVar17] + 8,(byte)(&DAT_005817b8)[iVar18] + 8,
                     iVar53 - uVar58,(int)pcVar60 - uVar68,iVar15,iVar34);
          pcVar46 = pcVar63 + 0x3a0 + (short)(ushort)bVar5 * 0x20 + uVar58;
          iVar41 = 0x20;
        }
        else {
          iVar48 = (iVar15 + -8) - (uint)(byte)(&DAT_005817c0)[iVar17];
          bVar94 = SBORROW4(uVar68,(int)pcVar60);
          iVar41 = uVar68 - (int)pcVar60;
          if ((int)uVar68 <= (int)pcVar60) {
            bVar94 = SBORROW4(iVar53,iVar48);
            iVar41 = iVar53 - iVar48;
          }
          if ((iVar41 < 0 == bVar94) ||
             (iVar41 = iVar72, (int)((iVar34 + -8) - (uint)bVar61) <= (int)pcVar60))
          goto LAB_0038d120;
        }
        (*(code *)piVar86[uVar58 + uVar68 * 3 + 0x531])
                  (local_17c,iVar72,pcVar46,iVar41,8,iVar17,iVar18);
      }
      piVar27 = piVar86 + 0x53a;
      if (*(char *)((int)piVar86 + 0x3f) == '\x03') {
        uVar26 = uVar26 & 0xfff8fff8;
      }
      iVar17 = *(int *)(*piVar35 + 4);
      iVar72 = *(int *)(*piVar35 + 8);
      iVar41 = piVar86[0xe];
      if (uVar26 == 0) {
        iVar53 = iVar41 * iVar33 + iVar37;
        FUN_002c23b4(piVar35,iVar56,0);
        (*(code *)piVar86[0x53a])(local_168,iVar41,iVar17 + iVar53,iVar41,4,0,0);
        (*(code *)piVar86[0x53a])(local_164,iVar41,iVar72 + iVar53,iVar41,4,0,0);
      }
      else {
        uVar58 = (uVar26 & 0x7ffff) >> 0x10;
        iVar18 = ((int)(uVar26 << 0x10) >> 0x13) + iVar37;
        uVar68 = uVar26 & 7;
        iVar53 = iVar33 + ((int)uVar26 >> 0x13);
        bVar61 = (&DAT_005817c0)[uVar58];
        uVar14 = (uint)(byte)(&DAT_005817b0)[uVar68];
        iVar48 = iVar53 * iVar41 + iVar18;
        bVar5 = (&DAT_005817b0)[uVar58];
        uVar26 = (uint)bVar5;
        iVar17 = iVar17 + iVar48;
        iVar72 = iVar72 + iVar48;
        FUN_002c23b4(piVar35,(int)(iVar53 + 7 + (uint)bVar61) >> 3,0);
        if ((int)uVar14 <= iVar18) {
          iVar73 = (iVar38 + -4) - (uint)(byte)(&DAT_005817c0)[uVar68];
          bVar94 = SBORROW4(uVar26,iVar53);
          iVar48 = uVar26 - iVar53;
          if ((int)uVar26 <= iVar53) {
            bVar94 = SBORROW4(iVar18,iVar73);
            iVar48 = iVar18 - iVar73;
          }
          if ((iVar48 < 0 != bVar94) && (iVar53 < (int)((iVar19 + -4) - (uint)bVar61))) {
            (*(code *)piVar27[uVar26 * 3 + uVar14])(local_168,iVar41,iVar17,iVar41,4,uVar68,uVar58);
            (*(code *)piVar27[uVar26 * 3 + uVar14])(local_164,iVar41,iVar72,iVar41,4,uVar68,uVar58);
            goto LAB_0038d32e;
          }
        }
        pcVar46 = pcVar63 + 0x3a0;
        bVar61 = (&DAT_005817b8)[uVar58];
        bVar4 = (&DAT_005817b8)[uVar68];
        iVar48 = uVar26 * iVar41 + uVar14;
        (*(code *)piVar86[0x4a5])
                  (pcVar46,iVar17 - iVar48,0x20,iVar41,bVar4 + 4,bVar61 + 4,iVar18 - uVar14,
                   iVar53 - uVar26,iVar38,iVar19);
        (*(code *)piVar27[uVar26 * 3 + uVar14])
                  (local_168,iVar41,pcVar46 + (short)(ushort)bVar5 * 0x20 + uVar14,0x20,4,uVar68,
                   uVar58);
        (*(code *)piVar86[0x4a5])
                  (pcVar46,iVar72 - iVar48,0x20,iVar41,bVar4 + 4,bVar61 + 4,iVar18 - uVar14,
                   iVar53 - uVar26,iVar38,iVar19);
        (*(code *)piVar27[uVar26 * 3 + uVar14])
                  (local_164,iVar41,pcVar46 + (short)(ushort)bVar5 * 0x20 + uVar14,0x20,4,uVar68,
                   uVar58);
      }
LAB_0038d32e:
      iVar17 = piVar86[0xd];
      iVar41 = iVar45 + 8;
      iVar72 = *(int *)*piVar35;
      uVar26 = *(uint *)(local_18c + 0xf);
      if (uVar26 == 0) {
        FUN_002c23b4(piVar35,iVar56,0);
        (*(code *)piVar86[0x531])
                  (puVar23 + local_184 * 4 + 2,iVar17,iVar72 + iVar17 * (int)pcVar67 + iVar41,iVar17
                   ,8,0,0);
      }
      else {
        iVar18 = ((int)*(short *)(local_18c + 0x11) & 3U) * 2;
        pcVar60 = pcVar67 + ((int)*(short *)(local_18c + 0x11) >> 2);
        iVar48 = ((int)*(short *)(local_18c + 0xf) & 3U) * 2;
        bVar61 = (&DAT_005817c0)[iVar18];
        bVar5 = (&DAT_005817b0)[iVar18];
        uVar68 = (uint)bVar5;
        iVar53 = iVar41 + ((int)*(short *)(local_18c + 0xf) >> 2);
        uVar58 = (uint)(byte)(&DAT_005817b0)[iVar48];
        FUN_002c23b4(piVar35,(int)(pcVar60 + bVar61 + 0xb) >> 4,0);
        pcVar46 = (code *)(iVar72 + (int)pcVar60 * iVar17 + iVar53);
        if (iVar53 < (int)uVar58) {
LAB_0038d3d6:
          (*(code *)piVar86[0x4a5])
                    (pcVar63 + 0x3a0,(int)pcVar46 - (uVar68 * iVar17 + uVar58),0x20,iVar17,
                     (byte)(&DAT_005817b8)[iVar48] + 8,(byte)(&DAT_005817b8)[iVar18] + 8,
                     iVar53 - uVar58,(int)pcVar60 - uVar68,iVar15,iVar34);
          pcVar46 = pcVar63 + 0x3a0 + (short)(ushort)bVar5 * 0x20 + uVar58;
          iVar72 = 0x20;
        }
        else {
          iVar73 = (iVar15 + -8) - (uint)(byte)(&DAT_005817c0)[iVar48];
          bVar94 = SBORROW4(uVar68,(int)pcVar60);
          iVar72 = uVar68 - (int)pcVar60;
          if ((int)uVar68 <= (int)pcVar60) {
            bVar94 = SBORROW4(iVar53,iVar73);
            iVar72 = iVar53 - iVar73;
          }
          if ((iVar72 < 0 == bVar94) ||
             (iVar72 = iVar17, (int)((iVar34 + -8) - (uint)bVar61) <= (int)pcVar60))
          goto LAB_0038d3d6;
        }
        (*(code *)piVar86[uVar58 + uVar68 * 3 + 0x531])
                  (puVar23 + local_184 * 4 + 2,iVar17,pcVar46,iVar72,8,iVar48,iVar18);
      }
      if (*(char *)((int)piVar86 + 0x3f) == '\x03') {
        uVar26 = uVar26 & 0xfff8fff8;
      }
      iVar73 = iVar88 + 4 + local_184 * 8;
      iVar18 = iVar32 + 4 + local_184 * 8;
      iVar48 = *(int *)(*piVar35 + 4);
      iVar72 = *(int *)(*piVar35 + 8);
      iVar53 = iVar37 + 4;
      iVar17 = piVar86[0xe];
      if (uVar26 == 0) {
        iVar90 = iVar17 * iVar33 + iVar53;
        FUN_002c23b4(piVar35,iVar56,0);
        (*(code *)piVar86[0x53a])(iVar73,iVar17,iVar48 + iVar90,iVar17,4,0,0);
        (*(code *)piVar86[0x53a])(iVar18,iVar17,iVar72 + iVar90,iVar17,4,0,0);
      }
      else {
        uVar58 = (uVar26 & 0x7ffff) >> 0x10;
        iVar75 = ((int)(uVar26 << 0x10) >> 0x13) + iVar53;
        uVar68 = uVar26 & 7;
        iVar90 = iVar33 + ((int)uVar26 >> 0x13);
        uVar26 = (uint)(byte)(&DAT_005817b0)[uVar68];
        bVar61 = (&DAT_005817c0)[uVar58];
        iVar89 = iVar90 * iVar17 + iVar75;
        bVar5 = (&DAT_005817b0)[uVar58];
        uVar14 = (uint)bVar5;
        iVar48 = iVar48 + iVar89;
        iVar72 = iVar72 + iVar89;
        FUN_002c23b4(piVar35,(int)(iVar90 + 7 + (uint)bVar61) >> 3,0);
        if ((int)uVar26 <= iVar75) {
          iVar36 = (iVar38 + -4) - (uint)(byte)(&DAT_005817c0)[uVar68];
          bVar94 = SBORROW4(uVar14,iVar90);
          iVar89 = uVar14 - iVar90;
          if ((int)uVar14 <= iVar90) {
            bVar94 = SBORROW4(iVar75,iVar36);
            iVar89 = iVar75 - iVar36;
          }
          if ((iVar89 < 0 != bVar94) && (iVar90 < (int)((iVar19 + -4) - (uint)bVar61))) {
            (*(code *)piVar27[uVar14 * 3 + uVar26])(iVar73,iVar17,iVar48,iVar17,4,uVar68,uVar58);
            (*(code *)piVar27[uVar14 * 3 + uVar26])(iVar18,iVar17,iVar72,iVar17,4,uVar68,uVar58);
            goto LAB_0038d5dc;
          }
        }
        iVar89 = uVar14 * iVar17 + uVar26;
        bVar61 = (&DAT_005817b8)[uVar68];
        bVar4 = (&DAT_005817b8)[uVar58];
        pcVar46 = pcVar63 + 0x3a0;
        (*(code *)piVar86[0x4a5])
                  (pcVar46,iVar48 - iVar89,0x20,iVar17,bVar61 + 4,bVar4 + 4,iVar75 - uVar26,
                   iVar90 - uVar14,iVar38,iVar19);
        (*(code *)piVar27[uVar14 * 3 + uVar26])
                  (iVar73,iVar17,pcVar46 + (short)(ushort)bVar5 * 0x20 + uVar26,0x20,4,uVar68,uVar58
                  );
        (*(code *)piVar86[0x4a5])
                  (pcVar46,iVar72 - iVar89,0x20,iVar17,bVar61 + 4,bVar4 + 4,iVar75 - uVar26,
                   iVar90 - uVar14,iVar38,iVar19);
        (*(code *)piVar27[uVar14 * 3 + uVar26])
                  (iVar18,iVar17,pcVar46 + (short)(ushort)bVar5 * 0x20 + uVar26,0x20,4,uVar68,uVar58
                  );
      }
LAB_0038d5dc:
      iVar17 = piVar86[0xd];
      uVar26 = *(uint *)(local_18c + 0x13);
      iVar72 = *(int *)*piVar35;
      if (uVar26 == 0) {
        FUN_002c23b4(piVar35,iVar43,0);
        (*(code *)piVar86[0x531])
                  (local_17c + iVar17 * 2,iVar17,iVar72 + (int)pcVar12 * iVar17 + iVar45,iVar17,8,0,
                   0);
      }
      else {
        pcVar46 = pcVar12 + ((int)*(short *)(local_18c + 0x15) >> 2);
        iVar18 = ((int)*(short *)(local_18c + 0x15) & 3U) * 2;
        iVar48 = ((int)*(short *)(local_18c + 0x13) & 3U) * 2;
        bVar61 = (&DAT_005817c0)[iVar18];
        iVar45 = iVar45 + ((int)*(short *)(local_18c + 0x13) >> 2);
        bVar5 = (&DAT_005817b0)[iVar18];
        uVar68 = (uint)bVar5;
        uVar58 = (uint)(byte)(&DAT_005817b0)[iVar48];
        FUN_002c23b4(piVar35,(int)(pcVar46 + bVar61 + 0xb) >> 4,0);
        pcVar60 = (code *)(iVar72 + (int)pcVar46 * iVar17 + iVar45);
        if (iVar45 < (int)uVar58) {
LAB_0038d67a:
          (*(code *)piVar86[0x4a5])
                    (pcVar63 + 0x3a0,(int)pcVar60 - (uVar68 * iVar17 + uVar58),0x20,iVar17,
                     (byte)(&DAT_005817b8)[iVar48] + 8,(byte)(&DAT_005817b8)[iVar18] + 8,
                     iVar45 - uVar58,(int)pcVar46 - uVar68,iVar15,iVar34);
          pcVar60 = pcVar63 + 0x3a0 + (short)(ushort)bVar5 * 0x20 + uVar58;
          iVar72 = 0x20;
        }
        else {
          iVar73 = (iVar15 + -8) - (uint)(byte)(&DAT_005817c0)[iVar48];
          bVar94 = SBORROW4(uVar68,(int)pcVar46);
          iVar72 = uVar68 - (int)pcVar46;
          if ((int)uVar68 <= (int)pcVar46) {
            bVar94 = SBORROW4(iVar45,iVar73);
            iVar72 = iVar45 - iVar73;
          }
          if ((iVar72 < 0 == bVar94) ||
             (iVar72 = iVar17, (int)((iVar34 + -8) - (uint)bVar61) <= (int)pcVar46))
          goto LAB_0038d67a;
        }
        (*(code *)piVar86[uVar58 + uVar68 * 3 + 0x531])
                  (local_17c + iVar17 * 2,iVar17,pcVar60,iVar72,8,iVar48,iVar18);
      }
      iVar45 = piVar86[0xe];
      if (*(char *)((int)piVar86 + 0x3f) == '\x03') {
        uVar26 = uVar26 & 0xfff8fff8;
      }
      iVar48 = *(int *)(*piVar35 + 4);
      iVar18 = *(int *)(*piVar35 + 8);
      iVar72 = local_168 + iVar45 * 4;
      iVar17 = local_164 + iVar45 * 4;
      if (uVar26 == 0) {
        iVar37 = iVar74 * iVar45 + iVar37;
        FUN_002c23b4(piVar35,iVar55,0);
        (*(code *)piVar86[0x53a])(iVar72,iVar45,iVar48 + iVar37,iVar45,4,0,0);
        (*(code *)piVar86[0x53a])(iVar17,iVar45,iVar18 + iVar37,iVar45,4,0,0);
      }
      else {
        uVar68 = (uVar26 & 0x7ffff) >> 0x10;
        iVar73 = iVar74 + ((int)uVar26 >> 0x13);
        iVar37 = ((int)(uVar26 << 0x10) >> 0x13) + iVar37;
        uVar26 = uVar26 & 7;
        bVar61 = (&DAT_005817c0)[uVar68];
        iVar90 = iVar73 * iVar45 + iVar37;
        uVar14 = (uint)(byte)(&DAT_005817b0)[uVar26];
        bVar5 = (&DAT_005817b0)[uVar68];
        uVar58 = (uint)bVar5;
        iVar18 = iVar18 + iVar90;
        iVar48 = iVar48 + iVar90;
        FUN_002c23b4(piVar35,(int)(iVar73 + 7 + (uint)bVar61) >> 3,0);
        if ((int)uVar14 <= iVar37) {
          iVar75 = (iVar38 + -4) - (uint)(byte)(&DAT_005817c0)[uVar26];
          bVar94 = SBORROW4(uVar58,iVar73);
          iVar90 = uVar58 - iVar73;
          if ((int)uVar58 <= iVar73) {
            bVar94 = SBORROW4(iVar37,iVar75);
            iVar90 = iVar37 - iVar75;
          }
          if ((iVar90 < 0 != bVar94) && (iVar73 < (int)((iVar19 + -4) - (uint)bVar61))) {
            (*(code *)piVar27[uVar58 * 3 + uVar14])(iVar72,iVar45,iVar48,iVar45,4,uVar26,uVar68);
            (*(code *)piVar27[uVar58 * 3 + uVar14])(iVar17,iVar45,iVar18,iVar45,4,uVar26,uVar68);
            goto LAB_0038d86e;
          }
        }
        pcVar46 = pcVar63 + 0x3a0;
        iVar90 = uVar58 * iVar45 + uVar14;
        bVar61 = (&DAT_005817b8)[uVar26];
        bVar4 = (&DAT_005817b8)[uVar68];
        (*(code *)piVar86[0x4a5])
                  (pcVar46,iVar48 - iVar90,0x20,iVar45,bVar61 + 4,bVar4 + 4,iVar37 - uVar14,
                   iVar73 - uVar58,iVar38,iVar19);
        (*(code *)piVar27[uVar58 * 3 + uVar14])
                  (iVar72,iVar45,pcVar46 + (short)(ushort)bVar5 * 0x20 + uVar14,0x20,4,uVar26,uVar68
                  );
        (*(code *)piVar86[0x4a5])
                  (pcVar46,iVar18 - iVar90,0x20,iVar45,bVar61 + 4,bVar4 + 4,iVar37 - uVar14,
                   iVar73 - uVar58,iVar38,iVar19);
        (*(code *)piVar27[uVar58 * 3 + uVar14])
                  (iVar17,iVar45,pcVar46 + (short)(ushort)bVar5 * 0x20 + uVar14,0x20,4,uVar26,uVar68
                  );
      }
LAB_0038d86e:
      iVar37 = piVar86[0xd];
      uVar26 = *(uint *)(local_18c + 0x17);
      iVar45 = *(int *)*piVar35;
      if (uVar26 == 0) {
        FUN_002c23b4(piVar35,iVar43,0);
        (*(code *)piVar86[0x531])
                  (local_17c + iVar37 * 2 + 2,iVar37,iVar45 + iVar37 * (int)pcVar12 + iVar41,iVar37,
                   8,0,0);
      }
      else {
        pcVar46 = pcVar12 + ((int)*(short *)(local_18c + 0x19) >> 2);
        iVar72 = ((int)*(short *)(local_18c + 0x19) & 3U) * 2;
        iVar17 = ((int)*(short *)(local_18c + 0x17) & 3U) * 2;
        bVar61 = (&DAT_005817c0)[iVar72];
        iVar41 = iVar41 + ((int)*(short *)(local_18c + 0x17) >> 2);
        bVar5 = (&DAT_005817b0)[iVar72];
        uVar68 = (uint)bVar5;
        uVar58 = (uint)(byte)(&DAT_005817b0)[iVar17];
        FUN_002c23b4(piVar35,(int)(pcVar46 + bVar61 + 0xb) >> 4,0);
        pcVar60 = (code *)(iVar45 + (int)pcVar46 * iVar37 + iVar41);
        if (iVar41 < (int)uVar58) {
LAB_0038d910:
          (*(code *)piVar86[0x4a5])
                    (pcVar63 + 0x3a0,(int)pcVar60 - (uVar68 * iVar37 + uVar58),0x20,iVar37,
                     (byte)(&DAT_005817b8)[iVar17] + 8,(byte)(&DAT_005817b8)[iVar72] + 8,
                     iVar41 - uVar58,(int)pcVar46 - uVar68,iVar15,iVar34);
          pcVar60 = pcVar63 + 0x3a0 + (short)(ushort)bVar5 * 0x20 + uVar58;
          iVar45 = 0x20;
        }
        else {
          iVar18 = (iVar15 + -8) - (uint)(byte)(&DAT_005817c0)[iVar17];
          bVar94 = SBORROW4(uVar68,(int)pcVar46);
          iVar45 = uVar68 - (int)pcVar46;
          if ((int)uVar68 <= (int)pcVar46) {
            bVar94 = SBORROW4(iVar41,iVar18);
            iVar45 = iVar41 - iVar18;
          }
          if ((iVar45 < 0 == bVar94) ||
             (iVar45 = iVar37, (int)((iVar34 + -8) - (uint)bVar61) <= (int)pcVar46))
          goto LAB_0038d910;
        }
        (*(code *)piVar86[uVar58 + uVar68 * 3 + 0x531])
                  (local_17c + iVar37 * 2 + 2,iVar37,pcVar60,iVar45,8,iVar17,iVar72);
      }
      iVar15 = piVar86[0xe];
      iVar45 = iVar15 * 4 + 4;
      if (*(char *)((int)piVar86 + 0x3f) == '\x03') {
        uVar26 = uVar26 & 0xfff8fff8;
      }
      iVar34 = local_168 + iVar45;
      iVar41 = *(int *)(*piVar35 + 4);
      iVar45 = local_164 + iVar45;
      iVar37 = *(int *)(*piVar35 + 8);
      if (uVar26 == 0) {
        local_174 = (code *)(iVar15 * iVar74 + iVar53);
        FUN_002c23b4(piVar35,iVar55,0);
        (*(code *)piVar86[0x53a])(iVar34,iVar15,local_174 + iVar41,iVar15,4,0,0);
        (*(code *)piVar86[0x53a])(iVar45,iVar15,local_174 + iVar37,iVar15,4,0,0);
      }
      else {
        uVar68 = (uVar26 & 0x7ffff) >> 0x10;
        iVar72 = iVar74 + ((int)uVar26 >> 0x13);
        iVar53 = ((int)(uVar26 << 0x10) >> 0x13) + iVar53;
        uVar26 = uVar26 & 7;
        bVar61 = (&DAT_005817c0)[uVar68];
        iVar17 = iVar72 * iVar15 + iVar53;
        bVar5 = (&DAT_005817b0)[uVar26];
        uVar58 = (uint)bVar5;
        iVar37 = iVar37 + iVar17;
        bVar4 = (&DAT_005817b0)[uVar68];
        uVar14 = (uint)bVar4;
        iVar41 = iVar41 + iVar17;
        FUN_002c23b4(piVar35,(int)(iVar72 + 7 + (uint)bVar61) >> 3,0);
        if ((int)uVar58 <= iVar53) {
          iVar18 = (iVar38 + -4) - (uint)(byte)(&DAT_005817c0)[uVar26];
          bVar94 = SBORROW4(uVar14,iVar72);
          iVar17 = uVar14 - iVar72;
          if ((int)uVar14 <= iVar72) {
            bVar94 = SBORROW4(iVar53,iVar18);
            iVar17 = iVar53 - iVar18;
          }
          if ((iVar17 < 0 != bVar94) && (iVar72 < (int)((iVar19 + -4) - (uint)bVar61))) {
            iVar38 = (int)(short)(ushort)bVar5;
            (*(code *)piVar27[uVar14 * 3 + iVar38])(iVar34,iVar15,iVar41,iVar15,4,uVar26,uVar68);
            (*(code *)piVar27[uVar14 * 3 + iVar38])(iVar45,iVar15,iVar37,iVar15,4,uVar26,uVar68);
            local_174 = (code *)(iVar38 * 4 + uVar14 * 0xc);
            break;
          }
        }
        bVar61 = (&DAT_005817b8)[uVar68];
        bVar3 = (&DAT_005817b8)[uVar26];
        pcVar46 = pcVar63 + 0x3a0;
        iVar17 = uVar14 * iVar15 + uVar58;
        (*(code *)piVar86[0x4a5])
                  (pcVar46,iVar41 - iVar17,0x20,iVar15,bVar3 + 4,bVar61 + 4,iVar53 - uVar58,
                   iVar72 - uVar14,iVar38,iVar19);
        iVar41 = (int)(short)(ushort)bVar5;
        (*(code *)piVar27[uVar14 * 3 + iVar41])
                  (iVar34,iVar15,pcVar46 + (short)(ushort)bVar4 * 0x20 + uVar58,0x20,4,uVar26,uVar68
                  );
        (*(code *)piVar86[0x4a5])
                  (pcVar46,iVar37 - iVar17,0x20,iVar15,bVar3 + 4,bVar61 + 4,iVar53 - uVar58,
                   iVar72 - uVar14,iVar38,iVar19);
        (*(code *)piVar27[uVar14 * 3 + iVar41])
                  (iVar45,iVar15,pcVar46 + (short)(ushort)bVar4 * 0x20 + uVar58,0x20,4,uVar26,uVar68
                  );
        local_174 = (code *)(iVar41 * 4 + uVar14 * 0xc);
      }
      break;
    case '\x03':
      pcVar46 = (code *)(piVar86 + 0x53a);
      local_d4 = pcVar67 + 7;
      local_14c = 0;
      local_d8 = (int *)(local_18c + 0xb);
      do {
        iVar41 = 0;
        local_188 = (code *)local_d8;
        do {
          iVar17 = piVar86[0xd];
          iVar72 = *(int *)*piVar35;
          iVar53 = (int)local_17c + iVar41 + local_14c * iVar17 * 4;
          if (*(int *)local_188 == 0) {
            FUN_002c23b4(piVar35,(int)local_d4 >> 4,0);
            (**(code **)pcVar46)
                      (iVar53,iVar17,iVar72 + (int)(local_d4 + -7) * iVar17 + iVar45 + iVar41,iVar17
                       ,4,0,0);
          }
          else {
            pcVar28 = local_d4 + -7 + ((int)*(short *)((int)local_188 + 2) >> 2);
            iVar18 = ((int)*(short *)((int)local_188 + 2) & 3U) * 2;
            iVar48 = iVar45 + iVar41 + ((int)*(short *)local_188 >> 2);
            bVar61 = (&DAT_005817c0)[iVar18];
            iVar73 = ((int)*(short *)local_188 & 3U) * 2;
            bVar5 = (&DAT_005817b0)[iVar18];
            uVar26 = (uint)bVar5;
            uVar68 = (uint)(byte)(&DAT_005817b0)[iVar73];
            FUN_002c23b4(piVar35,(int)(pcVar28 + bVar61 + 7) >> 4,0);
            pcVar60 = (code *)(iVar72 + (int)pcVar28 * iVar17 + iVar48);
            if (iVar48 < (int)uVar68) {
LAB_0038f270:
              (*(code *)piVar86[0x4a5])
                        (pcVar63 + 0x3a0,(int)pcVar60 - (uVar26 * iVar17 + uVar68),0x20,iVar17,
                         (byte)(&DAT_005817b8)[iVar73] + 4,(byte)(&DAT_005817b8)[iVar18] + 4,
                         iVar48 - uVar68,(int)pcVar28 - uVar26,iVar15,iVar34);
              pcVar60 = pcVar63 + 0x3a0 + (short)(ushort)bVar5 * 0x20 + uVar68;
              iVar72 = 0x20;
            }
            else {
              iVar90 = (iVar15 + -4) - (uint)(byte)(&DAT_005817c0)[iVar73];
              bVar94 = SBORROW4(uVar26,(int)pcVar28);
              iVar72 = uVar26 - (int)pcVar28;
              if ((int)uVar26 <= (int)pcVar28) {
                bVar94 = SBORROW4(iVar48,iVar90);
                iVar72 = iVar48 - iVar90;
              }
              if ((iVar72 < 0 == bVar94) ||
                 (iVar72 = iVar17, (int)((iVar34 + -4) - (uint)bVar61) <= (int)pcVar28))
              goto LAB_0038f270;
            }
            (**(code **)(pcVar46 + uVar26 * 0xc + uVar68 * 4))
                      (iVar53,iVar17,pcVar60,iVar72,4,iVar73,iVar18);
          }
          iVar41 = iVar41 + 4;
          local_188 = (code *)((int)local_188 + 4);
        } while (iVar41 != 0x10);
        local_14c = local_14c + 1;
        local_d4 = local_d4 + 4;
        local_d8 = local_d8 + 4;
      } while (local_14c != 4);
      local_14c = 0;
      local_120 = iVar33 + 7;
      do {
        pcVar84 = local_110 + 0x10;
        local_178 = (byte *)0x0;
        pcVar57 = local_110;
        do {
          iVar45 = (int)(short)(*(short *)(pcVar57 + 0x20) + *(short *)(pcVar57 + 0x24) +
                                *(short *)(pcVar84 + 0x20) + *(short *)(pcVar84 + 0x24));
          iVar15 = (int)(short)(*(short *)(pcVar57 + 0x22) + *(short *)(pcVar57 + 0x26) +
                                *(short *)(pcVar84 + 0x22) + *(short *)(pcVar84 + 0x26));
          bVar94 = *(char *)((int)piVar86 + 0x3f) == '\x03';
          uVar26 = iVar45 + 2 + (iVar45 >> 0x1f) >> 2;
          uVar68 = iVar15 + 2 + (iVar15 >> 0x1f) >> 2;
          uVar58 = uVar26;
          if (bVar94) {
            uVar58 = uVar26 & 0xfffffff8;
          }
          iVar45 = piVar86[0xe];
          uVar14 = uVar68 << 0x10;
          if (bVar94) {
            uVar68 = uVar68 & 0xfffffff8;
            uVar26 = uVar58;
          }
          uVar14 = uVar26 & 0xffff | uVar14;
          if (bVar94) {
            uVar14 = uVar26 & 0xffff | uVar68 << 0x10;
          }
          iVar72 = *(int *)(*piVar35 + 4);
          iVar15 = *(int *)(*piVar35 + 8);
          iVar34 = (int)local_178 + local_14c * iVar45 * 4;
          iVar41 = local_168 + iVar34;
          iVar34 = local_164 + iVar34;
          if (uVar14 == 0) {
            local_174 = (code *)((local_120 + -7) * iVar45 + iVar37 + (int)local_178);
            FUN_002c23b4(piVar35,local_120 >> 3,0);
            (**(code **)pcVar46)(iVar41,iVar45,local_174 + iVar72,iVar45,4,0,0);
            (**(code **)pcVar46)(iVar34,iVar45,local_174 + iVar15,iVar45,4,0,0);
          }
          else {
            uVar14 = uVar68 & 7;
            iVar17 = iVar37 + (int)local_178 + ((int)uVar58 >> 3);
            iVar53 = local_120 + -7 + ((int)uVar68 >> 3);
            uVar58 = uVar58 & 7;
            bVar61 = (&DAT_005817c0)[uVar14];
            uVar26 = (uint)(byte)(&DAT_005817b0)[uVar58];
            iVar18 = iVar53 * iVar45 + iVar17;
            bVar5 = (&DAT_005817b0)[uVar14];
            uVar68 = (uint)bVar5;
            iVar15 = iVar15 + iVar18;
            iVar72 = iVar72 + iVar18;
            FUN_002c23b4(piVar35,(int)(iVar53 + 7 + (uint)bVar61) >> 3,0);
            if ((int)uVar26 <= iVar17) {
              iVar48 = (iVar38 + -4) - (uint)(byte)(&DAT_005817c0)[uVar58];
              bVar94 = SBORROW4(uVar68,iVar53);
              iVar18 = uVar68 - iVar53;
              if ((int)uVar68 <= iVar53) {
                bVar94 = SBORROW4(iVar17,iVar48);
                iVar18 = iVar17 - iVar48;
              }
              if ((iVar18 < 0 != bVar94) && (iVar53 < (int)((iVar19 + -4) - (uint)bVar61))) {
                iVar17 = uVar26 * 4 + uVar68 * 0xc;
                (**(code **)(pcVar46 + iVar17))(iVar41,iVar45,iVar72,iVar45,4,uVar58,uVar14);
                (**(code **)(pcVar46 + iVar17))(iVar34,iVar45,iVar15,iVar45,4,uVar58,uVar14);
                local_174 = pcVar46;
                goto LAB_0038f536;
              }
            }
            iVar18 = uVar68 * iVar45 + uVar26;
            bVar61 = (&DAT_005817b8)[uVar58];
            bVar4 = (&DAT_005817b8)[uVar14];
            pcVar60 = pcVar63 + 0x3a0;
            (*(code *)piVar86[0x4a5])
                      (pcVar60,iVar72 - iVar18,0x20,iVar45,bVar61 + 4,bVar4 + 4,iVar17 - uVar26,
                       iVar53 - uVar68,iVar38,iVar19);
            iVar72 = uVar26 * 4 + uVar68 * 0xc;
            local_174 = pcVar60 + (short)(ushort)bVar5 * 0x20 + uVar26;
            (**(code **)(pcVar46 + iVar72))(iVar41,iVar45,local_174,0x20,4,uVar58,uVar14);
            (*(code *)piVar86[0x4a5])
                      (pcVar60,iVar15 - iVar18,0x20,iVar45,bVar61 + 4,bVar4 + 4,iVar17 - uVar26,
                       iVar53 - uVar68,iVar38,iVar19);
            (**(code **)(pcVar46 + iVar72))(iVar34,iVar45,local_174,0x20,4,uVar58,uVar14);
          }
LAB_0038f536:
          pcVar57 = pcVar57 + 8;
          pcVar84 = pcVar84 + 8;
          local_178 = (byte *)((int)local_178 + 4);
        } while (local_178 != (byte *)0x8);
        local_120 = local_120 + 4;
        local_110 = local_110 + 0x20;
        if (local_14c != 0) goto LAB_003905d8;
        local_14c = 1;
      } while( true );
    case '\x04':
      iVar72 = piVar86[0xd];
      uVar26 = *(uint *)(local_18c + 7);
      iVar41 = *(int *)*piVar35;
      if (uVar26 == 0) {
        FUN_002c23b4(piVar35,iVar43,0);
        (*(code *)piVar86[0x528])
                  (local_17c,iVar72,iVar41 + iVar72 * (int)pcVar67 + iVar45,iVar72,0x10,0,0);
      }
      else {
        iVar53 = ((int)*(short *)(local_18c + 9) & 3U) * 2;
        pcVar60 = pcVar67 + ((int)*(short *)(local_18c + 9) >> 2);
        iVar17 = ((int)*(short *)(local_18c + 7) & 3U) * 2;
        bVar61 = (&DAT_005817c0)[iVar53];
        iVar45 = iVar45 + ((int)*(short *)(local_18c + 7) >> 2);
        bVar5 = (&DAT_005817b0)[iVar53];
        uVar68 = (uint)bVar5;
        uVar58 = (uint)(byte)(&DAT_005817b0)[iVar17];
        FUN_002c23b4(piVar35,(int)(pcVar60 + bVar61 + 0x13) >> 4,0);
        pcVar46 = (code *)(iVar41 + (int)pcVar60 * iVar72 + iVar45);
        if (iVar45 < (int)uVar58) {
LAB_0038ef36:
          (*(code *)piVar86[0x4a5])
                    (pcVar63 + 0x3a0,(int)pcVar46 - (uVar68 * iVar72 + uVar58),0x20,iVar72,
                     (byte)(&DAT_005817b8)[iVar17] + 0x10,(byte)(&DAT_005817b8)[iVar53] + 0x10,
                     iVar45 - uVar58,(int)pcVar60 - uVar68,iVar15,iVar34);
          pcVar46 = pcVar63 + 0x3a0 + (short)(ushort)bVar5 * 0x20 + uVar58;
          iVar41 = 0x20;
        }
        else {
          iVar18 = (iVar15 + -0x10) - (uint)(byte)(&DAT_005817c0)[iVar17];
          bVar94 = SBORROW4(uVar68,(int)pcVar60);
          iVar41 = uVar68 - (int)pcVar60;
          if ((int)uVar68 <= (int)pcVar60) {
            bVar94 = SBORROW4(iVar45,iVar18);
            iVar41 = iVar45 - iVar18;
          }
          if ((iVar41 < 0 == bVar94) ||
             (iVar41 = iVar72, (int)((iVar34 + -0x10) - (uint)bVar61) <= (int)pcVar60))
          goto LAB_0038ef36;
        }
        (*(code *)piVar86[uVar68 * 3 + uVar58 + 0x528])
                  (local_17c,iVar72,pcVar46,iVar41,0x10,iVar17,iVar53);
      }
      if (*(char *)((int)piVar86 + 0x3f) == '\x03') {
        uVar26 = uVar26 & 0xfff8fff8;
      }
      iVar34 = piVar86[0xe];
      iVar45 = *(int *)(*piVar35 + 4);
      iVar15 = *(int *)(*piVar35 + 8);
      if (uVar26 == 0) {
        iVar37 = iVar34 * iVar33 + iVar37;
        FUN_002c23b4(piVar35,iVar55,0);
        local_174 = (code *)piVar86[0x531];
        (*local_174)(local_168,iVar34,iVar45 + iVar37,iVar34,8,0,0);
        (*(code *)piVar86[0x531])(local_164,iVar34,iVar15 + iVar37,iVar34,8,0,0);
      }
      else {
        uVar68 = (uVar26 & 0x7ffff) >> 0x10;
        iVar41 = iVar33 + ((int)uVar26 >> 0x13);
        uVar58 = uVar26 & 7;
        bVar61 = (&DAT_005817c0)[uVar68];
        iVar37 = ((int)(uVar26 << 0x10) >> 0x13) + iVar37;
        iVar72 = iVar41 * iVar34 + iVar37;
        uVar26 = (uint)(byte)(&DAT_005817b0)[uVar58];
        bVar5 = (&DAT_005817b0)[uVar68];
        uVar14 = (uint)bVar5;
        iVar45 = iVar45 + iVar72;
        iVar15 = iVar15 + iVar72;
        local_174 = (code *)(piVar86 + 0x531);
        FUN_002c23b4(piVar35,(int)(iVar41 + 0xb + (uint)bVar61) >> 3,0);
        if ((int)uVar26 <= iVar37) {
          iVar17 = (iVar38 + -8) - (uint)(byte)(&DAT_005817c0)[uVar58];
          bVar94 = SBORROW4(uVar14,iVar41);
          iVar72 = uVar14 - iVar41;
          if ((int)uVar14 <= iVar41) {
            bVar94 = SBORROW4(iVar37,iVar17);
            iVar72 = iVar37 - iVar17;
          }
          if ((iVar72 < 0 != bVar94) && (iVar41 < (int)((iVar19 + -8) - (uint)bVar61))) {
            iVar37 = uVar26 * 4 + uVar14 * 0xc;
            (**(code **)(local_174 + iVar37))(local_168,iVar34,iVar45,iVar34,8,uVar58,uVar68);
            (**(code **)(local_174 + iVar37))(local_164,iVar34,iVar15,iVar34,8,uVar58,uVar68);
            break;
          }
        }
        pcVar46 = pcVar63 + 0x3a0;
        iVar72 = uVar14 * iVar34 + uVar26;
        bVar61 = (&DAT_005817b8)[uVar58];
        bVar4 = (&DAT_005817b8)[uVar68];
        (*(code *)piVar86[0x4a5])
                  (pcVar46,iVar45 - iVar72,0x20,iVar34,bVar61 + 8,bVar4 + 8,iVar37 - uVar26,
                   iVar41 - uVar14,iVar38,iVar19);
        iVar45 = uVar26 * 4 + uVar14 * 0xc;
        (**(code **)(local_174 + iVar45))
                  (local_168,iVar34,pcVar46 + (short)(ushort)bVar5 * 0x20 + uVar26,0x20,8,uVar58,
                   uVar68);
        pcVar60 = (code *)piVar86[0x4a5];
        (*pcVar60)(pcVar46,iVar15 - iVar72,0x20,iVar34,bVar61 + 8,bVar4 + 8,iVar37 - uVar26,
                   iVar41 - uVar14,iVar38,iVar19);
        (**(code **)(local_174 + iVar45))
                  (local_164,iVar34,pcVar46 + (short)(ushort)bVar5 * 0x20 + uVar26,0x20,8,uVar58,
                   uVar68);
        local_174 = pcVar60;
      }
    }
    goto LAB_0038da76;
  }
  if (uVar65 == 0) {
    if (uVar26 != 4) {
      if (uVar26 != 2) goto LAB_0038cfda;
      uVar26 = 7;
      goto LAB_0038cff8;
    }
    iVar45 = piVar86[0xd];
    local_170 = (undefined4 *)((int)local_17c + (0x10 - iVar45));
LAB_0038eac8:
    local_15c = (code *)(local_18c + -0xf);
    local_60 = 0x7f7f7f7f;
    if (local_18c[-0x15] != '\0') {
      *(undefined8 *)(pcVar63 + 800) = 0;
      *(undefined8 *)(pcVar63 + 0x328) = 0;
      iVar45 = piVar86[0xd];
    }
    local_154 = pcVar63 + 800;
    local_158 = (byte *)0x0;
    puVar82 = local_17c;
    local_188 = (code *)uVar65;
    do {
      puVar59 = (undefined4 *)((4 - iVar45) + (int)puVar82);
      pbVar78 = (byte *)(local_15c + -1);
      iVar15 = 0;
      puVar54 = puVar82;
      pcVar46 = local_154;
      do {
        iVar34 = iVar15 * 4;
        if (uVar65 == 0 && (iVar15 == 3 || local_158 == (byte *)0x0)) {
          puVar59 = &local_60;
        }
        else if (iVar15 == 3) {
          puVar59 = local_170;
        }
        pbVar78 = pbVar78 + 1;
        uVar26 = (uint)*pbVar78;
        switch(uVar26) {
        case 0:
          if (local_188 == (code *)0x0 || local_184 + iVar15 != 0) goto switchD_0038eb5a_caseD_3;
LAB_0038eb86:
          local_4c = *(uint *)((int)puVar82 + (iVar34 - iVar45));
          local_50 = CONCAT13(0x81,(undefined3)local_50);
LAB_0038eb96:
          local_2d = 0x81;
          local_35 = 0x81;
          local_3d = 0x81;
          local_48 = CONCAT13(0x81,(undefined3)local_48);
LAB_0038eba8:
          (*(code *)piVar86[uVar26 + 0x4ed])(&local_44,puVar59,8);
          *puVar54 = local_44;
          *(undefined4 *)((int)puVar82 + piVar86[0xd] + iVar34) = local_3c;
          *(undefined4 *)((int)puVar82 + iVar34 + piVar86[0xd] * 2) = local_34;
          *(undefined4 *)((int)puVar82 + iVar34 + piVar86[0xd] * 3) = local_2c;
          goto LAB_0038ebe8;
        case 1:
          if (local_188 == (code *)0x0) {
LAB_0038ec96:
            local_50 = CONCAT13(0x7f,(undefined3)local_50);
            local_4c = 0x7f7f7f7f;
            if (local_184 + iVar15 == 0) goto LAB_0038eb96;
            local_48 = CONCAT13(*(undefined1 *)((int)puVar54 + -1),(undefined3)local_48);
            local_3d = *(undefined1 *)((int)puVar82 + iVar34 + iVar45 + -1);
            local_35 = *(undefined1 *)((int)puVar82 + (iVar45 + iVar15 * 2) * 2 + -1);
            local_2d = *(undefined1 *)((int)puVar82 + iVar34 + iVar45 + iVar45 * 2 + -1);
            goto LAB_0038eba8;
          }
        case 8:
          if (local_184 + iVar15 == 0) {
            uVar26 = 0xd;
          }
          break;
        case 2:
        case 4:
        case 5:
        case 6:
          if (local_188 == (code *)0x0 || local_184 + iVar15 == 0) {
            if (local_188 == (code *)0x0) goto LAB_0038ec96;
            goto LAB_0038eb86;
          }
          break;
        case 3:
        case 7:
switchD_0038eb5a_caseD_3:
          if (local_188 == (code *)0x0) {
            uVar26 = 0xc;
          }
          break;
        case 9:
          if (local_184 + iVar15 == 0) {
            if (local_188 == (code *)0x0) {
              uVar26 = 0xd;
            }
            else {
              uVar26 = 10;
            }
          }
          else if (local_188 == (code *)0x0) {
            uVar26 = 0xe;
          }
          else {
            uVar26 = 9;
          }
        }
        (*(code *)piVar86[uVar26 + 0x4ed])(puVar54,puVar59);
LAB_0038ebe8:
        local_174 = pcVar46 + 1;
        if (*pcVar46 != (code)0x0) {
          if (*pcVar46 == (code)0x1) {
            (*(code *)piVar86[0x4aa])
                      (puVar54,pcVar63 + iVar15 * 0x20 + (int)local_158 * 0x80,piVar86[0xd]);
          }
          else {
            (*(code *)piVar86[0x4a9])
                      (puVar54,pcVar63 + iVar15 * 0x20 + (int)local_158 * 0x80,piVar86[0xd]);
          }
        }
        iVar15 = iVar15 + 1;
        iVar45 = piVar86[0xd];
        puVar59 = puVar59 + 1;
        puVar54 = puVar54 + 1;
        pcVar46 = local_174;
      } while (iVar15 != 4);
      puVar82 = puVar82 + iVar45;
      local_15c = local_15c + 4;
      local_158 = (byte *)((int)local_158 + 1);
      local_188 = (code *)((int)local_188 + 1);
      local_154 = local_154 + 4;
    } while (local_158 != (byte *)0x4);
  }
  else {
    if ((*(char *)((int)piVar86 + 0x3d) != '\0') && (*(uint *)(pcVar63 + 0x344) == 0)) {
      puVar40 = (undefined4 *)(piVar86[0x2d] + local_134 * 0x20);
      iVar45 = piVar86[0xe];
      puVar59 = (undefined4 *)((int)local_17c - piVar86[0xd]);
      uVar71 = puVar40[-6];
      uVar77 = puVar40[-5];
      uVar62 = *(ushort *)(piVar86 + 0xc);
      uVar83 = puVar59[-1];
      cVar49 = *(char *)((int)piVar86 + 99);
      puVar40[-6] = puVar59[-2];
      puVar40[-5] = uVar83;
      puVar59[-2] = uVar71;
      puVar59[-1] = uVar77;
      uVar83 = puVar59[1];
      uVar71 = *puVar40;
      uVar77 = puVar40[1];
      *puVar40 = *puVar59;
      puVar40[1] = uVar83;
      *puVar59 = uVar71;
      puVar59[1] = uVar77;
      uVar77 = puVar59[3];
      uVar71 = puVar40[2];
      local_174 = (code *)puVar40[3];
      puVar40[2] = puVar59[2];
      puVar40[3] = uVar77;
      puVar59[2] = uVar71;
      puVar59[3] = local_174;
      if ((int)local_184 < (int)(uVar62 - 1)) {
        uVar77 = puVar59[5];
        uVar71 = puVar40[8];
        local_174 = (code *)puVar40[9];
        puVar40[8] = puVar59[4];
        puVar40[9] = uVar77;
        puVar59[4] = uVar71;
        puVar59[5] = local_174;
      }
      if (cVar49 == '\0') {
        uVar71 = puVar40[-4];
        uVar77 = puVar40[-3];
        puVar59 = (undefined4 *)(local_168 - iVar45);
        uVar83 = puVar59[-1];
        puVar30 = (undefined4 *)(local_164 - iVar45);
        puVar40[-4] = puVar59[-2];
        puVar40[-3] = uVar83;
        puVar59[-2] = uVar71;
        puVar59[-1] = uVar77;
        uVar83 = puVar30[-1];
        uVar71 = puVar40[-2];
        uVar77 = puVar40[-1];
        puVar40[-2] = puVar30[-2];
        puVar40[-1] = uVar83;
        puVar30[-2] = uVar71;
        puVar30[-1] = uVar77;
        local_174 = (code *)puVar59[1];
        uVar71 = puVar40[4];
        uVar77 = puVar40[5];
        puVar40[4] = *puVar59;
        puVar40[5] = local_174;
        *puVar59 = uVar71;
        puVar59[1] = uVar77;
        uVar83 = puVar30[1];
        uVar71 = puVar40[6];
        uVar77 = puVar40[7];
        puVar40[6] = *puVar30;
        puVar40[7] = uVar83;
        *puVar30 = uVar71;
        puVar30[1] = uVar77;
      }
      uVar26 = (uint)(byte)local_18c[-0x14];
    }
    if (3 < uVar26) {
      iVar45 = piVar86[0xd];
      puVar59 = (undefined4 *)((int)local_17c + (0x10 - iVar45));
      local_170 = puVar59;
      if (*(ushort *)(piVar86 + 0xc) - 1 == local_184) {
        local_170 = &local_70;
        local_70 = (uint)*(byte *)((int)puVar59 + -1) * 0x1010101;
      }
      goto LAB_0038eac8;
    }
    if (uVar26 != 2) {
LAB_0038cfda:
      if (uVar26 == 3) {
        if (local_184 == 0) {
          if (uVar65 == 0) {
            uVar26 = 8;
          }
          else {
            uVar26 = 2;
          }
        }
        else if (uVar65 == 0) {
          uVar26 = 1;
        }
        else {
          uVar26 = 3;
        }
      }
      else if (uVar26 == 1) {
        if (local_184 == 0) {
          uVar26 = 8;
        }
        else {
          uVar26 = 1;
        }
      }
      else if (local_184 == 0) {
        if (uVar65 == 0) {
          uVar26 = 6;
        }
        else {
          uVar26 = 5;
        }
      }
      else if (uVar65 == 0) {
        uVar26 = 4;
      }
    }
LAB_0038cff8:
    (*(code *)piVar86[uVar26 + 0x513])(local_17c,piVar86[0xd]);
  }
  uVar26 = (uint)(byte)local_18c[-0x11];
  switch(uVar26) {
  case 0:
    if (local_184 == 0) {
      iVar45 = 6;
      if (uVar65 == 0) break;
      iVar45 = 5;
    }
    else {
      iVar45 = 4;
      if (uVar65 == 0) break;
      iVar45 = 0;
    }
LAB_0038e848:
    (*(code *)piVar86[iVar45 + 0x508])(local_168,piVar86[0xe]);
    (*(code *)piVar86[iVar45 + 0x508])(local_164,piVar86[0xe]);
    goto LAB_0038e8bc;
  case 1:
    if (local_184 == 0) {
      uVar26 = 8;
    }
    else {
      uVar26 = 1;
    }
    goto LAB_0038e898;
  case 2:
    if (uVar65 != 0) {
LAB_0038e846:
      iVar45 = 2;
      goto LAB_0038e848;
    }
    iVar45 = 7;
    break;
  case 3:
    if (local_184 == 0) {
      if (uVar65 != 0) goto LAB_0038e846;
      iVar45 = 8;
    }
    else {
      iVar45 = 1;
      if (uVar65 != 0) {
        iVar45 = 3;
        goto LAB_0038e848;
      }
    }
    break;
  default:
LAB_0038e898:
    (*(code *)piVar86[uVar26 + 0x508])(local_168,piVar86[0xe]);
    (*(code *)piVar86[uVar26 + 0x508])(local_164,piVar86[0xe]);
    if (uVar65 != 0) {
LAB_0038e8bc:
      if ((*(char *)((int)piVar86 + 0x3d) != '\0') && (*(uint *)(pcVar63 + 0x344) == 0)) {
        puVar40 = (undefined4 *)(piVar86[0x2d] + local_134 * 0x20);
        iVar45 = piVar86[0xe];
        uVar71 = puVar40[-5];
        puVar59 = (undefined4 *)((int)local_17c - piVar86[0xd]);
        cVar49 = *(char *)((int)piVar86 + 99);
        uVar62 = *(ushort *)(piVar86 + 0xc);
        puVar59[-2] = puVar40[-6];
        puVar59[-1] = uVar71;
        uVar71 = puVar40[1];
        uVar77 = puVar59[2];
        uVar83 = puVar59[3];
        *puVar59 = *puVar40;
        puVar59[1] = uVar71;
        uVar71 = puVar40[2];
        local_174 = (code *)puVar40[3];
        puVar40[2] = uVar77;
        puVar40[3] = uVar83;
        if ((int)local_184 < (int)(uVar62 - 1)) {
          uVar77 = puVar59[4];
          uVar83 = puVar59[5];
        }
        puVar59[2] = uVar71;
        puVar59[3] = local_174;
        if ((int)local_184 < (int)(uVar62 - 1)) {
          uVar71 = puVar40[8];
          local_174 = (code *)puVar40[9];
          puVar40[8] = uVar77;
          puVar40[9] = uVar83;
          puVar59[4] = uVar71;
          puVar59[5] = local_174;
        }
        if (cVar49 == '\0') {
          uVar71 = puVar40[-3];
          puVar59 = (undefined4 *)(local_168 - iVar45);
          puVar59[-2] = puVar40[-4];
          puVar59[-1] = uVar71;
          puVar30 = (undefined4 *)(local_164 - iVar45);
          uVar71 = puVar40[-1];
          puVar30[-2] = puVar40[-2];
          puVar30[-1] = uVar71;
          local_174 = (code *)puVar59[1];
          uVar71 = puVar40[4];
          uVar77 = puVar40[5];
          puVar40[4] = *puVar59;
          puVar40[5] = local_174;
          *puVar59 = uVar71;
          puVar59[1] = uVar77;
          uVar71 = puVar40[6];
          uVar77 = puVar40[7];
          uVar83 = puVar30[1];
          puVar40[6] = *puVar30;
          puVar40[7] = uVar83;
          *puVar30 = uVar71;
          puVar30[1] = uVar77;
        }
      }
    }
    goto LAB_0038da76;
  }
  (*(code *)piVar86[iVar45 + 0x508])(local_168,piVar86[0xe]);
  (*(code *)piVar86[iVar45 + 0x508])(local_164,piVar86[0xe]);
LAB_0038da76:
  if (iVar25 < piVar86[0x14]) {
    sVar9 = *(short *)(local_18c + 9);
    iVar45 = local_184 * 0x10 + ((int)*(short *)(local_18c + 7) >> 2) + 8;
    puVar59 = *(undefined4 **)piVar86[4];
    local_174 = (code *)*puVar59;
    (*(code *)*piVar24)(local_174 +
                        piVar86[0xd] * (int)(pcVar67 + ((int)sVar9 >> 2) + uVar66 * 4) + iVar45 +
                        0x40,piVar86[0xd],4);
    (*(code *)*piVar24)(puVar59[1] +
                        piVar86[0xe] * (uVar44 + ((int)(pcVar67 + ((int)sVar9 >> 2)) >> 1)) +
                        (iVar45 >> 1) + 0x40,puVar59[2] - puVar59[1],2);
  }
  if (local_18c[-0x15] == '\0') {
    if (local_18c[-0x14] != '\x04') {
      iVar15 = piVar86[0xd];
      iVar45 = 0;
      puVar82 = local_17c;
      do {
        uVar26 = *(uint *)(pcVar63 + iVar45 + 800);
        if (uVar26 != 0) {
          if ((uVar26 & 0xfefefefe) != 0) {
            uVar68 = uVar26 & 0xff;
            pcVar46 = pcVar63 + iVar45 * 0x20;
            bVar94 = false;
            puVar54 = puVar82;
            if (uVar68 == 1) goto LAB_0038ee68;
            do {
              uVar58 = uVar26;
              if (uVar68 != 0 && !bVar94) {
                (*(code *)piVar86[0x4a9])(puVar54,pcVar46);
                iVar15 = piVar86[0xd];
              }
              while( true ) {
                uVar26 = uVar58 >> 8;
                puVar54 = puVar54 + 1;
                pcVar46 = pcVar46 + 0x20;
                if ((uVar26 == 0) || (puVar82 + 4 == puVar54)) goto LAB_0038e57c;
                uVar68 = uVar58 >> 8 & 0xff;
                bVar94 = uVar68 == 1;
                if (!bVar94) break;
LAB_0038ee68:
                (*(code *)piVar86[0x4aa])(puVar54,pcVar46);
                iVar15 = piVar86[0xd];
                uVar58 = uVar26;
              }
            } while( true );
          }
          (*(code *)piVar86[0x4ab])(puVar82,pcVar63 + iVar45 * 0x20);
          iVar15 = piVar86[0xd];
        }
LAB_0038e57c:
        iVar45 = iVar45 + 4;
        puVar82 = puVar82 + iVar15;
      } while (iVar45 != 0x10);
    }
    local_174 = (code *)(piVar86 + 0x4a9);
    iVar45 = 1;
    pcVar46 = pcVar63 + 0x330;
    uVar26 = *(uint *)pcVar46;
    do {
      if (uVar26 != 0) {
        puVar82 = (&local_6c)[iVar45];
        if ((uVar26 & 0xfefefefe) == 0) {
          (*(code *)piVar86[0x4ac])(puVar82,pcVar63 + iVar45 * 0x80 + 0x180,piVar86[0xe]);
        }
        else {
          local_188 = pcVar63 + iVar45 * 0x80 + 0x180;
          local_178 = (byte *)0x0;
          do {
            puVar54 = puVar82;
            pcVar60 = local_188;
            do {
              if ((uVar26 & 0xff) == 1) {
                (*(code *)piVar86[0x4aa])(puVar54,pcVar60,piVar86[0xe]);
              }
              else if (1 < (uVar26 & 0xff)) {
                (**(code **)local_174)(puVar54,pcVar60,piVar86[0xe]);
              }
              uVar26 = uVar26 >> 8;
              puVar54 = puVar54 + 1;
              pcVar60 = pcVar60 + 0x20;
              if (uVar26 == 0) goto LAB_0038e5c8;
            } while (puVar82 + 2 != puVar54);
            local_178 = (byte *)((int)local_178 + 2);
            local_188 = local_188 + 0x40;
            puVar82 = puVar82 + piVar86[0xe];
          } while (local_178 != (byte *)0x4);
        }
      }
LAB_0038e5c8:
      pcVar46 = pcVar46 + 4;
      if (iVar45 == 2) goto LAB_0038db2c;
      uVar26 = *(uint *)pcVar46;
      iVar45 = 2;
    } while( true );
  }
  *(undefined8 *)(pcVar63 + 0x338) = 0;
  iVar45 = local_184 * 9;
  iVar15 = piVar86[0x2e] + iVar45;
  *(undefined1 *)(piVar86[0x2e] + iVar45) = 0;
  *(undefined1 *)(iVar15 + 1) = 0;
  *(undefined1 *)(iVar15 + 2) = 0;
  *(undefined1 *)(iVar15 + 3) = 0;
  *(undefined1 *)(iVar15 + 4) = 0;
  *(undefined1 *)(iVar15 + 5) = 0;
  *(undefined1 *)(iVar15 + 6) = 0;
  *(undefined1 *)(iVar15 + 7) = 0;
  cVar49 = local_18c[-0x14];
  if (cVar49 != '\x04' && cVar49 != '\a') {
    pcVar63[0x340] = (code)0x0;
    iVar45 = iVar45 + piVar86[0x2e];
  }
  if (cVar49 != '\x04' && cVar49 != '\a') {
    *(undefined1 *)(iVar45 + 8) = 0;
  }
LAB_0038db2c:
  if (*(char *)((int)piVar86 + 0x3d) != '\0') {
    iVar45 = *(uint *)(pcVar63 + 0x640) + local_184 * 3;
    if ((char)piVar86[0x16] == '\0') {
      uVar26 = (uint)*(byte *)(piVar86 + 0x19);
    }
    else {
      uVar26 = (uint)*(char *)((int)piVar86 + (byte)local_18c[-0x10] + 0x5f);
      if (*(char *)((int)piVar86 + 0x59) == '\0') {
        uVar26 = uVar26 + *(byte *)(piVar86 + 0x19);
      }
    }
    if ((char)piVar86[0x29] != '\0') {
      uVar26 = uVar26 + (int)*(char *)((int)piVar86 + (byte)local_18c[-0x13] + 0xad) +
               (int)*(char *)((int)piVar86 + (byte)local_18c[-0x14] + 0xa5);
    }
    uVar68 = (uint)*(byte *)((int)piVar86 + 0x65);
    if ((uVar26 & 0xffffffc0) != 0) {
      uVar26 = (int)-uVar26 >> 0x1f & 0x3f;
    }
    uVar58 = uVar26;
    if (uVar68 != 0) {
      uVar58 = (int)uVar26 >> ((int)(uVar68 + 3) >> 2);
      if ((int)(9 - uVar68) <= (int)uVar58) {
        uVar58 = 9 - uVar68;
      }
    }
    *(char *)(*(uint *)(pcVar63 + 0x640) + local_184 * 3) = (char)uVar26;
    if ((int)uVar58 < 1) {
      uVar58 = 1;
    }
    *(char *)(iVar45 + 1) = (char)uVar58;
    if (local_18c[-0x15] == '\0') {
      uVar31 = 1;
    }
    else if (local_18c[-0x14] == '\a' || local_18c[-0x14] == '\x04') {
      uVar31 = 1;
    }
    else {
      uVar31 = 0;
    }
    *(undefined1 *)(iVar45 + 2) = uVar31;
    if ((iVar10 != 1) && (param_4 == iVar10 + -1)) {
      if (*(char *)((int)piVar86 + 99) == '\0') {
        puVar40 = (undefined4 *)(piVar86[0x2d] + local_134 * 0x20);
        puVar42 = (undefined4 *)(piVar86[0xd] * 0xf + (int)local_17c);
        uVar71 = puVar42[1];
        puVar59 = (undefined4 *)(local_168 + piVar86[0xe] * 7);
        puVar30 = (undefined4 *)(piVar86[0xe] * 7 + local_164);
        *puVar40 = *puVar42;
        puVar40[1] = uVar71;
        uVar71 = puVar42[3];
        puVar40[2] = puVar42[2];
        puVar40[3] = uVar71;
        uVar71 = puVar59[1];
        puVar40[4] = *puVar59;
        puVar40[5] = uVar71;
        uVar71 = puVar30[1];
        puVar40[6] = *puVar30;
        puVar40[7] = uVar71;
      }
      else {
        puVar59 = (undefined4 *)(piVar86[0x2d] + local_134 * 0x20);
        puVar40 = (undefined4 *)(piVar86[0xd] * 0xf + (int)local_17c);
        uVar71 = puVar40[1];
        *puVar59 = *puVar40;
        puVar59[1] = uVar71;
        uVar71 = puVar40[3];
        puVar59[2] = puVar40[2];
        puVar59[3] = uVar71;
      }
    }
  }
  if (iVar25 < piVar86[0x15]) {
    sVar9 = *(short *)(local_18c + 9);
    iVar25 = local_184 * 0x10 + ((int)*(short *)(local_18c + 7) >> 2) + 8;
    puVar59 = *(undefined4 **)piVar86[5];
    local_174 = (code *)*puVar59;
    (*(code *)*piVar24)(local_174 +
                        piVar86[0xd] * (int)(pcVar67 + ((int)sVar9 >> 2) + uVar66 * 4) + iVar25 +
                        0x40,piVar86[0xd],4);
    (*(code *)*piVar24)(puVar59[1] +
                        piVar86[0xe] * (uVar44 + ((int)(pcVar67 + ((int)sVar9 >> 2)) >> 1)) +
                        (iVar25 >> 1) + 0x40,puVar59[2] - puVar59[1],2);
  }
  uVar66 = (uint)*(ushort *)(piVar86 + 0xc);
  *(short *)(piVar86 + 0x11) = (short)piVar86[0x11] + -0x40;
  local_17c = local_17c + 4;
  local_168 = local_168 + 8;
  *(short *)(piVar86 + 0x10) = (short)piVar86[0x10] + -0x40;
  local_164 = local_164 + 8;
  local_6c = local_17c;
  local_68 = local_168;
  local_64 = local_164;
  if (uVar66 + 1 == local_184) {
    uVar44 = uVar66 + 3 & 0xffff | uVar51;
    if (*(int *)(param_1 + 0x330) == 2 && 1 < iVar10) {
      if (bVar91 || bVar7) {
        *(uint *)(pcVar63 + 0x390) = uVar44;
        goto LAB_0038dd0c;
      }
      bVar94 = true;
LAB_0038ddea:
      if (((pcVar63 != pcVar8) && ((int)*(uint *)(pcVar8 + 0x394) <= (int)uVar44)) ||
         ((pcVar63 != local_144 && ((int)*(uint *)(local_144 + 0x394) <= (int)uVar44)))) {
        *(uint *)(pcVar63 + 0x390) = uVar44;
        goto joined_r0x0038de04;
      }
    }
    else {
      bVar94 = false;
      if (!bVar91 && !bVar7) goto LAB_0038ddea;
    }
    *(uint *)(pcVar63 + 0x390) = uVar44;
  }
  else {
    local_184 = local_184 | uVar51;
    if (*(int *)(param_1 + 0x330) != 2 || 1 >= iVar10) {
      bVar94 = false;
      if (!bVar91 && !bVar7) goto LAB_0038dcb2;
LAB_0038dd54:
      *(uint *)(pcVar63 + 0x390) = local_184;
      goto LAB_0038dd2a;
    }
    if (bVar91 || bVar7) {
      *(uint *)(pcVar63 + 0x390) = local_184;
    }
    else {
      bVar94 = true;
LAB_0038dcb2:
      if (((pcVar63 == pcVar8) || ((int)local_184 < (int)*(uint *)(pcVar8 + 0x394))) &&
         ((pcVar63 == local_144 || ((int)local_184 < (int)*(uint *)(local_144 + 0x394)))))
      goto LAB_0038dd54;
      *(uint *)(pcVar63 + 0x390) = local_184;
joined_r0x0038de04:
      if (!bVar94) goto LAB_0038dd2a;
    }
LAB_0038dd0c:
    pthread_mutex_lock((pthread_mutex_t *)(pcVar63 + 0x348));
    pthread_cond_broadcast((pthread_cond_t *)(pcVar63 + 0x360));
    pthread_mutex_unlock((pthread_mutex_t *)(pcVar63 + 0x348));
    uVar66 = (uint)*(ushort *)(piVar86 + 0xc);
  }
LAB_0038dd2a:
  local_18c = local_18c + 0x60;
  local_184 = local_134;
  if ((int)uVar66 <= (int)local_134) {
    return;
  }
  goto LAB_0038cc26;
LAB_003905a0:
  local_158 = local_158 + 4;
  if ((code *)((int)piVar86 + 0x73) == local_15c) goto LAB_0038ce76;
  iVar15 = piVar86[0x2f];
  uVar68 = piVar86[0x30];
  uVar26 = piVar86[0x33];
  goto LAB_003904c2;
LAB_003905d8:
  goto LAB_0038da76;
}
