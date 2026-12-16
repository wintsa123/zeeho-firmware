// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 avio_feof、avio_r8、avio_seek、avio_size、FUN_000adb1c，使用字符串 "could not find header partition pack key "，并访问全局量 LAB_0006d5e6，按多分支选择处理路径。
// 名称：FUN_0006d5ac
// 地址：0x6d5ac
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

int FUN_0006d5ac(int param_1)

{
  char cVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 extraout_r1;
  int iVar9;
  uint uVar10;
  int *extraout_r1_00;
  undefined4 extraout_r1_01;
  int *extraout_r1_02;
  char *pcVar11;
  int iVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  uint *puVar15;
  uint *puVar16;
  int *piVar17;
  undefined4 *puVar18;
  undefined4 *puVar19;
  ushort *puVar20;
  int iVar21;
  void *pvVar22;
  void *__s2;
  int iVar23;
  undefined1 *puVar24;
  undefined1 *puVar25;
  char *pcVar26;
  undefined4 uVar27;
  char *pcVar28;
  code *pcVar29;
  uint uVar30;
  byte *pbVar31;
  int *piVar32;
  int iVar33;
  void *__s2_00;
  int iVar34;
  void *pvVar35;
  undefined4 uVar36;
  int *piVar37;
  int *piVar38;
  void *pvVar39;
  uint uVar40;
  void *__s2_01;
  uint uVar41;
  int iVar42;
  ushort *puVar43;
  bool bVar44;
  bool bVar45;
  undefined8 uVar46;
  longlong lVar47;
  longlong lVar48;
  longlong lVar49;
  undefined8 local_128;
  uint local_118;
  uint uStack_114;
  int local_110;
  int local_10c;
  uint local_108;
  uint uStack_104;
  uint local_100;
  uint uStack_fc;
  int *local_f8;
  int *local_f4;
  int local_f0;
  int local_ec;
  int local_e4;
  void *local_dc;
  void *local_d8;
  char *local_cc;
  int local_c4;
  int local_b4;
  void *local_b0;
  char *local_a8;
  undefined1 auStack_94 [16];
  int local_84;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  int *local_70;
  undefined4 local_6c;
  uint local_68;
  uint local_64;
  int local_60;
  int iStack_5c;
  uint local_58;
  int iStack_54;
  int *local_50;
  uint local_4c;
  uint local_48;
  uint local_44;
  int local_40;
  int iStack_3c;
  uint local_38;
  int iStack_34;

  piVar38 = *(int **)(param_1 + 0xc);
  iVar21 = 0;
  uVar36 = *(undefined4 *)(param_1 + 0x10);
  piVar38[0x20] = 1;
  piVar38[0x1a] = -1;
  piVar38[0x1b] = 0x7fffffff;
LAB_0006d5e6:
  iVar4 = avio_feof(uVar36);
  if (iVar4 == 0) {
    do {
      iVar4 = 0;
      uVar46 = avio_r8(uVar36);
      if ((uint)uVar46 == 6) {
        iVar4 = 1;
      }
      else if ((uint)uVar46 == (uint)*(byte *)((int)&DAT_000bf9ec + iVar21)) goto LAB_0006d640;
      iVar5 = avio_feof(uVar36);
      iVar21 = iVar4;
      if (iVar5 != 0) break;
    } while( true );
  }
  pcVar11 = "could not find header partition pack key\n";
  goto LAB_0006d622;
LAB_0006d640:
  iVar21 = iVar21 + 1;
  if (iVar21 == 0xe) goto code_r0x0006d648;
  goto LAB_0006d5e6;
code_r0x0006d648:
  avio_seek(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar46 >> 0x20),0xfffffff2,0xffffffff,1
           );
  piVar38[7] = param_1;
  iVar21 = avio_seek(*(undefined4 *)(param_1 + 0x10),extraout_r1,0,0,1);
  iVar4 = *(int *)(param_1 + 0x10);
  piVar38[0x17] = iVar21;
  if (*(int *)(iVar4 + 0x58) != 0) {
    iVar5 = *(int *)(param_1 + 0xc);
    lVar47 = avio_size();
    uVar41 = (uint)((ulonglong)lVar47 >> 0x20);
    uVar10 = (uint)lVar47;
    uVar40 = *(uint *)(iVar5 + 0x5c);
    uVar46 = FUN_000adb1c(uVar10 - uVar40,(uVar41 - ((int)uVar40 >> 0x1f)) - (uint)(uVar10 < uVar40)
                          ,0x69,0);
    iVar4 = (int)((ulonglong)uVar46 >> 0x20);
    uVar40 = (uint)uVar46;
    uVar30 = uVar40 * 0xc + 0x1c;
    iVar21 = ((iVar4 * 3 + (uint)CARRY4(uVar40,uVar40) + (uint)CARRY4(uVar40 * 2,uVar40)) * 2 +
             (uint)CARRY4(uVar40 * 3,uVar40 * 3)) * 2 + (uint)CARRY4(uVar40 * 6,uVar40 * 6) +
             (uint)(0xffffffe3 < uVar40 * 0xc);
    avio_seek(*(undefined4 *)(param_1 + 0x10),iVar4,(int)(lVar47 + -4),
              (int)((ulonglong)(lVar47 + -4) >> 0x20),0);
    uVar40 = avio_rb32(*(undefined4 *)(param_1 + 0x10));
    if ((int)(-(uint)(0x7fffffff < uVar30) - iVar21) < 0 !=
        (SBORROW4(0,iVar21) != SBORROW4(-iVar21,(uint)(0x7fffffff < uVar30)))) {
      iVar21 = 0;
      uVar30 = 0x7fffffff;
    }
    if (uVar40 < 0x2d || iVar21 < (int)(uint)(uVar30 < uVar40)) {
LAB_0006da2c:
      iVar21 = *(int *)(iVar5 + 0x5c);
      iVar4 = iVar21 >> 0x1f;
    }
    else {
      avio_seek(*(undefined4 *)(param_1 + 0x10),param_1,uVar10 - uVar40,uVar41 - (uVar10 < uVar40),0
               );
      iVar21 = FUN_0006c5e8(&local_50,*(undefined4 *)(param_1 + 0x10));
      if ((((iVar21 < 0) || (local_50 != (int *)0x342b0e06)) || (local_4c != 0x1010502)) ||
         (((local_48 != 0x102010d || (local_44 != 0x11101)) ||
          (iStack_34 != 0 || local_38 != uVar40 - 0x14)))) goto LAB_0006da2c;
      avio_skip(*(undefined4 *)(param_1 + 0x10),0,local_38 - 0xc,
                iStack_34 + -1 + (uint)(0xb < local_38));
      lVar47 = avio_rb64(*(undefined4 *)(param_1 + 0x10));
      iVar21 = *(int *)(iVar5 + 0x5c);
      iVar4 = iVar21 >> 0x1f;
      *(longlong *)(iVar5 + 0x30) = lVar47;
      uVar40 = (uint)((ulonglong)(lVar47 + iVar21) >> 0x20);
      bVar45 = uVar41 <= uVar40;
      if (uVar40 == uVar41) {
        bVar45 = uVar10 <= (uint)(lVar47 + iVar21);
      }
      if (bVar45) {
        av_log(param_1,0x18,"bad FooterPartition in RIP - ignoring\n");
        iVar21 = *(int *)(iVar5 + 0x5c);
        iVar4 = iVar21 >> 0x1f;
        *(undefined8 *)(iVar5 + 0x30) = 0;
      }
    }
    avio_seek(*(undefined4 *)(param_1 + 0x10),0,iVar21,iVar4,0);
    iVar4 = *(int *)(param_1 + 0x10);
  }
  local_128._0_4_ = (void *)0x0;
  local_128._4_4_ = 0;
LAB_0006d6ae:
  iVar21 = avio_feof(iVar4);
  if (iVar21 == 0) {
    iVar21 = FUN_0006c5e8(&local_70,*(undefined4 *)(param_1 + 0x10));
    if (iVar21 < 0) {
      if (piVar38[0x19] != 0) {
        iVar21 = FUN_0006d278(piVar38);
        goto joined_r0x0006e7ba;
      }
      goto LAB_0006d992;
    }
    if ((((((local_70 != (int *)0x342b0e06) || (local_6c != 0x7010402)) ||
          ((local_68 != 0x103010d || (local_64 != 0x17e02)))) &&
         (((local_70 != (int *)0x342b0e06 || (local_6c != 0x1010201)) || (local_68 != 0x103010d))))
        && (((local_70 != (int *)0x342b0e06 || (local_6c != 0x1010201)) || (local_68 != 0x103040e)))
        ) && (((local_70 != (int *)0x342b0e06 || (local_6c != 0x1010502)) ||
              ((local_68 != 0x103010d || ((local_64 & 0xff) != 4)))))) {
      if ((((((local_70 == (int *)0x342b0e06) && (local_6c == 0x1010502)) && (local_68 == 0x102010d)
            ) && (((local_64 & 0xff) == 1 && ((local_64 >> 8 & 0xff) - 2 < 3)))) &&
          (piVar38[0x18] != 0)) && (piVar38[0x19] != 0)) {
        iVar21 = FUN_0006d278(piVar38);
        if (iVar21 < 1) goto LAB_0006d89a;
        if (piVar38[0x19] != 0) goto LAB_0006d992;
      }
      pcVar29 = FUN_0006b88c + 1;
      piVar32 = &DAT_000e1068;
      do {
        if (((local_70 == (int *)*piVar32) && (local_6c == piVar32[1])) &&
           ((local_68 == piVar32[2] && (local_64 == piVar32[3])))) {
          iVar5 = piVar32[5];
          local_50 = local_70;
          local_4c = local_6c;
          local_48 = local_68;
          local_44 = local_64;
          local_40 = local_60;
          iStack_3c = iStack_5c;
          local_38 = local_58;
          iStack_34 = iStack_54;
          iVar21 = piVar32[6];
          iVar4 = piVar38[7];
          if (local_6c._1_1_ == 'S') {
            uVar36 = *(undefined4 *)(iVar4 + 0x10);
            if (iVar5 == 0) {
              lVar47 = avio_seek(uVar36,1,0,0,1);
              piVar37 = (int *)((ulonglong)lVar47 >> 0x20);
              lVar47 = lVar47 + CONCAT44(iStack_34,local_38);
              local_f4 = piVar38;
            }
            else {
              local_f4 = (int *)av_mallocz(iVar5);
              lVar47 = avio_seek(uVar36,local_f4,0,0,1);
              piVar37 = (int *)((ulonglong)lVar47 >> 0x20);
              lVar47 = lVar47 + CONCAT44(iStack_34,local_38);
              if (local_f4 == (int *)0x0) {
                local_e4 = -0xc;
                av_log(iVar4,0x10,"error reading header metadata\n");
                goto LAB_0006e1c2;
              }
            }
            uStack_fc = (uint)((ulonglong)lVar47 >> 0x20);
            local_100 = (uint)lVar47;
            if (iVar21 - 7U < 2) {
              local_f4[0x22] = -1;
              local_f4[0x18] = 0;
              local_f4[0x19] = -0x80000000;
              piVar37 = local_f4;
            }
            goto LAB_0006f088;
          }
          lVar47 = avio_seek(*(undefined4 *)(iVar4 + 0x10),1,0,0,1);
          lVar47 = lVar47 + CONCAT44(iStack_34,local_38);
          uVar40 = (uint)lVar47;
          uVar41 = (uint)((ulonglong)lVar47 >> 0x20);
          local_e4 = (*pcVar29)(piVar38,*(undefined4 *)(iVar4 + 0x10),0,local_38,&local_50);
          uVar46 = avio_seek(*(undefined4 *)(iVar4 + 0x10),*(undefined4 *)(iVar4 + 0x10),0,0,1);
          uVar10 = (uint)((ulonglong)uVar46 >> 0x20);
          bVar45 = uVar10 <= uVar41;
          if (uVar41 == uVar10) {
            bVar45 = (uint)uVar46 <= uVar40;
          }
          if (bVar45) {
            avio_seek(*(undefined4 *)(iVar4 + 0x10),uVar10,uVar40,uVar41,0);
            if (local_e4 < 0) goto LAB_0006f334;
            goto LAB_0006d86c;
          }
          av_log(iVar4,0x10,"read past end of KLV @ %#llx\n",0xb1b7,local_40,iStack_3c);
          local_e4 = -0x41444e49;
          goto LAB_0006e1c2;
        }
        av_log(param_1,0x28,
               "Dark key %02x.%02x.%02x.%02x.%02x.%02x.%02x.%02x.%02x.%02x.%02x.%02x.%02x.%02x.%02x.%02x\n"
               ,(uint)local_70 & 0xff,(uint)local_70 >> 8 & 0xff,(uint)local_70 >> 0x10 & 0xff,
               (uint)local_70 >> 0x18,local_6c & 0xff,local_6c._1_1_,local_6c >> 0x10 & 0xff,
               local_6c >> 0x18,local_68 & 0xff,local_68 >> 8 & 0xff,local_68 >> 0x10 & 0xff,
               local_68 >> 0x18,local_64 & 0xff,local_64 >> 8 & 0xff,local_64 >> 0x10 & 0xff,
               local_64 >> 0x18);
        pcVar29 = (code *)piVar32[0xb];
        piVar32 = piVar32 + 7;
      } while (pcVar29 != (code *)0x0);
      goto LAB_0006d874;
    }
    iVar21 = piVar38[0x18];
    if (iVar21 == 0) {
      param_1 = piVar38[7];
      pcVar11 = "found essence prior to first PartitionPack\n";
      goto LAB_0006d622;
    }
    if (*(int *)(iVar21 + 0x2c) == 0 && *(int *)(iVar21 + 0x28) == 0) {
      iVar5 = *(int *)(iVar21 + 0x38);
      uVar10 = *(uint *)(iVar21 + 0x50);
      iVar4 = iVar5 >> 0x1f;
      lVar2 = (longlong)iVar5;
      iVar8 = *(uint *)(iVar21 + 0x20) + uVar10;
      iVar6 = *(int *)(iVar21 + 0x24) +
              ((int)uVar10 >> 0x1f) + (uint)CARRY4(*(uint *)(iVar21 + 0x20),uVar10);
      lVar47 = FUN_000adb1c(iVar8,iVar6,iVar5,iVar4);
      lVar47 = lVar47 * lVar2;
      if (lVar47 != CONCAT44(iVar6,iVar8)) {
        lVar47 = lVar47 + lVar2;
      }
      lVar49 = *(longlong *)(iVar21 + 0x40);
      lVar48 = FUN_000adb1c(*(undefined4 *)(iVar21 + 0x40),*(undefined4 *)(iVar21 + 0x44),iVar5,
                            iVar4);
      lVar48 = lVar48 * lVar2;
      if (lVar48 != lVar49) {
        lVar48 = lVar48 + iVar5;
      }
      lVar3 = *(longlong *)(iVar21 + 0x48);
      lVar49 = FUN_000adb1c(*(undefined4 *)(iVar21 + 0x48),*(undefined4 *)(iVar21 + 0x4c),iVar5,
                            iVar4);
      lVar49 = lVar49 * lVar2;
      if (lVar49 != lVar3) {
        lVar49 = lVar49 + iVar5;
      }
      if (piVar38[2] == 10) {
        uVar46 = avio_seek(*(undefined4 *)(param_1 + 0x10),param_1,0,0,1);
        iVar4 = piVar38[0x18];
        *(undefined8 *)(iVar21 + 0x28) = uVar46;
        *(uint *)(iVar4 + 0x30) = local_58;
        *(int *)(iVar4 + 0x34) = iStack_54;
      }
      else {
        *(longlong *)(iVar21 + 0x28) = lVar47 + lVar48 + lVar49;
      }
    }
    if ((void *)local_128 == (void *)0x0 && local_128._4_4_ == 0) {
      local_128._0_4_ = (void *)local_60;
      local_128._4_4_ = iStack_5c;
    }
    if (piVar38[0x19] == 0) {
      if (piVar38[0xd] == 0 && piVar38[0xc] == 0) goto LAB_0006d89a;
      iVar4 = *(int *)(piVar38[7] + 0x10);
      uVar46 = avio_seek(iVar4,piVar38[7],0,0,1);
      iVar21 = *(int *)(iVar4 + 0x58);
      *(undefined8 *)(piVar38 + 0x1a) = uVar46;
      if (iVar21 == 0) {
        av_log(piVar38[7],0x20,"file is not seekable - not parsing FooterPartition\n");
        goto LAB_0006d89a;
      }
      uVar10 = piVar38[0x17];
      lVar47 = avio_seek(iVar4,uVar10,piVar38[0xc] + uVar10,
                         piVar38[0xd] + ((int)uVar10 >> 0x1f) + (uint)CARRY4(piVar38[0xc],uVar10),0)
      ;
      iVar21 = (int)lVar47;
      if (-1 < lVar47) {
        piVar38[0x18] = 0;
        piVar38[0x19] = 1;
        goto LAB_0006d992;
      }
      uVar10 = piVar38[0x17];
      av_log(piVar38[7],0x10,"failed to seek to FooterPartition @ 0x%llx (%lld) - partial file?\n",
             uVar10,piVar38[0xc] + uVar10,
             piVar38[0xd] + ((int)uVar10 >> 0x1f) + (uint)CARRY4(piVar38[0xc],uVar10),iVar21);
    }
    else {
      iVar21 = FUN_0006d278(piVar38);
    }
joined_r0x0006e7ba:
    if (0 < iVar21) goto LAB_0006d992;
  }
LAB_0006d89a:
  if ((void *)local_128 == (void *)0x0 && local_128._4_4_ == 0) {
    pcVar11 = "no essence\n";
LAB_0006d622:
    av_log(param_1,0x10,pcVar11);
    return -0x41444e49;
  }
  iVar21 = 0;
  uVar10 = 0;
  avio_seek(*(undefined4 *)(param_1 + 0x10),param_1,(void *)local_128,local_128._4_4_,0);
  if (piVar38[2] != 10) {
    uVar40 = piVar38[1];
    if (uVar40 != 0) {
      uVar41 = 1;
      do {
        while( true ) {
          iVar4 = *piVar38 + iVar21;
          iVar21 = iVar21 + 0x60;
          if (*(int *)(iVar4 + 0x1c) != 0) break;
LAB_0006d8d0:
          bVar45 = uVar40 <= uVar41;
          uVar41 = uVar41 + 1;
          if (bVar45) goto LAB_0006d92a;
        }
        if (uVar40 - 1 <= uVar41 - 1) break;
        uVar30 = *(uint *)(iVar4 + 0x80);
        iVar5 = (*(int *)(iVar4 + 0x84) - *(int *)(iVar4 + 0x2c)) -
                (uint)(uVar30 < *(uint *)(iVar4 + 0x28));
        *(uint *)(iVar4 + 0x30) = uVar30 - *(uint *)(iVar4 + 0x28);
        *(int *)(iVar4 + 0x34) = iVar5;
        if (-1 < iVar5) goto LAB_0006d8d0;
        iVar5 = piVar38[7];
        *(undefined8 *)(iVar4 + 0x30) = 0;
        av_log(iVar5,0x10,"partition %i: bad ThisPartition = %llX\n",uVar41,uVar30,
               *(int *)(iVar4 + 0x84));
        uVar40 = piVar38[1];
        bVar45 = uVar41 < uVar40;
        uVar41 = uVar41 + 1;
        uVar10 = uVar30;
      } while (bVar45);
    }
  }
LAB_0006d92a:
  iVar21 = piVar38[4];
  if (0 < iVar21) {
    pvVar22 = (void *)piVar38[3];
    iVar4 = 0;
    while ((pvVar22 == (void *)0x0 || (iVar5 = piVar38[6], iVar5 < 1))) {
LAB_0006d970:
      iVar4 = iVar4 + 1;
      pvVar22 = (void *)((int)pvVar22 + 0x10);
      if (iVar4 == iVar21) goto LAB_0006d978;
    }
    iVar8 = 0;
    puVar18 = (undefined4 *)(piVar38[5] + -4);
LAB_0006d950:
    puVar18 = puVar18 + 1;
    __s2_01 = (void *)*puVar18;
    iVar8 = iVar8 + 1;
    iVar6 = memcmp(pvVar22,__s2_01,0x10);
    if ((iVar6 != 0) || (*(int *)((int)__s2_01 + 0x10) != 1)) goto LAB_0006d96c;
    iVar21 = piVar38[7];
    pcVar11 = (char *)av_mallocz(0x25);
    if (pcVar11 != (char *)0x0) {
      pbVar31 = (byte *)((int)__s2_01 + 0x13);
      uVar40 = 0;
      pcVar26 = pcVar11;
      do {
        pbVar31 = pbVar31 + 1;
        snprintf(pcVar26,3,"%.2x",(uint)*pbVar31);
        uVar30 = uVar40 - 5;
        uVar41 = uVar40 & 0xfffffffb;
        uVar40 = uVar40 + 1;
        pcVar28 = pcVar26 + 2;
        if ((uVar30 & 0xfffffffb) == 0 || uVar41 == 3) {
          pcVar26[2] = '-';
          pcVar26[3] = '\0';
          pcVar28 = pcVar26 + 3;
        }
        pcVar26 = pcVar28;
      } while (uVar40 != 0x10);
      av_dict_set(iVar21 + 0x474,"material_package_uid",pcVar11,8);
    }
    pcVar11 = *(char **)((int)__s2_01 + 0x40);
    if ((pcVar11 != (char *)0x0) && (*pcVar11 != '\0')) {
      av_dict_set(piVar38[7] + 0x474,"material_package_name",pcVar11,0);
    }
    if (*(int *)((int)__s2_01 + 0x28) < 1) goto LAB_0006dcba;
    local_cc = "could not resolve source track strong ref\n";
    local_f4 = (int *)0x0;
LAB_0006dc5c:
    pvVar22 = (void *)(*(int *)((int)__s2_01 + 0x24) + (int)local_f4 * 0x10);
    if ((pvVar22 == (void *)0x0) || (piVar32 = (int *)piVar38[6], (int)piVar32 < 1)) {
LAB_0006dc9e:
      av_log(piVar38[7],0x10,"could not resolve material track strong ref\n");
      goto LAB_0006dcaa;
    }
    iVar21 = piVar38[5];
    piVar37 = (int *)0x0;
    puVar19 = (undefined4 *)(iVar21 + -4);
    puVar18 = puVar19;
    while( true ) {
      puVar18 = puVar18 + 1;
      __s2 = (void *)*puVar18;
      piVar37 = (int *)((int)piVar37 + 1);
      iVar4 = memcmp(pvVar22,__s2,0x10);
      if ((iVar4 == 0) && (*(int *)((int)__s2 + 0x10) == 9)) break;
      if (piVar37 == piVar32) goto LAB_0006dc9e;
    }
    piVar37 = (int *)0x0;
    do {
      pvVar22 = *(void **)(iVar21 + (int)piVar37 * 4);
      piVar37 = (int *)((int)piVar37 + 1);
      iVar4 = memcmp((void *)((int)__s2 + 0x18),pvVar22,0x10);
      if ((iVar4 == 0) && (*(int *)((int)pvVar22 + 0x10) == 4)) {
        uVar10 = *(uint *)((int)pvVar22 + 0x18);
        iVar21 = av_timecode_init(&local_84,*(undefined4 *)((int)pvVar22 + 0x1c),
                                  *(undefined4 *)((int)pvVar22 + 0x20),
                                  *(int *)((int)pvVar22 + 0x14) == 1,uVar10,piVar38[7]);
        if (iVar21 == 0) {
          iVar21 = piVar38[7];
          uVar36 = av_timecode_make_string(&local_84,&local_50,0);
          av_dict_set(iVar21 + 0x474,"timecode",uVar36,0);
        }
        piVar32 = (int *)piVar38[6];
        if (0 < (int)piVar32) {
          puVar19 = (undefined4 *)(piVar38[5] + -4);
          break;
        }
LAB_0006def4:
        iVar21 = piVar38[7];
        *(undefined4 *)((int)__s2 + 0x14) = 0;
        av_log(iVar21,0x10,"could not resolve material track sequence strong ref\n");
        goto LAB_0006dcaa;
      }
    } while (piVar37 != piVar32);
    iVar21 = 0;
    while( true ) {
      puVar19 = puVar19 + 1;
      pvVar22 = (void *)*puVar19;
      iVar21 = iVar21 + 1;
      iVar4 = memcmp((void *)((int)__s2 + 0x18),pvVar22,0x10);
      if ((iVar4 == 0) && (*(int *)((int)pvVar22 + 0x10) == 6)) break;
      if ((int)piVar32 <= iVar21) goto LAB_0006def4;
    }
    local_110 = *(int *)((int)pvVar22 + 0x28);
    if (0 < local_110) {
      piVar37 = &local_84;
      iVar21 = 0;
    }
    *(void **)((int)__s2 + 0x14) = pvVar22;
    if (local_110 < 1) goto LAB_0006dcaa;
    do {
      pvVar35 = (void *)(*(int *)((int)pvVar22 + 0x24) + iVar21 * 0x10);
      if ((pvVar35 != (void *)0x0) && (iVar4 = piVar38[6], 0 < iVar4)) {
        iVar5 = 0;
        puVar18 = (undefined4 *)(piVar38[5] + -4);
        do {
          puVar18 = puVar18 + 1;
          pvVar39 = (void *)*puVar18;
          iVar5 = iVar5 + 1;
          iVar8 = memcmp(pvVar35,pvVar39,0x10);
          if ((iVar8 == 0) && (*(int *)((int)pvVar39 + 0x10) == 4)) {
            uVar10 = *(uint *)((int)pvVar39 + 0x18);
            iVar4 = av_timecode_init(piVar37,*(undefined4 *)((int)pvVar39 + 0x1c),
                                     *(undefined4 *)((int)pvVar39 + 0x20),
                                     *(int *)((int)pvVar39 + 0x14) == 1,uVar10,piVar38[7]);
            if (iVar4 == 0) {
              iVar21 = piVar38[7];
              uVar36 = av_timecode_make_string(piVar37,&local_50,0);
              av_dict_set(iVar21 + 0x474,"timecode",uVar36,0);
              pvVar22 = *(void **)((int)__s2 + 0x14);
              local_110 = *(int *)((int)pvVar22 + 0x28);
              goto LAB_0006df76;
            }
            pvVar22 = *(void **)((int)__s2 + 0x14);
            local_110 = *(int *)((int)pvVar22 + 0x28);
            break;
          }
        } while (iVar4 != iVar5);
      }
      iVar21 = iVar21 + 1;
    } while (iVar21 < local_110);
LAB_0006df76:
    if (local_110 < 1) goto LAB_0006dcaa;
    local_f8 = *(int **)((int)pvVar22 + 0x24);
    local_f0 = 0;
    local_ec = 0;
    local_d8 = (void *)0x0;
    do {
      if (local_f8 == (void *)0x0) {
        pvVar22 = (void *)0x0;
      }
      else {
        local_128._0_4_ = (void *)piVar38[6];
        if (0 < (int)(void *)local_128) {
          iVar21 = 0;
          puVar19 = (undefined4 *)(piVar38[5] + -4);
          puVar18 = puVar19;
LAB_0006dfa6:
          puVar18 = puVar18 + 1;
          pvVar22 = (void *)*puVar18;
          iVar21 = iVar21 + 1;
          iVar4 = memcmp(local_f8,pvVar22,0x10);
          if (iVar4 != 0) goto code_r0x0006dfba;
          if (pvVar22 == (void *)0x0) goto LAB_0006dfc2;
          if (*(int *)((int)pvVar22 + 0x10) == 3) {
            iVar21 = (int)pvVar22 + 0x14;
LAB_0006e15c:
            local_f0 = FUN_0006c56c(piVar38,iVar21);
            if (local_f0 == 0) {
              if (local_d8 != (void *)0x0) goto LAB_0006dff6;
              goto LAB_0006dcaa;
            }
LAB_0006e16c:
            iVar21 = *(int *)(local_f0 + 0x28);
            if (iVar21 < 1) {
LAB_0006e51e:
              if (local_d8 == (void *)0x0) {
                av_log(piVar38[7],0x10,"material track %d: no corresponding source track found\n",
                       *(undefined4 *)((int)__s2 + 0x28));
                goto LAB_0006dcaa;
              }
              goto LAB_0006dfc2;
            }
            pvVar35 = *(void **)(local_f0 + 0x24);
            if (pvVar35 != (void *)0x0) {
              iVar4 = 0;
              do {
                iVar5 = 0;
                puVar18 = puVar19;
                while( true ) {
                  puVar18 = puVar18 + 1;
                  pvVar39 = (void *)*puVar18;
                  iVar5 = iVar5 + 1;
                  iVar8 = memcmp(pvVar35,pvVar39,0x10);
                  if ((iVar8 == 0) && (*(int *)((int)pvVar39 + 0x10) == 9)) break;
                  if ((void *)local_128 == (void *)iVar5) goto LAB_0006e1a6;
                }
                if (*(int *)((int)pvVar39 + 0x28) == *(int *)((int)pvVar22 + 0x48)) {
                  local_d8 = pvVar39;
                  goto LAB_0006dfc2;
                }
                iVar4 = iVar4 + 1;
                if (iVar4 == iVar21) goto LAB_0006e51e;
                pvVar35 = (void *)((int)pvVar35 + 0x10);
              } while (pvVar35 != (void *)0x0);
            }
LAB_0006e1a6:
            iVar21 = piVar38[7];
            pcVar11 = "could not resolve source track strong ref\n";
            goto LAB_0006e1b0;
          }
          if ((*(int *)((int)pvVar22 + 0x10) == 0x12) &&
             (iVar4 = *(int *)((int)pvVar22 + 0x18), 0 < iVar4)) {
            pvVar35 = *(void **)((int)pvVar22 + 0x14);
            iVar5 = 0;
            goto LAB_0006e088;
          }
        }
LAB_0006dfc0:
        pvVar22 = (void *)0x0;
      }
LAB_0006dfc2:
      local_f8 = (int *)((int)local_f8 + 0x10);
      local_ec = local_ec + 1;
    } while (local_ec != local_110);
    if (pvVar22 == (void *)0x0 || local_d8 == (void *)0x0) goto LAB_0006dcaa;
    local_128._0_4_ = (void *)piVar38[6];
    if ((int)(void *)local_128 < 1) {
LAB_0006e020:
      iVar21 = piVar38[7];
      pcVar11 = "could not resolve source track sequence strong ref\n";
      *(undefined4 *)((int)local_d8 + 0x14) = 0;
      goto LAB_0006e1b0;
    }
    puVar19 = (undefined4 *)(piVar38[5] + -4);
LAB_0006dff6:
    iVar21 = 0;
    while( true ) {
      puVar19 = puVar19 + 1;
      pvVar35 = (void *)*puVar19;
      iVar21 = iVar21 + 1;
      iVar4 = memcmp((void *)((int)local_d8 + 0x18),pvVar35,0x10);
      if ((iVar4 == 0) && (*(int *)((int)pvVar35 + 0x10) == 6)) break;
      if ((int)(void *)local_128 <= iVar21) goto LAB_0006e020;
    }
    *(void **)((int)local_d8 + 0x14) = pvVar35;
    iVar21 = memcmp((void *)(*(int *)((int)__s2 + 0x14) + 0x14),(void *)((int)pvVar35 + 0x14),0x10);
    if (iVar21 != 0) {
      av_log(piVar38[7],0x10,"material track %d: DataDefinition mismatch\n",
             *(undefined4 *)((int)__s2 + 0x28));
      goto LAB_0006dcaa;
    }
    puVar15 = (uint *)avformat_new_stream(piVar38[7],0);
    if (puVar15 == (uint *)0x0) {
      local_e4 = -0xc;
      av_log(piVar38[7],0x10,"could not allocate stream\n");
      goto LAB_0006e1c2;
    }
    uVar41 = *(uint *)((int)pvVar22 + 0x38);
    uVar30 = *(uint *)((int)pvVar22 + 0x3c);
    uVar40 = *(uint *)((int)local_d8 + 0x28);
    puVar15[0xe] = uVar41;
    puVar15[0xf] = uVar30;
    puVar15[3] = (uint)local_d8;
    puVar15[1] = uVar40;
    *(uint *)((int)local_d8 + 0x48) = uVar41;
    *(uint *)((int)local_d8 + 0x4c) = uVar30;
    if (uVar30 == 0xffffffff && uVar41 == 0xffffffff) {
      puVar15[0xe] = 0;
      puVar15[0xf] = 0x80000000;
    }
    uVar40 = *(uint *)((int)pvVar22 + 0x44);
    iVar21 = *(int *)((int)__s2 + 0x30);
    puVar15[0xc] = *(uint *)((int)pvVar22 + 0x40);
    puVar15[0xd] = uVar40;
    uVar40 = *(uint *)((int)__s2 + 0x34);
    if ((iVar21 < 1) || ((int)uVar40 < 1)) {
      uVar10 = uVar40;
      av_log(piVar38[7],0x18,"Invalid edit rate (%d/%d) found on stream #%d, defaulting to 25/1\n",
             iVar21,uVar40,*puVar15);
      iVar21 = 0x19;
      uVar40 = 1;
      *(undefined4 *)((int)__s2 + 0x30) = 0x19;
      *(undefined4 *)((int)__s2 + 0x34) = 1;
    }
    avpriv_set_pts_info(puVar15,0x40,uVar40,iVar21);
    uVar36 = *(undefined4 *)((int)__s2 + 0x34);
    *(undefined4 *)((int)local_d8 + 0x30U) = *(undefined4 *)((int)__s2 + 0x30);
    *(undefined4 *)((int)local_d8 + 0x34) = uVar36;
    pcVar11 = "\x06\x0e+4\x04\x01\x01\x01\x01\x03\x02\x02\x01";
    while (0 < *(int *)(pcVar11 + 0x10)) {
      iVar21 = 0;
      while ((iVar21 == 7 ||
             (pcVar11[iVar21] == *(char *)(*(int *)((int)local_d8 + 0x14) + 0x14 + iVar21)))) {
        iVar21 = iVar21 + 1;
        if (*(int *)(pcVar11 + 0x10) == iVar21) goto LAB_0006eac8;
      }
      pcVar11 = pcVar11 + 0x18;
      if (*pcVar11 == '\0') break;
    }
LAB_0006eac8:
    *(undefined4 *)(puVar15[2] + 8) = *(undefined4 *)(pcVar11 + 0x14);
    iVar21 = piVar38[6];
    if (iVar21 < 1) {
LAB_0006eafa:
      *(undefined4 *)(local_f0 + 0x2c) = 0;
LAB_0006eb00:
      uVar10 = *puVar15;
      av_log(piVar38[7],0x20,"source track %d: stream %d, no descriptor found\n",
             *(undefined4 *)((int)local_d8 + 0x28),uVar10);
      goto LAB_0006dcaa;
    }
    puVar18 = (undefined4 *)(piVar38[5] + -4);
    iVar4 = 0;
    while( true ) {
      puVar18 = puVar18 + 1;
      local_dc = (void *)*puVar18;
      iVar4 = iVar4 + 1;
      iVar5 = memcmp((void *)(local_f0 + 0x30),local_dc,0x10);
      if (iVar5 == 0) break;
      if (iVar21 == iVar4) goto LAB_0006eafa;
    }
    *(void **)(local_f0 + 0x2c) = local_dc;
    if (local_dc == (void *)0x0) goto LAB_0006eb00;
    if (*(int *)((int)local_dc + 0x10) == 7) {
      if (0 < *(int *)((int)local_dc + 0x78)) {
        local_128._0_4_ = (void *)0x0;
        do {
          pvVar22 = (void *)(*(int *)((int)local_dc + 0x74) + (int)(void *)local_128 * 0x10);
          if ((pvVar22 != (void *)0x0) && (iVar21 = piVar38[6], 0 < iVar21)) {
            iVar4 = 0;
            puVar18 = (undefined4 *)(piVar38[5] + -4);
            do {
              puVar18 = puVar18 + 1;
              local_dc = (void *)*puVar18;
              iVar4 = iVar4 + 1;
              iVar5 = memcmp(pvVar22,local_dc,0x10);
              if ((iVar5 == 0) && (*(int *)((int)local_dc + 0x10) == 8)) {
                if (*(int *)((int)local_dc + 0x7c) == *(int *)((int)local_d8 + 0x28))
                goto LAB_0006eb3e;
                goto LAB_0006f29c;
              }
            } while (iVar4 != iVar21);
          }
          av_log(piVar38[7],0x10,"could not resolve sub descriptor strong ref\n");
LAB_0006f29c:
          local_dc = *(void **)(local_f0 + 0x2c);
          local_128._0_4_ = (void *)((int)(void *)local_128 + 1);
        } while ((int)(void *)local_128 < *(int *)((int)local_dc + 0x78));
      }
      goto LAB_0006eb00;
    }
    if (*(int *)((int)local_dc + 0x10) != 8) goto LAB_0006eb00;
LAB_0006eb3e:
    local_b0 = (void *)((int)local_dc + 0x14);
    iVar21 = memcmp(local_b0,&DAT_000bfb6c,0x10);
    if (iVar21 == 0) {
      av_log(piVar38[7],0x20,"broken encrypted mxf file\n");
      if (0 < piVar38[6]) {
        piVar32 = (int *)(piVar38[5] + -4);
        iVar21 = 0;
        do {
          piVar32 = piVar32 + 1;
          iVar21 = iVar21 + 1;
          if (*(int *)(*piVar32 + 0x10) == 10) {
            local_b0 = (void *)(*piVar32 + 0x14);
            break;
          }
        } while (iVar21 != piVar38[6]);
      }
    }
    puVar24 = (undefined1 *)((int)local_dc + 0x24);
    pcVar11 = "\x06\x0e+4\x04\x01\x01\x03\x04\x01\x02\x02\x01\x01\x11";
    while (0 < *(int *)(pcVar11 + 0x10)) {
      iVar21 = 0;
      while ((iVar21 == 7 || (pcVar11[iVar21] == puVar24[iVar21]))) {
        iVar21 = iVar21 + 1;
        if (*(int *)(pcVar11 + 0x10) == iVar21) goto LAB_0006eb8e;
      }
      pcVar11 = pcVar11 + 0x18;
      if (*pcVar11 == '\0') break;
    }
LAB_0006eb8e:
    iVar21 = piVar38[7];
    *(undefined4 *)(puVar15[2] + 0x30) = *(undefined4 *)(pcVar11 + 0x14);
    uVar36 = avcodec_get_name();
    av_log(iVar21,0x28,"%s: Universal Label: ",uVar36);
    av_log(piVar38[7],0x28,&DAT_000bf2e0,*(undefined1 *)((int)local_dc + 0x24));
    uVar40 = 1;
    puVar25 = puVar24;
    do {
      puVar25 = puVar25 + 1;
      av_log(piVar38[7],0x28,&DAT_000bf2e0,*puVar25);
      uVar41 = uVar40 + 1;
      if ((uVar41 & 0x13) == 0 || uVar40 == 5) {
        av_log(piVar38[7],0x28,".");
      }
      uVar40 = uVar41;
    } while (uVar41 != 0x10);
    puVar16 = puVar15 + 0x16;
    av_log(piVar38[7],0x28,&DAT_000b5100);
    pcVar11 = (char *)av_mallocz(0x25);
    if (pcVar11 != (char *)0x0) {
      uVar40 = 0;
      pbVar31 = (byte *)(local_f0 + 0x13);
      pcVar26 = pcVar11;
      do {
        pbVar31 = pbVar31 + 1;
        snprintf(pcVar26,3,"%.2x",(uint)*pbVar31);
        uVar41 = uVar40 - 5 & 0xfffffffb;
        bVar45 = uVar41 == 0;
        bVar44 = (uVar40 & 0xfffffffb) == 3;
        uVar40 = uVar40 + 1;
        if (bVar45 || bVar44) {
          uVar41 = 0x2d;
        }
        else {
          pcVar26 = pcVar26 + 2;
        }
        if (bVar45 || bVar44) {
          *(short *)(pcVar26 + 2) = (short)uVar41;
          pcVar26 = pcVar26 + 3;
        }
      } while (uVar40 != 0x10);
      av_dict_set(puVar16,"file_package_uid",pcVar11,8);
    }
    pcVar11 = *(char **)(local_f0 + 0x40);
    if ((pcVar11 != (char *)0x0) && (*pcVar11 != '\0')) {
      av_dict_set(puVar16,"file_package_name",pcVar11,0);
    }
    iVar21 = *(int *)((int)local_d8 + 0x14);
    iVar4 = *(int *)(iVar21 + 0x28);
    if (iVar4 < 1) goto LAB_0006ecf2;
    local_a8 = "could not resolve source track sequence strong ref\n";
    local_b4 = 0;
LAB_0006ecac:
    pvVar22 = (void *)(*(int *)(iVar21 + 0x24) + local_b4 * 0x10);
    if ((pvVar22 != (void *)0x0) && (iVar5 = piVar38[6], 0 < iVar5)) {
      iVar8 = 0;
      puVar18 = (undefined4 *)(piVar38[5] + -4);
      while( true ) {
        puVar18 = puVar18 + 1;
        pvVar35 = (void *)*puVar18;
        iVar8 = iVar8 + 1;
        iVar6 = memcmp(pvVar22,pvVar35,0x10);
        if ((iVar6 == 0) && (*(int *)((int)pvVar35 + 0x10) == 3)) break;
        if (iVar8 == iVar5) goto LAB_0006ece4;
      }
      iVar21 = FUN_0006c56c(piVar38,(int)pvVar35 + 0x14);
      if (iVar21 == 0) goto LAB_0006ecf2;
      pcVar11 = (char *)av_mallocz(0x25);
      if (pcVar11 != (char *)0x0) {
        pbVar31 = (byte *)(iVar21 + 0x13);
        uVar40 = 0;
        pcVar26 = pcVar11;
        do {
          pbVar31 = pbVar31 + 1;
          snprintf(pcVar26,3,"%.2x",(uint)*pbVar31);
          uVar41 = uVar40 - 5 & 0xfffffffb;
          bVar45 = uVar41 == 0;
          bVar44 = (uVar40 & 0xfffffffb) == 3;
          uVar40 = uVar40 + 1;
          if (bVar45 || bVar44) {
            uVar41 = 0x2d;
          }
          else {
            pcVar26 = pcVar26 + 2;
          }
          if (bVar45 || bVar44) {
            *(short *)(pcVar26 + 2) = (short)uVar41;
            pcVar26 = pcVar26 + 3;
          }
        } while (uVar40 != 0x10);
        av_dict_set(puVar16,"reel_uid",pcVar11,8);
      }
      pcVar11 = *(char **)(iVar21 + 0x40);
      if ((pcVar11 != (char *)0x0) && (*pcVar11 != '\0')) {
        av_dict_set(puVar16,"reel_name",pcVar11,0);
      }
      iVar4 = *(int *)(iVar21 + 0x28);
      if (iVar4 < 1) goto LAB_0006ee78;
      local_c4 = 0;
LAB_0006ee22:
      pvVar22 = (void *)(*(int *)(iVar21 + 0x24) + local_c4 * 0x10);
      if ((pvVar22 != (void *)0x0) && (iVar5 = piVar38[6], 0 < iVar5)) {
        iVar8 = 0;
        puVar19 = (undefined4 *)(piVar38[5] + -4);
        puVar18 = puVar19;
        do {
          puVar18 = puVar18 + 1;
          pvVar39 = (void *)*puVar18;
          iVar8 = iVar8 + 1;
          iVar6 = memcmp(pvVar22,pvVar39,0x10);
          if ((iVar6 == 0) && (*(int *)((int)pvVar39 + 0x10) == 9)) {
            iVar8 = 0;
            goto LAB_0006ee8c;
          }
        } while (iVar5 != iVar8);
      }
      pcVar11 = local_cc;
      goto LAB_0006ee5e;
    }
    goto LAB_0006ece4;
  }
LAB_0006d978:
  iVar21 = piVar38[7];
  pcVar11 = "no material package found\n";
  goto LAB_0006e1b0;
LAB_0006f088:
  lVar47 = avio_seek(uVar36,piVar37,0,0,1);
  uVar10 = (uint)((ulonglong)(lVar47 + 4) >> 0x20);
  bVar45 = uStack_fc <= uVar10;
  if (uVar10 == uStack_fc) {
    bVar45 = local_100 <= (uint)(lVar47 + 4);
  }
  if ((bVar45) || (iVar8 = avio_feof(uVar36), iVar8 != 0)) goto LAB_0006f1e6;
  uVar10 = avio_rb16(uVar36);
  uVar46 = avio_rb16(uVar36);
  uVar40 = (uint)uVar46;
  uVar46 = avio_seek(uVar36,(int)((ulonglong)uVar46 >> 0x20),0,0,1);
  local_80 = 0;
  uStack_7c = 0;
  uStack_78 = 0;
  uVar41 = (uint)uVar46 + uVar40;
  piVar17 = (int *)((int)((ulonglong)uVar46 >> 0x20) +
                   ((int)uVar40 >> 0x1f) + (uint)CARRY4((uint)uVar46,uVar40));
  local_84 = iVar8;
  if (uVar40 == 0) {
    av_log(piVar38[7],0x10,"local tag %#04x with 0 size\n",uVar10);
    piVar37 = extraout_r1_02;
    goto LAB_0006f088;
  }
  if ((int)uVar10 < 0x8000) {
    if (iVar5 == 0 || uVar10 != 0x3c0a) goto LAB_0006f110;
    avio_read(uVar36,local_f4,0x10);
    uVar27 = extraout_r1_01;
  }
  else {
    if (0 < piVar38[10]) {
      puVar20 = (ushort *)piVar38[9];
      puVar43 = puVar20 + piVar38[10] * 9;
      do {
        if (uVar10 == ((*puVar20 & 0xff) << 8 | (uint)(*puVar20 >> 8))) {
          local_84 = *(int *)(puVar20 + 1);
          local_80 = *(undefined4 *)(puVar20 + 3);
          uStack_7c = *(undefined4 *)(puVar20 + 5);
          uStack_78 = *(undefined4 *)(puVar20 + 7);
        }
        puVar20 = puVar20 + 9;
      } while (puVar43 != puVar20);
    }
LAB_0006f110:
    uVar46 = (*pcVar29)(local_f4,uVar36,uVar10,uVar40,&local_84);
    uVar27 = (undefined4)((ulonglong)uVar46 >> 0x20);
    local_e4 = (int)uVar46;
    if (local_e4 < 0) goto LAB_0006f334;
  }
  uVar46 = avio_seek(uVar36,uVar27,0,0,1);
  uVar40 = (uint)((ulonglong)uVar46 >> 0x20);
  bVar45 = uVar40 <= uStack_fc;
  if (uStack_fc == uVar40) {
    bVar45 = (uint)uVar46 <= local_100;
  }
  if (bVar45) {
    uVar46 = avio_seek(uVar36,uVar40,0,0,1);
    piVar37 = (int *)((ulonglong)uVar46 >> 0x20);
    bVar45 = piVar37 <= piVar17;
    if (piVar17 == piVar37) {
      bVar45 = (uint)uVar46 <= uVar41;
    }
    if (bVar45) {
      avio_seek(uVar36,0,uVar41,piVar17,0);
      piVar37 = extraout_r1_00;
    }
    goto LAB_0006f088;
  }
  if (iVar5 != 0) {
    av_free(local_f4);
  }
  av_log(piVar38[7],0x10,"local tag %#04x extends past end of local set @ %#llx\n",uVar10,local_40,
         iStack_3c);
  local_e4 = -0x41444e49;
LAB_0006f334:
  av_log(iVar4,0x10,"error reading header metadata\n");
  goto LAB_0006e1c2;
LAB_0006f1e6:
  if (iVar5 != 0) {
    local_f4[4] = iVar21;
    iVar21 = av_realloc_array(piVar38[5],piVar38[6] + 1,4);
    if (iVar21 == 0) {
      local_e4 = -0xc;
      av_log(iVar4,0x10,"error reading header metadata\n");
      goto LAB_0006e1c2;
    }
    iVar4 = piVar38[6];
    piVar38[5] = iVar21;
    *(int **)(iVar21 + iVar4 * 4) = local_f4;
    piVar38[6] = iVar4 + 1;
  }
LAB_0006d86c:
  if (piVar32[4] == 0) {
LAB_0006d874:
    avio_skip(*(undefined4 *)(param_1 + 0x10),param_1,local_58,iStack_54);
  }
LAB_0006d992:
  iVar4 = *(int *)(param_1 + 0x10);
  goto LAB_0006d6ae;
LAB_0006d96c:
  if (iVar8 == iVar5) goto LAB_0006d970;
  goto LAB_0006d950;
code_r0x0006dfba:
  if ((void *)local_128 == (void *)iVar21) goto LAB_0006dfc0;
  goto LAB_0006dfa6;
LAB_0006e088:
  do {
    if (pvVar35 != (void *)0x0) {
      iVar21 = 0;
      puVar18 = puVar19;
      do {
        puVar18 = puVar18 + 1;
        pvVar22 = (void *)*puVar18;
        iVar21 = iVar21 + 1;
        iVar8 = memcmp(pvVar35,pvVar22,0x10);
        if ((iVar8 == 0) && (*(int *)((int)pvVar22 + 0x10) == 3)) {
          iVar21 = (int)pvVar22 + 0x14;
          iVar8 = FUN_0006c56c(piVar38,iVar21);
          if (iVar8 != 0) {
            iVar6 = 0;
            puVar18 = puVar19;
            goto LAB_0006e0e2;
          }
          break;
        }
      } while ((void *)local_128 != (void *)iVar21);
    }
    iVar5 = iVar5 + 1;
    pvVar35 = (void *)((int)pvVar35 + 0x10);
  } while (iVar4 != iVar5);
  goto LAB_0006dfc0;
  while ((void *)local_128 != (void *)iVar6) {
LAB_0006e0e2:
    puVar18 = puVar18 + 1;
    pvVar39 = (void *)*puVar18;
    iVar6 = iVar6 + 1;
    iVar23 = memcmp((void *)(iVar8 + 0x30),pvVar39,0x10);
    if ((iVar23 == 0) && (*(int *)((int)pvVar39 + 0x10) == 8)) {
      iVar4 = *(int *)((int)pvVar39 + 100);
      if (!(iVar4 != -0x80000000 || *(int *)((int)pvVar39 + 0x60) != 0)) {
        local_f0 = iVar8;
        goto LAB_0006e16c;
      }
      *(int *)((int)pvVar22 + 0x38) = *(int *)((int)pvVar39 + 0x60);
      *(int *)((int)pvVar22 + 0x3c) = iVar4;
      goto LAB_0006e15c;
    }
  }
  iVar5 = iVar5 + 1;
  pvVar35 = (void *)((int)pvVar35 + 0x10);
  if (iVar4 == iVar5) goto LAB_0006dfc0;
  goto LAB_0006e088;
  while (iVar5 != iVar8) {
LAB_0006ee8c:
    puVar19 = puVar19 + 1;
    local_128._0_4_ = (void *)*puVar19;
    iVar8 = iVar8 + 1;
    iVar6 = memcmp((void *)((int)pvVar39 + 0x18),(void *)local_128,0x10);
    if ((iVar6 == 0) && (*(int *)((int)(void *)local_128 + 0x10) == 6)) {
      local_110 = *(int *)((int)(void *)local_128 + 0x28);
      *(void **)((int)pvVar39 + 0x14) = (void *)local_128;
      if (local_110 < 1) goto LAB_0006ee6e;
      iVar4 = 0;
      goto LAB_0006eed4;
    }
  }
  *(undefined4 *)((int)pvVar39 + 0x14) = 0;
  pcVar11 = local_a8;
LAB_0006ee5e:
  av_log(piVar38[7],0x10,pcVar11);
  iVar4 = *(int *)(iVar21 + 0x28);
LAB_0006ee6e:
  local_c4 = local_c4 + 1;
  if (iVar4 <= local_c4) goto LAB_0006ee78;
  goto LAB_0006ee22;
LAB_0006eed4:
  pvVar22 = (void *)(*(int *)((int)(void *)local_128 + 0x24) + iVar4 * 0x10);
  if ((pvVar22 != (void *)0x0) && (iVar5 = piVar38[6], 0 < iVar5)) {
    iVar8 = 0;
    puVar19 = (undefined4 *)(piVar38[5] + -4);
    puVar18 = puVar19;
    do {
      puVar18 = puVar18 + 1;
      __s2_00 = (void *)*puVar18;
      iVar8 = iVar8 + 1;
      iVar6 = memcmp(pvVar22,__s2_00,0x10);
      if (iVar6 == 0) {
        if (__s2_00 != (void *)0x0) {
          if (*(int *)((int)__s2_00 + 0x10) == 4) goto LAB_0006efe0;
          if (*(int *)((int)__s2_00 + 0x10) == 5) {
            pvVar22 = (void *)((int)__s2_00 + 0x14);
            iVar8 = 0;
            goto LAB_0006ef36;
          }
        }
        break;
      }
    } while (iVar8 != iVar5);
  }
  goto LAB_0006ef0e;
  while (iVar8 != iVar5) {
LAB_0006ef36:
    puVar19 = puVar19 + 1;
    __s2_00 = (void *)*puVar19;
    iVar8 = iVar8 + 1;
    iVar6 = memcmp(pvVar22,__s2_00,0x10);
    if ((iVar6 == 0) && (*(int *)((int)__s2_00 + 0x10) == 4)) goto LAB_0006efe0;
  }
  goto LAB_0006ef0e;
LAB_0006efe0:
  iVar5 = av_rescale_q(*(undefined4 *)((int)pvVar35 + 0x40),*(undefined4 *)((int)pvVar35 + 0x44),
                       *(undefined4 *)((int)pvVar39 + 0x30),*(undefined4 *)((int)pvVar39 + 0x34),
                       *(undefined4 *)((int)local_d8 + 0x30U),*(undefined4 *)((int)local_d8 + 0x34))
  ;
  uVar10 = *(int *)((int)__s2_00 + 0x18) + iVar5;
  iVar5 = av_timecode_init(&local_50,*(undefined4 *)((int)__s2_00 + 0x1c),
                           *(undefined4 *)((int)__s2_00 + 0x20),*(int *)((int)__s2_00 + 0x14) == 1,
                           uVar10,piVar38[7]);
  if (iVar5 == 0) {
    uVar36 = av_timecode_make_string(&local_50,auStack_94,0);
    av_dict_set(puVar16,"timecode",uVar36,0);
    goto LAB_0006ecf2;
  }
  local_128._0_4_ = *(void **)((int)pvVar39 + 0x14);
  local_110 = *(int *)((int)(void *)local_128 + 0x28);
LAB_0006ef0e:
  iVar4 = iVar4 + 1;
  if (local_110 <= iVar4) goto code_r0x0006ef18;
  goto LAB_0006eed4;
code_r0x0006ef18:
  iVar4 = *(int *)(iVar21 + 0x28);
  goto LAB_0006ee6e;
LAB_0006ee78:
  iVar21 = *(int *)((int)local_d8 + 0x14);
  iVar4 = *(int *)(iVar21 + 0x28);
LAB_0006ece4:
  local_b4 = local_b4 + 1;
  if (iVar4 <= local_b4) goto LAB_0006ecf2;
  goto LAB_0006ecac;
LAB_0006ecf2:
  uVar40 = puVar15[2];
  iVar21 = *(int *)(uVar40 + 8);
  if (iVar21 != 0) {
    if (iVar21 != 1) {
      if (iVar21 == 2) {
        av_dict_set(puVar16,"data_type","vbi_vanc_smpte_436M",0);
        goto LAB_0006f604;
      }
      goto LAB_0006ed0c;
    }
    iVar4 = 0xe;
    iVar21 = 0;
    pcVar11 = "\x06\x0e+4\x04\x01\x01\x01\r\x01\x03\x01\x02\x06\x01";
    do {
      pcVar26 = pcVar11;
      if (iVar21 != 7) {
        while (pcVar11 = pcVar26, pcVar26[iVar21] != *(char *)((int)local_b0 + iVar21)) {
          pcVar11 = pcVar26 + 0x18;
          iVar21 = 0;
          if (*pcVar11 == '\0') goto LAB_0006f3a0;
          iVar4 = *(int *)(pcVar26 + 0x28);
          pcVar26 = pcVar11;
          if (iVar4 < 1) goto LAB_0006f3a0;
        }
      }
      iVar21 = iVar21 + 1;
    } while (iVar21 < iVar4);
LAB_0006f3a0:
    if (*(int *)(uVar40 + 0x30) == 0) {
      iVar21 = *(int *)(pcVar11 + 0x14);
LAB_0006f3aa:
      *(int *)(uVar40 + 0x30) = iVar21;
    }
    else if ((*(int *)(uVar40 + 0x30) == 0x10007) &&
            (iVar21 = *(int *)(pcVar11 + 0x14), iVar21 != 0)) goto LAB_0006f3aa;
    uVar36 = *(undefined4 *)((int)local_dc + 0x58);
    uVar41 = *(uint *)((int)local_dc + 0x38);
    *(undefined4 *)(uVar40 + 0x1a0) = *(undefined4 *)((int)local_dc + 0x54);
    *(undefined4 *)(uVar40 + 0x318) = uVar36;
    if ((int)uVar41 < 1) {
      av_log(piVar38[7],0x18,
             "invalid sample rate (%d/%d) found for stream #%d, time base forced to 1/48000\n",
             *(undefined4 *)((int)local_dc + 0x34),uVar41,*puVar15);
      avpriv_set_pts_info(puVar15,0x40,1,48000);
      uVar10 = uVar41;
    }
    else {
      uVar27 = *(undefined4 *)((int)local_dc + 0x34);
      uVar36 = FUN_000ad2d8(uVar27,uVar41);
      *(undefined4 *)(uVar40 + 0x19c) = uVar36;
      avpriv_set_pts_info(puVar15,0x40,uVar41,uVar27);
    }
    if (puVar15[0xf] != 0x80000000 || puVar15[0xe] != 0) {
      uVar10 = puVar15[10];
      uVar46 = av_rescale_q(puVar15[0xe],puVar15[0xf],*(undefined4 *)((int)__s2 + 0x34),
                            *(undefined4 *)((int)__s2 + 0x30),uVar10,puVar15[0xb]);
      *(undefined8 *)(puVar15 + 0xe) = uVar46;
    }
    uVar40 = puVar15[2];
    pcVar11 = *(char **)(uVar40 + 0x30);
    if (pcVar11 == "\x7fELF\x01\x01\x01") {
      if (*(int *)((int)local_dc + 0x58) - 0x11U < 8) {
        *(undefined4 *)(uVar40 + 0x30) = 0x1000c;
      }
      else if (*(int *)((int)local_dc + 0x58) == 0x20) {
        *(undefined4 *)(uVar40 + 0x30) = 0x10008;
      }
    }
    else if (pcVar11 == Elf32_Ehdr_00010000.e_ident_magic_str) {
      if (*(int *)((int)local_dc + 0x58) - 0x11U < 8) {
        *(undefined4 *)(uVar40 + 0x30) = 0x1000d;
      }
      else if (*(int *)((int)local_dc + 0x58) == 0x20) {
        *(undefined4 *)(uVar40 + 0x30) = 0x10009;
      }
    }
    else {
      if (pcVar11 != "") goto LAB_0006ed0c;
      puVar15[0x3d] = 1;
    }
    if (*(int *)((int)local_dc + 0x80) == 0) goto LAB_0006ed2e;
    goto LAB_0006ed18;
  }
  iVar21 = 0;
  if (*(char *)((int)local_dc + 0x14) == '\x06') {
    if (*(char *)((int)local_dc + 0x15) != '\x0e') {
      iVar4 = 0xe;
      pcVar11 = "\x06\x0e+4\x04\x01\x01\n\x04\x01\x02\x02\x012";
      pcVar26 = "\x06\x0e+4\x04\x01\x01\n\x04\x01\x02\x02\x012";
      goto LAB_0006f7c4;
    }
    iVar4 = 0xe;
    if (*(char *)((int)local_dc + 0x16) != '+') {
      pcVar11 = "\x06\x0e+4\x04\x01\x01\n\x04\x01\x02\x02\x012";
      pcVar26 = "\x06\x0e+4\x04\x01\x01\n\x04\x01\x02\x02\x012";
      goto LAB_0006f7c4;
    }
    if (*(char *)((int)local_dc + 0x17) != '4') {
      pcVar11 = "\x06\x0e+4\x04\x01\x01\n\x04\x01\x02\x02\x012";
      pcVar26 = "\x06\x0e+4\x04\x01\x01\n\x04\x01\x02\x02\x012";
      goto LAB_0006f7c4;
    }
    if (*(char *)((int)local_dc + 0x18) != '\x04') {
      pcVar11 = "\x06\x0e+4\x04\x01\x01\n\x04\x01\x02\x02\x012";
      pcVar26 = "\x06\x0e+4\x04\x01\x01\n\x04\x01\x02\x02\x012";
      goto LAB_0006f7c4;
    }
    if (*(char *)((int)local_dc + 0x19) != '\x01') {
      pcVar11 = "\x06\x0e+4\x04\x01\x01\n\x04\x01\x02\x02\x012";
      pcVar26 = "\x06\x0e+4\x04\x01\x01\n\x04\x01\x02\x02\x012";
      goto LAB_0006f7c4;
    }
    if (*(char *)((int)local_dc + 0x1a) != '\x01') {
      pcVar11 = "\x06\x0e+4\x04\x01\x01\n\x04\x01\x02\x02\x012";
      pcVar26 = "\x06\x0e+4\x04\x01\x01\n\x04\x01\x02\x02\x012";
      goto LAB_0006f7c4;
    }
    if (*(char *)((int)local_dc + 0x1c) != '\r') {
      pcVar11 = "\x06\x0e+4\x04\x01\x01\n\x04\x01\x02\x02\x012";
      pcVar26 = "\x06\x0e+4\x04\x01\x01\n\x04\x01\x02\x02\x012";
      goto LAB_0006f7c4;
    }
    if ((((*(char *)((int)local_dc + 0x1d) != '\x01') || (*(char *)((int)local_dc + 0x1e) != '\x03')
         ) || (*(char *)((int)local_dc + 0x1f) != '\x01')) ||
       ((*(char *)((int)local_dc + 0x20) != '\x02' ||
        (uVar41 = 1, *(char *)((int)local_dc + 0x21) != '\x01')))) {
      pcVar11 = "\x06\x0e+4\x04\x01\x01\n\x04\x01\x02\x02\x012";
      iVar4 = 0xe;
      iVar21 = 0;
      pcVar26 = pcVar11;
      goto LAB_0006f7c4;
    }
  }
  else {
    iVar4 = 0xe;
    pcVar11 = "\x06\x0e+4\x04\x01\x01\n\x04\x01\x02\x02\x012";
    pcVar26 = "\x06\x0e+4\x04\x01\x01\n\x04\x01\x02\x02\x012";
LAB_0006f7c4:
    do {
      if (iVar21 != 7) {
        while (pcVar11[iVar21] != puVar24[iVar21]) {
          pcVar11 = pcVar26 + 0x18;
          iVar21 = 0;
          pcVar28 = pcVar11;
          if (*pcVar11 == '\0') goto LAB_0006f7d6;
          iVar4 = *(int *)(pcVar26 + 0x28);
          pcVar26 = pcVar11;
          if (iVar4 < 1) goto LAB_0006f7d6;
        }
      }
      iVar21 = iVar21 + 1;
      pcVar28 = pcVar26;
    } while (iVar21 < iVar4);
LAB_0006f7d6:
    uVar41 = (uint)(*(int *)(pcVar28 + 0x14) != 0);
  }
  iVar4 = 0xe;
  pcVar11 = "\x06\x0e+4\x04\x01\x01\x02\r\x01\x03\x01\x02\x04`\x01\x0e";
  *(uint *)((int)local_d8 + 0x38) = uVar41;
  iVar21 = 0;
  do {
    pcVar26 = pcVar11;
    if (iVar21 != 7) {
      while (pcVar11 = pcVar26, pcVar26[iVar21] != *(char *)((int)local_b0 + iVar21)) {
        pcVar11 = pcVar26 + 0x18;
        iVar21 = 0;
        if (*pcVar11 == '\0') goto LAB_0006f524;
        iVar4 = *(int *)(pcVar26 + 0x28);
        pcVar26 = pcVar11;
        if (iVar4 < 1) goto LAB_0006f524;
      }
    }
    iVar21 = iVar21 + 1;
  } while (iVar21 < iVar4);
LAB_0006f524:
  if (*(int *)(uVar40 + 0x30) == 0) {
    *(undefined4 *)(uVar40 + 0x30) = *(undefined4 *)(pcVar11 + 0x14);
  }
  uVar36 = *(undefined4 *)((int)local_dc + 0x48);
  uVar27 = *(undefined4 *)((int)local_dc + 0x4c);
  *(undefined4 *)(uVar40 + 0x78) = *(undefined4 *)((int)local_dc + 0x44);
  *(undefined4 *)(uVar40 + 0x7c) = uVar36;
  switch(uVar27) {
  case 0:
    *(undefined4 *)(uVar40 + 0x198) = 1;
    break;
  case 1:
    iVar21 = *(int *)((int)local_dc + 0x50);
    if (iVar21 == 1) {
      *(undefined4 *)(uVar40 + 0x198) = 2;
    }
    else if (iVar21 == 2) {
      *(undefined4 *)(uVar40 + 0x198) = 3;
    }
    else if (iVar21 != 0) {
      avpriv_request_sample(piVar38[7],"Field dominance %d support");
      uVar40 = puVar15[2];
    }
    *(int *)(uVar40 + 0x7c) = *(int *)(uVar40 + 0x7c) << 1;
    break;
  case 2:
    pcVar11 = "OneField frame layout isn\'t currently supported\n";
    goto LAB_0006f5c4;
  case 3:
    break;
  case 4:
    pcVar11 = "SegmentedFrame layout isn\'t currently supported\n";
LAB_0006f5c4:
    av_log(piVar38[7],0x20,pcVar11);
    uVar40 = puVar15[2];
    break;
  default:
    av_log(piVar38[7],0x20,"Unknown frame layout type: %d\n");
    uVar40 = puVar15[2];
  }
  if ((*(int *)(uVar40 + 0x30) == 0xe) &&
     (iVar21 = *(int *)((int)local_dc + 0x88), *(int *)(uVar40 + 0x8c) = iVar21, iVar21 == -1)) {
    for (pcVar11 = "\x06\x0e+4\x04\x01\x01\n\x04\x01\x02\x01\x01\x02\x01\x01\x10";
        (*pcVar11 != '\0' && (0 < *(int *)(pcVar11 + 0x10))); pcVar11 = pcVar11 + 0x18) {
      iVar21 = 0;
      while ((iVar21 == 7 || (pcVar11[iVar21] == puVar24[iVar21]))) {
        iVar21 = iVar21 + 1;
        if (*(int *)(pcVar11 + 0x10) == iVar21) goto LAB_0006f706;
      }
    }
LAB_0006f706:
    iVar21 = *(int *)(pcVar11 + 0x14);
    *(int *)(uVar40 + 0x8c) = iVar21;
    if ((((iVar21 == -1) && (*(int *)((int)local_dc + 0x6c) == 2)) &&
        (*(int *)((int)local_dc + 0x70) == 1)) && (*(int *)((int)local_dc + 0x68) == 8)) {
      *(undefined4 *)(uVar40 + 0x8c) = 0x11;
    }
  }
  iVar21 = *(int *)((int)__s2 + 0x14);
  puVar15[0x3d] = 2;
  cVar1 = *(char *)(iVar21 + 0x38);
  if (cVar1 != '\0') {
    uVar10 = 0;
    av_dict_set_int(puVar16,"material_track_origin",cVar1,0,0);
  }
  cVar1 = *(char *)(*(int *)((int)local_d8 + 0x14) + 0x38);
  if (cVar1 != '\0') {
    uVar10 = 0;
    av_dict_set_int(puVar16,"source_track_origin",cVar1,0,0);
  }
  if ((*(int *)((int)local_dc + 0x3c) == 0) || (*(int *)((int)local_dc + 0x40) == 0)) {
LAB_0006f604:
    uVar40 = puVar15[2];
  }
  else {
    uVar41 = *(uint *)((int)local_dc + 0x40);
    uVar40 = puVar15[2];
    puVar15[0xad] = *(uint *)((int)local_dc + 0x3c);
    puVar15[0xae] = uVar41;
  }
LAB_0006ed0c:
  if (*(int *)((int)local_dc + 0x80) == 0) {
    if (*(int *)(uVar40 + 0x30) == 0x1c) {
      local_e4 = FUN_000a4b90(puVar15);
      if (local_e4 < 0) goto LAB_0006e1c2;
      uVar40 = puVar15[2];
    }
  }
  else {
LAB_0006ed18:
    iVar21 = FUN_0009f3a4(uVar40,*(undefined4 *)((int)local_dc + 0x84));
    if (iVar21 == 0) {
      memcpy(*(void **)(puVar15[2] + 0x60),*(void **)((int)local_dc + 0x80),
             *(size_t *)((int)local_dc + 0x84));
      uVar40 = puVar15[2];
    }
    else {
      uVar40 = puVar15[2];
    }
  }
LAB_0006ed2e:
  if ((*(int *)(uVar40 + 8) != 2) && (1 < *(byte *)((int)local_b0 + 0xf))) {
    puVar15[0x3d] = 3;
  }
LAB_0006dcaa:
  local_f4 = (int *)((int)local_f4 + 1);
  if (*(int *)((int)__s2_01 + 0x28) <= (int)local_f4) goto LAB_0006dcba;
  goto LAB_0006dc5c;
LAB_0006dd58:
  uVar41 = 0xffffffff;
  local_118 = 0;
  uStack_114 = 0;
  uVar46 = VectorShiftRight(CONCAT44(uVar40,uVar40),0x20);
  iVar8 = -1;
  iVar42 = -1;
  iVar7 = -1;
  iVar9 = 0;
  piVar32 = (int *)(iVar4 + -4);
LAB_0006dda4:
  do {
    piVar32 = piVar32 + 1;
    iVar12 = *piVar32;
    iVar34 = *(int *)(iVar12 + 0x1c);
    iVar33 = *(int *)(iVar12 + 0x18);
    if ((iVar34 <= iVar6) && (iVar33 <= iVar23)) {
      local_108 = (uint)uVar46;
      uStack_104 = (uint)((ulonglong)uVar46 >> 0x20);
      bVar45 = *(uint *)(iVar12 + 0x2c) <= uStack_104;
      if (uStack_104 == *(uint *)(iVar12 + 0x2c)) {
        bVar45 = *(uint *)(iVar12 + 0x28) <= local_108;
      }
      if (!bVar45) goto LAB_0006ddb2;
      goto LAB_0006dd9a;
    }
LAB_0006ddb2:
    if (((iVar8 == -1) || (iVar34 < iVar42)) || (iVar33 < iVar7)) {
LAB_0006e1ee:
      uVar40 = *(uint *)(iVar12 + 0x30);
      uVar30 = *(uint *)(iVar12 + 0x34);
LAB_0006ddee:
      uVar41 = *(uint *)(iVar12 + 0x28);
      iVar12 = iVar9 + 1;
      iVar8 = iVar9;
      iVar42 = iVar34;
      iVar7 = iVar33;
      iVar9 = iVar12;
      local_118 = uVar40;
      uStack_114 = uVar30;
      if (iVar21 == iVar12) break;
      goto LAB_0006dda4;
    }
    uVar30 = *(uint *)(iVar12 + 0x2c);
    uVar40 = (int)uVar41 >> 0x1f;
    bVar45 = uVar40 <= uVar30;
    if (uVar30 == uVar40) {
      bVar45 = uVar41 <= *(uint *)(iVar12 + 0x28);
    }
    if (!bVar45) goto LAB_0006e1ee;
    if (!(uVar40 != uVar30 || uVar41 != *(uint *)(iVar12 + 0x28))) {
      uVar40 = *(uint *)(iVar12 + 0x30);
      uVar30 = *(uint *)(iVar12 + 0x34);
      bVar45 = uVar30 <= uStack_114;
      if (uStack_114 == uVar30) {
        bVar45 = uVar40 <= local_118;
      }
      if (bVar45) goto LAB_0006dd9a;
      goto LAB_0006ddee;
    }
LAB_0006dd9a:
    iVar9 = iVar9 + 1;
  } while (iVar21 != iVar9);
  uVar40 = uVar41;
  iVar6 = iVar42;
  iVar23 = iVar7;
  if (iVar8 == -1) {
    av_free(iVar4);
    if (iVar5 == 0) goto LAB_0006e4a0;
LAB_0006e2aa:
    iVar21 = 0;
    piVar32 = local_50 + -1;
    goto LAB_0006e2b0;
  }
  goto LAB_0006de0c;
LAB_0006e2b0:
  do {
    if (iVar21 == 0) {
LAB_0006e2c0:
      piVar38[0x1e] = piVar38[0x1e] + 1;
    }
    else {
      if (*(int *)(*piVar32 + 0x18) != *(int *)(piVar32[1] + 0x18)) goto LAB_0006e2c0;
      if (*(int *)(*piVar32 + 0x1c) != *(int *)(piVar32[1] + 0x1c)) {
        av_log(piVar38[7],0x10,"found inconsistent BodySID\n");
        av_free(local_50);
        local_e4 = -0x41444e49;
        goto LAB_0006e1c2;
      }
    }
    iVar21 = iVar21 + 1;
    piVar32 = piVar32 + 1;
  } while (iVar21 < iVar5);
  if ((uint)piVar38[0x1e] < 0x3333333) {
    iVar21 = av_mallocz(piVar38[0x1e] * 0x28);
    piVar38[0x1f] = iVar21;
    if (iVar21 != 0) {
      iVar4 = 0;
      iVar8 = *(int *)(iVar21 + 0x1c);
      iVar6 = 0;
      piVar32 = local_50;
      while( true ) {
        iVar23 = iVar6 * 0x28 + iVar21;
        iVar4 = iVar4 + 1;
        iVar8 = iVar8 + 1;
        *(int *)(iVar23 + 0x1c) = iVar8;
        if (iVar5 <= iVar4) break;
        iVar42 = *piVar32;
        piVar32 = piVar32 + 1;
        if (*(int *)(iVar42 + 0x18) != *(int *)(*piVar32 + 0x18)) {
          iVar6 = iVar6 + 1;
          iVar8 = *(int *)(iVar23 + 0x44);
        }
      }
      if (0 < piVar38[0x1e]) {
        iVar4 = 0;
        local_f8 = (int *)0x0;
        do {
          iVar5 = (int)local_f8 * 0x28;
          puVar18 = (undefined4 *)(iVar21 + iVar5);
          if (0x1ffffffe < (uint)puVar18[7]) {
            puVar18[8] = 0;
LAB_0006e786:
            iVar21 = piVar38[7];
            pcVar11 = "failed to allocate IndexTableSegment pointer array\n";
            goto LAB_0006e792;
          }
          pvVar22 = (void *)av_mallocz(puVar18[7] << 2);
          puVar18[8] = pvVar22;
          if (pvVar22 == (void *)0x0) goto LAB_0006e786;
          iVar21 = local_50[iVar4];
          uVar40 = *(uint *)(iVar21 + 0x28);
          if (uVar40 != 0 || *(int *)(iVar21 + 0x2c) != 0) {
            av_log(piVar38[7],0x18,
                   "IndexSID %i starts at EditUnit %lld - seeking may not work as expected\n",
                   *(undefined4 *)(iVar21 + 0x18),uVar40,*(int *)(iVar21 + 0x2c));
            pvVar22 = (void *)puVar18[8];
            uVar10 = uVar40;
          }
          memcpy(pvVar22,local_50 + iVar4,puVar18[7] << 2);
          iVar21 = puVar18[7];
          uVar36 = *(undefined4 *)(local_50[iVar4] + 0x1c);
          *puVar18 = *(undefined4 *)(local_50[iVar4] + 0x18);
          puVar18[1] = uVar36;
          if (iVar21 < 1) {
            iVar8 = puVar18[2];
            if (0 < iVar8) goto LAB_0006e5b6;
          }
          else {
            iVar6 = 0;
            piVar37 = (int *)(puVar18[8] + -4);
            piVar32 = piVar37;
            do {
              piVar32 = piVar32 + 1;
              iVar6 = iVar6 + 1;
              if (*(int *)(*piVar32 + 0x44) == 0) {
                puVar18[2] = 0;
                goto LAB_0006e3ee;
              }
              iVar8 = *(int *)(*piVar32 + 0x30) + puVar18[2];
              puVar18[2] = iVar8;
            } while (iVar6 != iVar21);
            if (0 < iVar8) {
LAB_0006e5b6:
              iVar21 = av_calloc(iVar8,8);
              puVar18[6] = iVar21;
              if (iVar21 != 0) {
                iVar21 = av_calloc(puVar18[2],0x18);
                puVar18[9] = iVar21;
                if (iVar21 != 0) {
                  iVar21 = puVar18[2];
                  if (0 < iVar21) {
                    puVar13 = (undefined4 *)puVar18[6];
                    puVar19 = puVar13;
                    do {
                      puVar14 = puVar19 + 2;
                      *puVar19 = 0;
                      puVar19[1] = 0x80000000;
                      puVar19 = puVar14;
                    } while (puVar13 + iVar21 * 2 != puVar14);
                  }
                  iVar21 = puVar18[7];
                  if (iVar21 < 1) {
                    puVar18[4] = 0x80;
                    puVar18[5] = 0;
                  }
                  else {
                    iVar8 = 0;
                    local_10c = 0;
                    local_100 = 0xffffff80;
                    do {
                      iVar23 = *(int *)(puVar18[8] + local_10c * 4);
                      iVar6 = *(int *)(iVar23 + 0x44);
                      uVar40 = *(uint *)(iVar23 + 0x30);
                      if (iVar6 >> 0x1f ==
                          *(int *)(iVar23 + 0x34) * 2 + (uint)CARRY4(uVar40,uVar40) +
                          (uint)(0xfffffffe < uVar40 * 2) && iVar6 == uVar40 * 2 + 1) {
                        iVar6 = iVar6 + -1;
                        iVar42 = 2;
                      }
                      else {
                        iVar42 = 1;
                      }
                      if (0 < iVar6) {
                        iVar21 = 0;
                        local_128 = VectorShiftRight(CONCAT44(iVar8,iVar8),0x20);
                        do {
                          uVar40 = FUN_000ad2d8((int)*(char *)(*(int *)(iVar23 + 0x38) + iVar21),
                                                iVar42);
                          iVar9 = puVar18[2];
                          iVar7 = iVar8 + uVar40;
                          if (iVar9 <= iVar8) {
                            uVar10 = *(uint *)(iVar23 + 0x30);
                            av_log(piVar38[7],0x10,
                                   "x >= nb_ptses - IndexEntryCount %i < IndexDuration %lld?\n",
                                   *(undefined4 *)(iVar23 + 0x44),uVar10,
                                   *(undefined4 *)(iVar23 + 0x34));
                            iVar21 = puVar18[7];
                            goto LAB_0006e726;
                          }
                          iVar33 = iVar8 * 0x18 + puVar18[9];
                          uVar41 = *(uint *)(*(int *)(iVar23 + 0x3c) + iVar21 * 4);
                          iVar12 = iVar9;
                          if (iVar7 < iVar9) {
                            iVar12 = 0;
                          }
                          *(void **)(iVar33 + 8) = (void *)local_128;
                          *(uint *)(iVar33 + 0xc) = local_128._4_4_;
                          if (iVar9 <= iVar7) {
                            iVar12 = 1;
                          }
                          *(byte *)(iVar33 + 0x10) =
                               *(byte *)(iVar33 + 0x10) & 0xfc | (uVar41 & 0x30) == 0;
                          if (iVar12 == 0 && -1 < iVar7) {
                            if ((int)local_100 < (int)uVar40) {
                              local_100 = uVar40;
                            }
                            local_100 = (uint)(char)local_100;
                            puVar15 = (uint *)(puVar18[6] + iVar7 * 8);
                            *puVar15 = (uint)(void *)local_128;
                            puVar15[1] = local_128._4_4_;
                          }
                          else {
                            av_log(piVar38[7],0x10,
                                   "index entry %i + TemporalOffset %i = %i, which is out of bounds\n"
                                   ,iVar8,uVar40,iVar7);
                            uVar10 = uVar40;
                          }
                          iVar8 = iVar8 + 1;
                          iVar21 = iVar21 + iVar42;
                          local_128 = CONCAT44(local_128._4_4_ + (0xfffffffe < (void *)local_128),
                                               (int)(void *)local_128 + 1);
                        } while (iVar21 < iVar6);
                        iVar21 = puVar18[7];
                      }
LAB_0006e726:
                      local_10c = local_10c + 1;
                    } while (local_10c < iVar21);
                    puVar18[4] = -local_100;
                    puVar18[5] = (int)-local_100 >> 0x1f;
                    if (0 < iVar21) {
                      piVar37 = (int *)(puVar18[8] + -4);
                      goto LAB_0006e3ee;
                    }
                  }
                  goto LAB_0006e438;
                }
              }
              local_e4 = -0xc;
              av_freep(puVar18 + 6);
              av_free(local_50);
              goto LAB_0006e1c2;
            }
LAB_0006e3ee:
            uVar40 = 0;
            do {
              piVar37 = piVar37 + 1;
              iVar8 = uVar40 * 4;
              if (*(int *)(*piVar37 + 0x34) == 0 && *(int *)(*piVar37 + 0x30) == 0) {
                if (iVar21 != 1) {
                  av_log(piVar38[7],0x18,
                         "IndexSID %i segment %i has zero IndexDuration and there\'s more than one segment\n"
                         ,*puVar18,uVar40);
                  uVar10 = uVar40;
                }
                iVar21 = piVar38[7];
                if (*(int *)(iVar21 + 0x18) == 0) {
                  av_log(iVar21,0x18,"no streams?\n",0,uVar10);
                }
                else {
                  iVar8 = *(int *)(puVar18[8] + iVar8);
                  uVar36 = *(undefined4 *)(**(int **)(iVar21 + 0x1c) + 0x3c);
                  *(undefined4 *)(iVar8 + 0x30) = *(undefined4 *)(**(int **)(iVar21 + 0x1c) + 0x38);
                  *(undefined4 *)(iVar8 + 0x34) = uVar36;
                }
                break;
              }
              uVar40 = uVar40 + 1;
            } while ((int)uVar40 < iVar21);
          }
LAB_0006e438:
          iVar21 = piVar38[0x1f];
          local_f8 = (int *)((int)local_f8 + 1);
          iVar4 = iVar4 + *(int *)(iVar5 + iVar21 + 0x1c);
        } while ((int)local_f8 < piVar38[0x1e]);
      }
      av_free(local_50);
      goto LAB_0006e4b0;
    }
  }
  else {
    piVar38[0x1f] = 0;
  }
  iVar21 = piVar38[7];
  pcVar11 = "failed to allocate index tables\n";
LAB_0006e792:
  local_e4 = -0xc;
  av_log(iVar21,0x10,pcVar11);
  av_free(local_50);
  goto LAB_0006e1c2;
LAB_0006dcba:
  local_50 = (int *)0x0;
  if (0 < piVar38[6]) {
    iVar21 = 0;
    piVar32 = (int *)piVar38[5];
    do {
      piVar37 = piVar32 + 1;
      if (*(int *)(*piVar32 + 0x10) == 0xf) {
        iVar21 = iVar21 + 1;
      }
      piVar32 = piVar37;
    } while ((int *)piVar38[5] + piVar38[6] != piVar37);
    if (iVar21 != 0) {
      iVar4 = av_calloc(iVar21,4);
      if ((iVar4 != 0) && (local_50 = (int *)av_calloc(iVar21,4), local_50 != (int *)0x0)) {
        iVar5 = piVar38[6];
        if (0 < iVar5) {
          piVar37 = (int *)piVar38[5];
          iVar8 = 0;
          piVar32 = piVar37;
          do {
            piVar17 = piVar32 + 1;
            if (*(int *)(*piVar32 + 0x10) == 0xf) {
              *(int *)(iVar4 + iVar8 * 4) = *piVar32;
              iVar8 = iVar8 + 1;
            }
            piVar32 = piVar17;
          } while (piVar37 + iVar5 != piVar17);
        }
        local_f8 = local_50 + -1;
        iVar5 = 0;
LAB_0006de32:
        uVar40 = 0xffffffff;
        local_118 = 0;
        uStack_114 = 0;
        iVar23 = -1;
        iVar8 = -1;
        piVar32 = (int *)(iVar4 + -4);
        iVar6 = -1;
        iVar42 = iVar5;
        do {
          while( true ) {
            piVar32 = piVar32 + 1;
            iVar12 = *piVar32;
            iVar9 = *(int *)(iVar12 + 0x18);
            iVar7 = *(int *)(iVar12 + 0x1c);
            if (((iVar8 != -1) && (iVar6 <= iVar7)) && (iVar23 <= iVar9)) break;
LAB_0006de84:
            uVar41 = *(uint *)(iVar12 + 0x30);
            uVar30 = *(uint *)(iVar12 + 0x34);
LAB_0006de88:
            uVar40 = *(uint *)(iVar12 + 0x28);
            iVar12 = iVar42 + 1;
            iVar23 = iVar9;
            iVar8 = iVar42;
            iVar6 = iVar7;
            iVar42 = iVar12;
            local_118 = uVar41;
            uStack_114 = uVar30;
            if (iVar12 == iVar21) goto LAB_0006de0c;
          }
          uVar30 = *(uint *)(iVar12 + 0x2c);
          uVar41 = (int)uVar40 >> 0x1f;
          bVar45 = uVar41 <= uVar30;
          if (uVar30 == uVar41) {
            bVar45 = uVar40 <= *(uint *)(iVar12 + 0x28);
          }
          if (!bVar45) goto LAB_0006de84;
          if (uVar30 == uVar41 && *(uint *)(iVar12 + 0x28) == uVar40) {
            uVar41 = *(uint *)(iVar12 + 0x30);
            uVar30 = *(uint *)(iVar12 + 0x34);
            bVar45 = uVar30 <= uStack_114;
            if (uStack_114 == uVar30) {
              bVar45 = uVar41 <= local_118;
            }
            if (bVar45) goto LAB_0006de6c;
            goto LAB_0006de88;
          }
LAB_0006de6c:
          iVar42 = iVar42 + 1;
        } while (iVar42 != iVar21);
LAB_0006de0c:
        iVar5 = iVar5 + 1;
        local_f8 = local_f8 + 1;
        *local_f8 = *(int *)(iVar4 + iVar8 * 4);
        if (iVar5 == iVar21) {
          av_free(iVar4);
          iVar5 = iVar21;
          goto LAB_0006e2aa;
        }
        if (iVar5 != 0) goto LAB_0006dd58;
        goto LAB_0006de32;
      }
      av_freep(&local_50);
      av_free(iVar4);
    }
  }
LAB_0006e4a0:
  av_log(piVar38[7],0x18,"broken or empty index\n");
LAB_0006e4b0:
  iVar21 = piVar38[0x1e];
  if (1 < iVar21) {
    av_log(piVar38[7],0x20,"got %i index tables - only the first one (IndexSID %i) will be used\n",
           iVar21,*(undefined4 *)piVar38[0x1f]);
    iVar21 = *(int *)(param_1 + 0xc);
    iVar4 = *(int *)(iVar21 + 8);
joined_r0x0006e808:
    if (((((iVar4 == 10) && (*(int *)(param_1 + 0x18) == 1)) &&
         (iVar4 = *(int *)(**(int **)(param_1 + 0x1c) + 8), *(int *)(iVar4 + 8) == 1)) &&
        ((*(int *)(iVar4 + 0x30) - 0x10000U < 0x10 && (*(int *)(iVar21 + 0x78) == 1)))) &&
       ((*(int *)(*(int *)(iVar21 + 0x7c) + 0x1c) == 1 &&
        (*(int *)(**(int **)(*(int *)(iVar21 + 0x7c) + 0x20) + 0x14) < 0x20)))) {
      *(undefined4 *)(iVar21 + 0x80) = 0x780;
    }
    return 0;
  }
  if ((iVar21 != 0) || (piVar38[2] != 10)) {
    iVar21 = *(int *)(param_1 + 0xc);
    iVar4 = *(int *)(iVar21 + 8);
    goto joined_r0x0006e808;
  }
  iVar21 = piVar38[7];
  pcVar11 = "cannot demux OPAtom without an index\n";
LAB_0006e1b0:
  av_log(iVar21,0x10,pcVar11,0xb1b7,uVar10);
  local_e4 = -0x41444e49;
LAB_0006e1c2:
  FUN_0006b588(param_1);
  return local_e4;
}
