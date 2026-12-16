// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0005b7a8、FUN_0009a184、FUN_00099f5c、FUN_0009a1c8、FUN_0005c360，操作全局量 LAB_0001a17e、LAB_0001a1b6，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_0001a084
// 地址：0x1a084
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

uint FUN_0001a084(uint *param_1,uint param_2,short *param_3,int param_4,int param_5)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  short *psVar8;
  short *psVar9;
  byte *pbVar10;
  char cVar11;
  undefined1 uVar12;
  uint extraout_r2;
  uint *puVar13;
  byte *pbVar15;
  byte *pbVar14;
  byte bVar16;
  uint *__dest;
  uint uVar17;
  uint uVar18;
  uint *puVar19;
  int iVar20;
  uint uVar21;
  short *psVar22;
  uint uVar23;
  uint uVar24;
  undefined1 *puVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint *puVar29;
  bool bVar30;
  bool bVar31;
  undefined8 uVar32;
  uint *local_8adc;
  uint local_8ad8;
  uint *local_8ad0;
  uint local_8ac0;
  int local_8ab4;
  uint *local_8a94;
  char *local_8a8c;
  uint *local_8a88;
  byte *local_8a80;
  undefined1 local_8a6d;
  undefined1 *local_8a6c;
  byte *apbStack_8a68 [2];
  int local_8a60 [4];
  undefined4 local_8a50;
  undefined4 uStack_8a4c;
  undefined4 local_8a48;
  undefined4 uStack_8a44;
  int aiStack_8a40 [21];
  uint local_89ec [61];
  undefined1 local_88f8 [1292];
  int *local_83ec;
  int local_83c4;
  undefined4 *local_83b8;
  undefined4 *local_83b4;
  byte **local_83b0;
  int local_83a8 [1034];
  undefined1 uStack_737d;
  byte local_737c [8188];
  undefined4 uStack_5380;
  undefined4 local_537c;
  undefined1 auStack_428c [17000];

  puVar1 = (uint *)FUN_0005b7a8(param_1[5],0);
  if (puVar1[9] == 0) {
    FUN_0009a184(puVar1 + 2,puVar1[1]);
  }
  else if (puVar1[1] != 0) {
    FUN_00099f5c(puVar1 + 2,*puVar1);
  }
  puVar13 = puVar1 + 2;
  puVar1[1] = 0;
  *puVar1 = 0;
  iVar2 = FUN_0009a1c8(puVar13);
  local_8a60[1] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_8a60[2] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_8a60[3] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uVar21 = param_1[0x125];
  local_8a60[0] = 0;
  local_8a50 = 0;
  local_8a48 = 0;
  if ((int)*param_1 < 1) {
    return 0x2007;
  }
  uStack_8a4c = local_8a60[1];
  uStack_8a44 = local_8a60[1];
  iVar3 = FUN_0005c360(param_1[5],0);
  if ((iVar3 < 0xf) && ((param_2 & 3) == 0)) {
    *(undefined1 *)(param_1 + 0xb) = 0;
    local_8ad8 = 0x4004;
  }
  else {
    local_8ad8 = 0;
  }
  local_8ac0 = param_2 & 3;
  __dest = param_1 + 0xaa;
  FUN_00055118(__dest);
  param_1[0x38b] = 0;
  param_1[0x38c] = 0;
  param_1[0x38d] = 0;
  param_1[0x38e] = 0;
  param_1[0x38f] = 0;
  param_1[0x390] = 0;
  param_1[0x391] = 0;
  param_1[0x392] = 0;
  param_1[0x393] = 0;
  uVar17 = param_1[0xc];
  if (((local_8ac0 == 0) && ((uVar17 & 0x300) == 0)) && (param_1[0x128] == 0)) {
    *(undefined1 *)((int)param_1 + 0x259) = 0xff;
    *(undefined2 *)((int)param_1 + 0x25a) = 0xffff;
    param_1[0x97] = 0xffffffff;
    *(undefined1 *)(param_1 + 0x98) = 0xff;
    iVar3 = FUN_00055134(__dest);
    if (iVar3 == 0) {
      puVar19 = param_1 + 0x49;
      do {
        puVar19 = puVar19 + 1;
        *puVar19 = 0xffffffff;
      } while (param_1 + 0x86 != puVar19);
    }
    uVar17 = param_1[0xc];
  }
  if (((byte)param_1[0x1d8] < 2) || (-1 < (int)(uVar17 << 0x1b))) {
    uVar17 = uVar17 & 0xfeffffff;
    param_1[0xc] = uVar17;
    if (*(byte *)((int)param_1 + 0x761) < 2) goto LAB_0001a17e;
    uVar23 = param_1[0x125];
    uVar21 = FUN_000a90b0(uVar23);
  }
  else {
    uVar17 = uVar17 | 0x1000000;
    param_1[0xc] = uVar17;
LAB_0001a17e:
    uVar23 = param_1[0x125];
  }
  if ((int)uVar23 < 1) {
    return 0x2008;
  }
  if (uVar21 != 24000) {
    if ((int)uVar21 < 0x5dc1) {
      if (uVar21 != 12000) {
        if ((int)uVar21 < 0x2ee1) {
          if (((uVar21 != 8000) && (uVar21 != 0x2b11)) && (uVar21 != 0x1cb6)) goto LAB_0001a1b6;
        }
        else if ((uVar21 != 16000) && (uVar21 != 0x5622)) goto LAB_0001a1b6;
      }
    }
    else if (uVar21 != 64000) {
      if ((int)uVar21 < 0xfa01) {
        if (((uVar21 != 0xac44) && (uVar21 != 48000)) && (uVar21 != 32000)) goto LAB_0001a1b6;
      }
      else if ((uVar21 != 0x15888) && (uVar21 != 96000)) {
LAB_0001a1b6:
        if ((uVar17 & 0x4300) == 0) {
          return 0x2008;
        }
      }
    }
  }
  if (((param_2 & 8) != 0) && ((uVar17 & 0x100) == 0)) {
    if (0 < (int)*param_1) {
      iVar3 = 0;
      puVar19 = param_1 + 0x144;
      do {
        iVar3 = iVar3 + 1;
        FUN_00021a60(*puVar19 + 0xfa8,param_1 + 0x18c,*(undefined4 *)(param_1[0x13c] + 0x53c),
                     param_1[0x12a]);
        FUN_000a8b30(*(undefined4 *)*puVar19,0xc00);
        puVar19 = puVar19 + 1;
      } while (iVar3 < (int)*param_1);
    }
    if (0 < (int)param_1[0x128]) {
      FUN_00055120(__dest);
    }
    uVar17 = param_1[0xc];
  }
  puVar19 = param_1 + 0x4a;
  uVar21 = 0;
  local_8a6d = 0;
  local_8a94 = (uint *)0x0;
  memset(aiStack_8a40,0,0x54);
  uVar23 = 0xffffffff;
  bVar31 = false;
  local_8ab4 = 0;
  if (local_8ac0 != 0) goto LAB_0001aa52;
  uVar26 = 7;
  local_8ad0 = puVar19;
  while ((char)param_1[0xb] != '\0') {
    if ((uVar17 & 0x4358) == 0) {
      uVar18 = puVar1[1];
      uVar17 = 3 - uVar18;
      uVar23 = 0;
      if ((int)uVar17 < 1) {
        uVar4 = *puVar1;
      }
      else {
        if (uVar17 != 0x20) {
          uVar23 = *puVar1 << (uVar17 & 0xff);
        }
        uVar4 = FUN_00099df8(puVar13);
        uVar18 = puVar1[1] + 0x20;
        *puVar1 = uVar4;
      }
      puVar1[1] = uVar18 - 3;
      uVar17 = param_1[0xc];
      uVar23 = (uVar4 >> (uVar18 - 3 & 0xff) | uVar23) & 7;
    }
    else {
      if (0x3c < uVar21) {
        bVar30 = uVar23 != 7;
        *(undefined1 *)(param_1 + 0xb) = 0;
        local_8ad8 = 0x4002;
        goto LAB_0001a9d6;
      }
      uVar23 = *local_8ad0;
    }
    if ((uVar21 == 0 && (uVar17 & 0x4100) != 0) || ((int)(uVar17 << 0x16) < 0)) {
      param_1[0xc] = uVar17 & 0xffefffff;
      if (puVar1[1] == 0) {
        uVar17 = FUN_00099df8(puVar13);
        puVar1[1] = 0x1f;
        uVar18 = uVar17 >> 0x1f;
        *puVar1 = uVar17;
      }
      else {
        uVar17 = puVar1[1] - 1;
        puVar1[1] = uVar17;
        uVar18 = *puVar1 >> (uVar17 & 0xff) & 1;
      }
      if (uVar18 != 0) {
        param_1[0xc] = param_1[0xc] | 0x100000;
      }
      if (local_8ab4 < (int)param_1[1]) {
        puVar29 = param_1 + local_8ab4 + 0x143;
        iVar3 = local_8ab4;
        do {
          iVar20 = iVar3 + 1;
          if ((int)*param_1 <= iVar3) {
            return 5;
          }
          puVar29 = puVar29 + 1;
          iVar3 = FUN_000223f0(*puVar29 + 0xfa8);
          if ((iVar3 == 0) && ((param_1[0xc] & 0x100000) == 0)) {
            *(undefined1 *)(param_1 + 0xb) = 0;
          }
          iVar3 = iVar20;
        } while (iVar20 < (int)param_1[1]);
      }
    }
    if (puVar1[9] == 0) {
      FUN_0009a184(puVar13,puVar1[1]);
    }
    else if (puVar1[1] != 0) {
      FUN_00099f5c(puVar13,*puVar1);
    }
    *puVar1 = 0;
    puVar1[1] = 0;
    uVar32 = FUN_0009a1c8(puVar13);
    uVar17 = (uint)((ulonglong)uVar32 >> 0x20);
    if ((int)uVar32 < 0) {
      *(undefined1 *)(param_1 + 0xb) = 0;
    }
    switch(uVar23) {
    case 0:
    case 1:
    case 3:
    case 0x10:
    case 0x11:
    case 0x12:
      if (uVar21 < 0x3d) {
        switch(uVar23) {
        case 0:
        case 3:
        case 0x10:
        case 0x12:
          uVar18 = 1;
          uVar17 = 0;
          break;
        case 1:
          uVar18 = 2;
          uVar17 = uVar23;
          break;
        default:
          uVar18 = 0;
          uVar17 = 0xffffffff;
          break;
        case 0x11:
          bVar30 = *(char *)((int)param_1 + uVar21 + 0x6e8) == '\x01';
          uVar17 = (uint)!bVar30;
          uVar18 = (uint)bVar30;
          if (!bVar30) {
            uVar18 = 2;
          }
        }
        if (((int)param_1[1] >> (uVar17 & 0xff) <= aiStack_8a40[uVar23]) ||
           ((int)(param_1[1] - uVar18) < local_8ab4)) goto switchD_0001a27a_caseD_9;
        uVar17 = param_1[0xc];
        if (((uVar17 & 0x4300) == 0) && (uVar18 != 0)) {
          FUN_00016d64(param_1[local_8ab4 + 0x13c],
                       *(int *)(param_1[local_8ab4 + 0x13c] + 0x544) + 0x10f0);
          if (uVar18 != 1) {
            FUN_00016d64(param_1[local_8ab4 + 0x13d],
                         *(int *)(param_1[local_8ab4 + 0x13d] + 0x544) + 0x10f0);
          }
          uVar17 = param_1[0xc];
        }
        if ((char)param_1[0xb] != '\0') {
          local_8ad8 = FUN_0001fe6c(puVar1,param_1 + local_8ab4 + 0x13c,param_1 + local_8ab4 + 0x144
                                    ,param_1[0x127],param_1 + 6,uVar17,local_8ad0[-0x3d],
                                    param_1[0x12a],uVar18,(int)(char)param_1[0x130],param_1[5]);
          if (local_8ad8 == 0) {
            if ((char)param_1[0xb] == '\0') {
              uVar17 = param_1[0xc];
              local_8ad8 = 0;
            }
            else {
              iVar3 = FUN_00056238(__dest,param_1[0x128],
                                   *(undefined1 *)(param_1[local_8ab4 + 0x13c] + 0x538),local_8ab4,
                                   (int)param_1 + 0x259,param_1 + 0x9b,param_1 + 0xa3,8,&local_8a6d,
                                   puVar19,uVar23);
              if (iVar3 == 0) {
                *(undefined1 *)(param_1 + 0xb) = 0;
                aiStack_8a40[uVar23] = aiStack_8a40[uVar23] + 1;
                local_8ad8 = 0;
                goto switchD_0001a27a_caseD_7;
              }
              uVar17 = param_1[0xb];
              local_8ab4 = local_8ab4 + uVar18;
              iVar3 = (int)local_8a94 + 1;
              local_89ec[(int)local_8a94] = uVar23;
              local_8a94 = (uint *)iVar3;
              if ((char)uVar17 != '\0') {
                uVar17 = param_1[0xc];
                if ((((int)(uVar17 << 0x10) < 0) || ((char)param_1[0x1da] == '\x01')) &&
                   ((uVar17 & 0x100) == 0)) {
                  local_537c = local_537c & 0xffffff00;
                  iVar3 = FUN_000833c0(param_1[0x1d9],param_1[0x125],param_1[0x12d],param_1[0x12a],
                                       param_1[0x127],uVar23,local_8a6d,2,0,2,&local_537c,
                                       (char)param_1[0x1d8]);
                  if (iVar3 != 0) {
                    *(undefined1 *)(param_1 + 0x1da) = 0;
                  }
                  uVar18 = param_1[0xb];
                  uVar17 = param_1[0xc];
                  aiStack_8a40[uVar23] = aiStack_8a40[uVar23] + 1;
                  local_8ad8 = 0;
                  if ((char)uVar18 == '\0') goto LAB_0001a2dc;
                }
                else {
                  aiStack_8a40[uVar23] = aiStack_8a40[uVar23] + 1;
                }
                local_8ad8 = uVar17 & 0x100;
                if (local_8ad8 != 0) {
                  if (uVar23 - 0x10 < 2) {
                    local_8ad8 = FUN_00018438(param_1,puVar1,uVar26,local_8a6d,uVar21,aiStack_8a40);
                    if (local_8ad8 != 0) {
                      *(undefined1 *)(param_1 + 0xb) = 0;
                    }
                    break;
                  }
                  local_8ad8 = 0;
                }
                goto LAB_0001a2dc;
              }
              uVar17 = param_1[0xc];
              local_8ad8 = 0;
            }
          }
          else {
            *(undefined1 *)(param_1 + 0xb) = 0;
            uVar17 = param_1[0xc];
          }
        }
        aiStack_8a40[uVar23] = aiStack_8a40[uVar23] + 1;
      }
      else {
        uVar17 = param_1[0xc];
        *(undefined1 *)(param_1 + 0xb) = 0;
        local_8ad8 = 0x4002;
      }
      goto LAB_0001a2dc;
    case 2:
      if ((int)param_1[1] < aiStack_8a40[2]) {
        *(undefined1 *)(param_1 + 0xb) = 0;
        local_8ad8 = 0x4004;
      }
      else {
        if ((char)param_1[0xb] != '\0') {
          apbStack_8a68[0] = local_737c;
          FUN_000a8b30(local_83a8,0x1000);
          uVar26 = param_1[0x12a];
          uVar17 = uVar26 & ~((int)uVar26 >> 0x20);
          if ((int)uVar26 < 0) {
            uVar17 = uVar26 + 7;
          }
          local_83b0 = apbStack_8a68;
          local_83c4 = (int)uVar17 >> 3;
          local_83ec = local_83a8;
          local_83b8 = &local_537c;
          local_83b4 = &local_537c;
          FUN_00016d64(local_88f8,auStack_428c);
          local_8a6c = local_88f8;
          local_8ad8 = FUN_0001fe6c(puVar1,&local_8a6c,0,param_1[0x127],param_1 + 6,param_1[0xc],1,
                                    param_1[0x12a],1,(int)(char)param_1[0x130],param_1[5]);
          if ((local_8ad8 != 0) ||
             (((char)param_1[0xb] != '\0' &&
              (iVar3 = FUN_00056238(__dest,param_1[0x128],local_8a6c[0x538],0,(int)param_1 + 0x259,
                                    param_1 + 0x9b,param_1 + 0xa3,8,&local_8a6d,puVar19,2),
              iVar3 == 0)))) {
            *(undefined1 *)(param_1 + 0xb) = 0;
          }
        }
        aiStack_8a40[2] = aiStack_8a40[2] + 1;
      }
      break;
    case 4:
      uVar5 = FUN_0005ce14(param_1[5],0);
      uVar17 = puVar1[1];
      uVar26 = 4 - uVar17;
      if ((int)uVar26 < 1) {
        uVar26 = *puVar1;
        uVar18 = 0;
      }
      else {
        uVar17 = extraout_r2;
        if (uVar26 != 0x20) {
          uVar17 = *puVar1;
        }
        uVar18 = 0;
        if (uVar26 != 0x20) {
          uVar18 = uVar17 << (uVar26 & 0xff);
        }
        uVar26 = FUN_00099df8(puVar13);
        uVar17 = puVar1[1] + 0x20;
        *puVar1 = uVar26;
      }
      uVar17 = uVar17 - 4;
      uVar27 = 1 - uVar17;
      puVar1[1] = uVar17;
      uVar24 = uVar26 >> (uVar17 & 0xff);
      uVar4 = uVar27;
      if ((int)uVar27 < 1) {
        uVar4 = 0;
      }
      if (0 < (int)uVar27) {
        if (uVar4 == 0x20) {
          uVar4 = 0;
        }
        else {
          uVar4 = uVar26 << (uVar4 & 0xff);
        }
        uVar26 = FUN_00099df8(puVar13);
        uVar17 = puVar1[1] + 0x20;
        *puVar1 = uVar26;
      }
      uVar17 = uVar17 - 1;
      uVar27 = uVar26 >> (uVar17 & 0xff);
      puVar1[1] = uVar17;
      uVar28 = 8 - uVar17;
      if ((int)uVar28 < 1) {
        uVar28 = 0;
      }
      else {
        if (uVar28 == 0x20) {
          uVar28 = 0;
        }
        else {
          uVar28 = uVar26 << (uVar28 & 0xff);
        }
        uVar26 = FUN_00099df8(puVar13);
        uVar17 = puVar1[1] + 0x20;
        *puVar1 = uVar26;
      }
      uVar17 = uVar17 - 8;
      puVar1[1] = uVar17;
      uVar28 = (uVar26 >> (uVar17 & 0xff) | uVar28) & 0xff;
      if (uVar28 == 0xff) {
        uVar28 = 8 - uVar17;
        if ((int)uVar28 < 1) {
          uVar28 = 0;
        }
        else {
          if (uVar28 == 0x20) {
            uVar28 = 0;
          }
          else {
            uVar28 = uVar26 << (uVar28 & 0xff);
          }
          uVar26 = FUN_00099df8(puVar13);
          uVar17 = puVar1[1] + 0x20;
          *puVar1 = uVar26;
        }
        uVar17 = uVar17 - 8;
        puVar1[1] = uVar17;
        uVar28 = ((uVar26 >> (uVar17 & 0xff) | uVar28) & 0xff) + 0xff;
      }
      if (((uVar27 | uVar4) & 1) != 0) {
        if (puVar1[9] == 0) {
          FUN_0009a184(puVar13);
          uVar17 = puVar1[9];
LAB_0001b412:
          *puVar1 = 0;
          puVar1[1] = 0;
          if (uVar17 == 0) {
            iVar3 = FUN_0009a1c8(puVar13);
            FUN_0009a1a4(puVar13,iVar3 - iVar2 & 7,(char)puVar1[9]);
            uVar17 = puVar1[1];
            goto LAB_0001a72a;
          }
        }
        else {
          if (uVar17 != 0) {
            FUN_00099f5c(puVar13,*puVar1,uVar17);
            uVar17 = puVar1[9];
            goto LAB_0001b412;
          }
          *puVar1 = 0;
          puVar1[1] = 0;
        }
        iVar3 = FUN_0009a1c8(puVar13);
        FUN_00099f5c(puVar13,0,iVar2 - iVar3 & 7);
        uVar17 = puVar1[1];
      }
LAB_0001a72a:
      if (puVar1[9] == 0) {
        FUN_0009a184(puVar13);
      }
      else if (uVar17 != 0) {
        FUN_00099f5c(puVar13,*puVar1,uVar17);
      }
      *puVar1 = 0;
      puVar1[1] = 0;
      iVar3 = FUN_0009a1c8(puVar13);
      FUN_00017908(param_1 + 0x389,puVar1,uVar28);
      FUN_0005ce3c(param_1[5],uVar5);
      if (puVar1[9] == 0) {
        FUN_0009a184(puVar13,puVar1[1]);
      }
      else if (puVar1[1] != 0) {
        FUN_00099f5c(puVar13,*puVar1);
      }
      *puVar1 = 0;
      puVar1[1] = 0;
      iVar20 = FUN_0009a1c8(puVar13);
      uVar4 = puVar1[1];
      uVar26 = puVar1[9];
      uVar17 = (iVar3 - iVar20) + uVar4;
      if (uVar17 < 0x20) {
        if (uVar26 != 0) goto LAB_0001a79a;
        puVar1[1] = uVar17;
        FUN_0009a184(puVar13);
        *puVar1 = 0;
        puVar1[1] = 0;
      }
      else {
        if (uVar26 == 0) {
          FUN_0009a184(puVar13,uVar4);
          uVar26 = puVar1[9];
        }
        else {
LAB_0001a79a:
          if (uVar4 != 0) {
            FUN_00099f5c(puVar13,*puVar1,uVar4);
            uVar26 = puVar1[9];
          }
        }
        *puVar1 = 0;
        puVar1[1] = 0;
        FUN_0009a184(puVar13,iVar3 - iVar20,uVar26 & 0xff);
      }
      FUN_00013a40(param_1[899],puVar1,2);
      if (puVar1[9] == 0) {
        FUN_0009a184(puVar13,puVar1[1]);
      }
      else if (puVar1[1] != 0) {
        FUN_00099f5c(puVar13,*puVar1);
      }
      *puVar1 = 0;
      puVar1[1] = 0;
      iVar20 = FUN_0009a1c8(puVar13);
      uVar4 = puVar1[1];
      uVar26 = puVar1[9];
      uVar17 = (iVar3 - iVar20) + uVar4;
      if (uVar17 < 0x20) {
        if (uVar26 != 0) goto LAB_0001a7f8;
        puVar1[1] = uVar17;
        FUN_0009a184(puVar13);
        *puVar1 = 0;
        puVar1[1] = 0;
      }
      else {
        if (uVar26 == 0) {
          FUN_0009a184(puVar13,uVar4);
          uVar26 = puVar1[9];
        }
        else {
LAB_0001a7f8:
          if (uVar4 != 0) {
            FUN_00099f5c(puVar13,*puVar1,uVar4);
            uVar26 = puVar1[9];
          }
        }
        *puVar1 = 0;
        puVar1[1] = 0;
        FUN_0009a184(puVar13,iVar3 - iVar20,uVar26 & 0xff);
      }
      FUN_000973e8(param_1[0x394],puVar1,uVar28 * 8,0);
      if (puVar1[9] == 0) {
        FUN_0009a184(puVar13,puVar1[1]);
      }
      else if (puVar1[1] != 0) {
        FUN_00099f5c(puVar13,*puVar1);
      }
      *puVar1 = 0;
      puVar1[1] = 0;
      iVar20 = FUN_0009a1c8(puVar13);
      uVar17 = puVar1[1];
      uVar26 = (iVar20 - iVar3) + uVar28 * 8;
      if ((int)uVar26 < 0) {
        uVar27 = uVar17 - uVar26;
        uVar4 = puVar1[9];
        if (uVar27 < 0x20) {
          if (uVar4 == 0) {
            puVar1[1] = uVar27;
            FUN_0009a184(puVar13,uVar27);
            *puVar1 = 0;
            puVar1[1] = 0;
            goto LAB_0001a862;
          }
LAB_0001b4ec:
          if (uVar17 != 0) {
            FUN_00099f5c(puVar13,*puVar1,uVar17);
            uVar4 = puVar1[9];
          }
        }
        else {
          if (uVar4 != 0) goto LAB_0001b4ec;
          FUN_0009a184(puVar13);
          uVar4 = puVar1[9];
        }
        *puVar1 = 0;
        puVar1[1] = 0;
        FUN_0009a184(puVar13,-uVar26,uVar4 & 0xff);
      }
      else {
        if (uVar26 < uVar17) {
          if (puVar1[9] == 0) {
            puVar1[1] = uVar17 - uVar26;
            goto LAB_0001a862;
          }
LAB_0001b240:
          FUN_00099f5c(puVar13,*puVar1,uVar17);
          uVar4 = puVar1[9];
        }
        else {
          uVar4 = puVar1[9];
          if (uVar4 == 0) {
            FUN_0009a184(puVar13);
            uVar4 = puVar1[9];
          }
          else if (uVar17 != 0) goto LAB_0001b240;
        }
        *puVar1 = 0;
        puVar1[1] = 0;
        FUN_0009a1a4(puVar13,uVar26,uVar4 & 0xff);
      }
LAB_0001a862:
      FUN_00056238(__dest,param_1[0x128],(uVar24 | uVar18) & 0xf,0,(int)param_1 + 0x259,
                   param_1 + 0x9b,param_1 + 0xa3,8,&local_8a6d,puVar19,4);
      break;
    case 5:
      uVar17 = param_1[0x128];
      uVar26 = param_1[5];
      FUN_00055120(&local_537c);
      uVar5 = FUN_0005ce14(uVar26,0);
      FUN_00055140(&local_537c,puVar1,iVar2);
      FUN_0005ce3c(uVar26,uVar5);
      iVar3 = FUN_00055134(&local_537c);
      if ((iVar3 != 0) && (local_537c._1_1_ == '\x01')) {
        iVar3 = FUN_00055134(__dest);
        if (uVar17 != 0 && iVar3 == 0) {
          FUN_00055fbc(__dest,uVar17);
        }
        iVar3 = FUN_00055134(__dest);
        if (iVar3 != 0) {
          iVar3 = FUN_00055e70(__dest,&local_537c);
          if (iVar3 == 1) {
            memcpy(__dest,&local_537c,0x1d1);
            bVar31 = true;
          }
          else {
            if ((iVar3 != 2) && (iVar3 != -1)) goto LAB_0001a624;
            *(undefined1 *)(param_1 + 0xb) = 0;
            bVar31 = false;
            local_8ad8 = 0x4002;
          }
          break;
        }
      }
LAB_0001a624:
      bVar31 = true;
      break;
    case 6:
      uVar18 = puVar1[1];
      uVar4 = 4 - uVar18;
      if ((int)uVar4 < 1) {
        uVar17 = *puVar1;
        uVar24 = 0;
      }
      else {
        if (uVar4 != 0x20) {
          uVar17 = *puVar1;
        }
        uVar24 = 0;
        if (uVar4 != 0x20) {
          uVar24 = uVar17 << (uVar4 & 0xff);
        }
        uVar17 = FUN_00099df8(puVar13);
        uVar18 = puVar1[1] + 0x20;
        *puVar1 = uVar17;
      }
      uVar18 = uVar18 - 4;
      puVar1[1] = uVar18;
      local_537c = (uVar17 >> (uVar18 & 0xff) | uVar24) & 0xf;
      if (local_537c == 0xf) {
        uVar4 = 8 - uVar18;
        if ((int)uVar4 < 1) {
          uVar4 = 0;
        }
        else {
          if (uVar4 == 0x20) {
            uVar4 = 0;
          }
          else {
            uVar4 = uVar17 << (uVar4 & 0xff);
          }
          uVar17 = FUN_00099df8(puVar13);
          uVar18 = puVar1[1] + 0x20;
          *puVar1 = uVar17;
        }
        puVar1[1] = uVar18 - 8;
        local_537c = ((uVar4 | uVar17 >> (uVar18 - 8 & 0xff)) & 0xff) + 0xe;
      }
      local_537c = local_537c << 3;
      do {
        if ((int)local_537c < 1) goto LAB_0001a62a;
        local_8ad8 = FUN_00017bd8(param_1,puVar1,&local_537c,uVar26,local_8a6d,1);
      } while (local_8ad8 == 0);
      *(undefined1 *)(param_1 + 0xb) = 0;
      break;
    case 7:
    case 0x14:
switchD_0001a27a_caseD_7:
      uVar17 = param_1[0xc];
      goto LAB_0001a2dc;
    case 8:
      if (uVar21 < 0x3d) {
        local_8ad8 = FUN_00018438(param_1,puVar1,uVar26,local_8a6d,uVar21,aiStack_8a40);
      }
      else {
LAB_0001a9ba:
        *(undefined1 *)(param_1 + 0xb) = 0;
        local_8ad8 = 0x4002;
      }
      break;
    default:
switchD_0001a27a_caseD_9:
      uVar17 = param_1[0xc];
      *(undefined1 *)(param_1 + 0xb) = 0;
      local_8ad8 = 0x4004;
LAB_0001a2dc:
      if (uVar23 != 7) goto LAB_0001a2e4;
      bVar30 = false;
      goto LAB_0001a9d6;
    case 0x13:
      if (0x2f < uVar21) goto LAB_0001a9ba;
      uVar17 = puVar1[1];
      if (uVar17 == 0) {
        uVar26 = FUN_00099df8(puVar13);
        *puVar1 = uVar26;
        puVar1[1] = 0x1f;
        if ((int)uVar26 < 0) {
          uVar17 = 0x1e;
          puVar1[1] = 0x1e;
          if (uVar26 >> 0x1e != 2) goto LAB_0001a8f0;
LAB_0001b85e:
          uVar17 = uVar17 - 8;
          uVar4 = 0;
LAB_0001b862:
          puVar1[1] = uVar17;
          uVar18 = (uVar26 >> (uVar17 & 0xff) | uVar4) & 0xff;
          if (uVar18 == 0xff) {
            uVar18 = 0x10 - uVar17;
            if ((int)uVar18 < 1) {
              uVar18 = 0;
            }
            else {
              if (uVar18 == 0x20) {
                uVar18 = 0;
              }
              else {
                uVar18 = uVar26 << (uVar18 & 0xff);
              }
              uVar26 = FUN_00099df8(puVar13);
              uVar17 = puVar1[1] + 0x20;
              *puVar1 = uVar26;
            }
LAB_0001b8b0:
            puVar1[1] = uVar17 - 0x10;
            uVar18 = ((uVar26 >> (uVar17 - 0x10 & 0xff) | uVar18) & 0xffff) + 0xfd;
          }
          goto LAB_0001a8fe;
        }
      }
      else {
        uVar26 = *puVar1;
        uVar18 = uVar17 - 1;
        puVar1[1] = uVar18;
        if ((int)((uVar26 >> (uVar18 & 0xff)) << 0x1f) < 0) {
          if (uVar18 == 0) {
            uVar26 = FUN_00099df8(puVar13);
            *puVar1 = uVar26;
            puVar1[1] = 0x1f;
            if (-1 < (int)uVar26) {
              uVar17 = 0x17;
              puVar1[1] = 0x17;
              uVar18 = uVar26 >> 0x17 & 0xff;
              if (uVar18 == 0xff) {
                uVar18 = 0;
                goto LAB_0001b8b0;
              }
              goto LAB_0001a8fe;
            }
          }
          else {
            uVar17 = uVar17 - 2;
            puVar1[1] = uVar17;
            if ((uVar26 >> (uVar17 & 0xff) & 1) == 0) {
              uVar18 = 8 - uVar17;
              if ((int)uVar18 < 1) goto LAB_0001b85e;
              uVar4 = 0;
              if (uVar18 != 0x20) {
                uVar4 = uVar26 << (uVar18 & 0xff);
              }
              uVar26 = FUN_00099df8(puVar13);
              uVar17 = puVar1[1] + 0x18;
              *puVar1 = uVar26;
              goto LAB_0001b862;
            }
          }
LAB_0001a8f0:
          uVar18 = (uint)*(ushort *)(uVar21 * 0x18 + param_1[0x1ca] + 0x1e);
LAB_0001a8fe:
          if (uVar18 != 0) {
            uVar17 = puVar1[1];
            if (*(char *)(uVar21 * 0x18 + param_1[0x1ca] + 0x20) == '\0') {
LAB_0001a91e:
              if (puVar1[9] == 0) goto LAB_0001ba14;
              if (uVar17 != 0) {
                uVar26 = *puVar1;
LAB_0001bc68:
                FUN_00099f5c(puVar13,uVar26);
              }
            }
            else {
              if (uVar17 == 0) {
                uVar26 = FUN_00099df8(puVar13);
                uVar17 = 0x1f;
                *puVar1 = uVar26;
LAB_0001ba32:
                uVar17 = uVar17 - 1;
                puVar1[1] = uVar17;
                goto LAB_0001a91e;
              }
              uVar17 = uVar17 - 1;
              puVar1[1] = uVar17;
              if (uVar17 != 0) goto LAB_0001ba32;
              uVar26 = FUN_00099df8(puVar13);
              uVar17 = 0x1f;
              *puVar1 = uVar26;
              puVar1[1] = 0x1f;
              if (puVar1[9] != 0) goto LAB_0001bc68;
LAB_0001ba14:
              FUN_0009a184(puVar13,uVar17,0);
            }
            *puVar1 = 0;
            puVar1[1] = 0;
            iVar3 = FUN_0009a1c8(puVar13);
            if ((*(int *)(uVar21 * 0x18 + param_1[0x1ca] + 0x18) == 4) &&
               (iVar20 = FUN_00048ac8(param_1[0x2399],puVar1), iVar20 != 0)) {
              local_8ad8 = 0x4002;
            }
            if (puVar1[9] == 0) {
              FUN_0009a184(puVar13,puVar1[1]);
            }
            else if (puVar1[1] != 0) {
              FUN_00099f5c(puVar13,*puVar1);
            }
            *puVar1 = 0;
            puVar1[1] = 0;
            iVar20 = FUN_0009a1c8(puVar13);
            uVar17 = uVar18 * 8 - (iVar3 - iVar20);
            if ((int)uVar17 < 0) {
              *(undefined1 *)(param_1 + 0xb) = 0;
              uVar26 = puVar1[1];
              iVar3 = (iVar3 - iVar20) + uVar18 * -8;
              uVar17 = iVar3 + uVar26;
              if (uVar17 < 0x20) {
                uVar18 = puVar1[9];
                if (uVar18 == 0) {
                  puVar1[1] = uVar17;
                  FUN_0009a184(puVar13);
                  local_8ad8 = 0x4002;
                  *puVar1 = 0;
                  puVar1[1] = 0;
                  break;
                }
LAB_0001b99e:
                uVar12 = (undefined1)uVar18;
                if (uVar26 != 0) {
                  FUN_00099f5c(puVar13,*puVar1,uVar26);
                  uVar12 = (undefined1)puVar1[9];
                }
              }
              else {
                uVar18 = puVar1[9];
                if (uVar18 != 0) goto LAB_0001b99e;
                FUN_0009a184(puVar13,uVar26);
                uVar12 = (undefined1)puVar1[9];
              }
              *puVar1 = 0;
              puVar1[1] = 0;
              FUN_0009a184(puVar13,iVar3,uVar12);
              local_8ad8 = 0x4002;
            }
            else {
              uVar26 = puVar1[1];
              if (uVar17 < uVar26) {
                if (puVar1[9] == 0) {
                  puVar1[1] = uVar26 - uVar17;
                  break;
                }
LAB_0001a992:
                FUN_00099f5c(puVar13,*puVar1,uVar26);
                uVar18 = puVar1[9];
              }
              else {
                uVar18 = puVar1[9];
                if (uVar18 == 0) {
                  FUN_0009a184(puVar13);
                  uVar18 = puVar1[9];
                }
                else if (uVar26 != 0) goto LAB_0001a992;
              }
              *puVar1 = 0;
              puVar1[1] = 0;
              FUN_0009a1a4(puVar13,uVar17,uVar18 & 0xff);
            }
          }
        }
      }
    }
LAB_0001a62a:
    uVar17 = param_1[0xc];
LAB_0001a2e4:
    uVar21 = uVar21 + 1;
    local_8ad0 = local_8ad0 + 1;
    uVar26 = uVar23;
  }
  bVar30 = uVar23 != 7;
LAB_0001a9d6:
  if (((uVar17 & 0x4100) == 0) || (param_1[param_1[0x23b5] + 0x23b1] != 0)) {
    if (puVar1[9] == 0) {
      FUN_0009a184(puVar13,puVar1[1]);
      uVar21 = puVar1[9];
LAB_0001b8dc:
      *puVar1 = 0;
      puVar1[1] = 0;
      if (uVar21 == 0) {
        iVar3 = FUN_0009a1c8(puVar13);
        FUN_0009a1a4(puVar13,iVar3 - iVar2 & 7,(char)puVar1[9]);
        goto LAB_0001aa20;
      }
    }
    else {
      if (puVar1[1] != 0) {
        FUN_00099f5c(puVar13,*puVar1);
        uVar21 = puVar1[9];
        goto LAB_0001b8dc;
      }
      *puVar1 = 0;
    }
    iVar3 = FUN_0009a1c8(puVar13);
    FUN_00099f5c(puVar13,0,iVar2 - iVar3 & 7);
  }
LAB_0001aa20:
  iVar2 = FUN_0005c40c(param_1[5],0);
  if (iVar2 < 1) {
LAB_0001aa30:
    uVar17 = param_1[0xc];
  }
  else {
    uVar21 = FUN_0005c360(param_1[5],0);
    if (param_1[param_1[0x23b5] + 0x23b1] != 0) {
      iVar2 = FUN_0005c40c(param_1[5],0);
      uVar21 = (uVar21 - iVar2) + param_1[param_1[0x23b5] + 0x23b1];
    }
    uVar17 = param_1[0xc];
    if ((uVar17 & 0x4100) == 0) {
LAB_0001b91e:
      if (uVar21 != 0) {
        if (7 < uVar21) goto LAB_0001b630;
LAB_0001b92a:
        *(undefined1 *)(param_1 + 0xb) = 0;
LAB_0001b63a:
        if (local_8ad8 == 0) {
          local_8ad8 = 0x4002;
        }
LAB_0001b64a:
        uVar17 = puVar1[1];
        if ((int)uVar21 < 0) {
          uVar26 = uVar17 - uVar21;
          uVar23 = puVar1[9];
          if (uVar26 < 0x20) {
            if (uVar23 == 0) {
              puVar1[1] = uVar26;
              FUN_0009a184(puVar13,uVar26,0);
              *puVar1 = 0;
              puVar1[1] = 0;
              uVar17 = param_1[0xc];
              goto LAB_0001aa34;
            }
LAB_0001bdb6:
            if (uVar17 != 0) {
              FUN_00099f5c(puVar13,*puVar1,uVar17);
              uVar23 = puVar1[9];
            }
          }
          else {
            if (uVar23 != 0) goto LAB_0001bdb6;
            FUN_0009a184(puVar13,uVar17,0);
            uVar23 = puVar1[9];
          }
          *puVar1 = 0;
          puVar1[1] = 0;
          FUN_0009a184(puVar13,-uVar21,uVar23 & 0xff);
          goto LAB_0001aa30;
        }
        if (uVar21 < uVar17) {
          if (puVar1[9] == 0) {
            puVar1[1] = uVar17 - uVar21;
            uVar17 = param_1[0xc];
            goto LAB_0001aa34;
          }
LAB_0001b664:
          FUN_00099f5c(puVar13,*puVar1,uVar17);
          uVar23 = puVar1[9];
        }
        else {
          uVar23 = puVar1[9];
          if (uVar23 == 0) {
            FUN_0009a184(puVar13);
            uVar23 = puVar1[9];
          }
          else if (uVar17 != 0) goto LAB_0001b664;
        }
        *puVar1 = 0;
        puVar1[1] = 0;
        FUN_0009a1a4(puVar13,uVar21,uVar23 & 0xff);
        uVar17 = param_1[0xc];
      }
    }
    else {
      if (7 < uVar21) {
LAB_0001b630:
        if ((char)param_1[0xb] == '\0') goto LAB_0001b63a;
        iVar2 = FUN_0005b7b4(param_1[5]);
        if (iVar2 != 0xc) goto LAB_0001b92a;
        *(byte *)(param_1 + 0xb) = (byte)(param_1[0xc] >> 8) & 1;
        if ((local_8ad8 == 0) && ((param_1[0xc] & 0x100) == 0)) {
          local_8ad8 = 0x4002;
        }
        goto LAB_0001b64a;
      }
      if (param_1[param_1[0x23b5] + 0x23b1] != 0) goto LAB_0001b91e;
    }
  }
LAB_0001aa34:
  if ((char)param_1[0xb] == '\0') {
    bVar30 = false;
  }
  if (bVar30) {
    if (local_8ad8 == 0) {
      local_8ad8 = 0x4002;
    }
    *(undefined1 *)(param_1 + 0xb) = 0;
  }
  else if ((char)param_1[0xb] != '\0') {
    local_89ec[(int)local_8a94] = 7;
  }
LAB_0001aa52:
  uVar21 = 0;
  local_8a6d = 0;
  iVar2 = 0;
  do {
    if ((local_8ac0 != 0) || ((char)param_1[0xb] == '\0')) {
      uVar23 = *puVar19;
      if (uVar23 == 0xffffffff) {
        uVar23 = 7;
      }
      local_89ec[iVar2] = uVar23;
    }
    if ((uVar17 & 0x380) == 0) {
      uVar23 = local_89ec[iVar2];
    }
    else {
      uVar23 = *puVar19;
    }
    uVar26 = uVar21;
    if ((local_8ac0 == 0) && ((char)param_1[0xb] != '\0')) {
      switch(uVar23) {
      case 0:
      case 1:
      case 3:
      case 0x10:
      case 0x11:
      case 0x12:
        switch(uVar23) {
        case 0:
        case 3:
        case 0x10:
        case 0x12:
          uVar26 = uVar21 + 1;
          uVar5 = 1;
          break;
        case 1:
switchD_0001ab06_caseD_1:
          uVar26 = uVar21 + 2;
          uVar5 = 2;
          break;
        default:
          uVar5 = 0;
          break;
        case 0x11:
          if (*(char *)((int)param_1 + iVar2 + 0x6e8) != '\x01') goto switchD_0001ab06_caseD_1;
          uVar26 = uVar21 + 1;
          uVar5 = 1;
        }
        if (*(int *)(param_1[uVar21 + 0x144] + 0x21bc) != 0) {
          *(short **)(*(int *)(param_1[uVar21 + 0x144] + 0x21bc) + 4) = param_3;
        }
        FUN_0001f868(param_1 + uVar21 + 0x13c,param_1 + uVar21 + 0x144,param_1 + 6,uVar17,
                     puVar19[-0x3d],uVar5);
        goto LAB_0001aaa0;
      default:
        bVar30 = uVar23 == 7 || 0x3b < iVar2;
        break;
      case 0xffffffff:
        if ((uVar21 == 0) || ((int)*param_1 < (int)uVar21)) goto LAB_0001ab3e;
        goto LAB_0001ab52;
      }
    }
    else {
LAB_0001aaa0:
      bVar30 = uVar23 == 7;
      uVar21 = uVar26;
      if (0x3b < iVar2) {
        bVar30 = true;
      }
    }
    puVar19 = puVar19 + 1;
    if (bVar30) break;
    uVar17 = param_1[0xc];
    iVar2 = iVar2 + 1;
  } while( true );
  if ((uVar21 == 0) || ((int)*param_1 < (int)uVar21)) {
    if (local_8ac0 == 0) {
LAB_0001ab3e:
      if (local_8ad8 == 0) {
        *(undefined1 *)(param_1 + 0xb) = 0;
        local_8ad8 = 0x4004;
        uVar21 = 0;
      }
      else {
        *(undefined1 *)(param_1 + 0xb) = 0;
        uVar21 = 0;
      }
      goto LAB_0001ab52;
    }
LAB_0001ab60:
    if ((char)param_1[0xb] == '\0') {
      if (local_8ad8 == 0) {
        local_8ad8 = 0x4004;
      }
      goto LAB_0001ab7a;
    }
    if ((int)(param_2 << 0x1e) < 0) {
      uVar17 = param_1[0x1cd];
      goto LAB_0001aba6;
    }
    if ((int)(param_2 << 0x1f) < 0) goto LAB_0001ab7a;
    param_1[0x1cd] = uVar21;
    memcpy(param_1 + 0x1ce,param_1 + 0x9b,0x20);
    memcpy(param_1 + 0x1d6,param_1 + 0xa3,8);
    *(char *)((int)param_1 + 0x769) = (char)param_1[0x1da];
  }
  else {
    if (local_8ac0 != 0) goto LAB_0001ab60;
LAB_0001ab52:
    iVar3 = FUN_0005ce60(param_1[5]);
    if (iVar3 == 0) goto LAB_0001ab60;
    *(undefined1 *)(param_1 + 0xb) = 0;
    local_8ad8 = 0x4005;
LAB_0001ab7a:
    uVar17 = *param_1;
    if (0 < (int)uVar17) {
      if (*(byte *)((int)param_1 + 0x8ebe) - 1 < 3) {
        param_1[0x1cd] = uVar17;
      }
      else {
        uVar17 = param_1[0x1cd];
      }
LAB_0001aba6:
      memcpy(param_1 + 0x9b,param_1 + 0x1ce,0x20);
      memcpy(param_1 + 0xa3,param_1 + 0x1d6,8);
      *(undefined1 *)(param_1 + 0x1da) = *(undefined1 *)((int)param_1 + 0x769);
      uVar21 = uVar17;
    }
  }
  param_1[299] = uVar21;
  if (uVar21 == 0) {
    if ((!bVar31) || (iVar3 = FUN_00055134(__dest), iVar3 == 0)) {
      return 5;
    }
    local_8ad8 = 5;
    bVar31 = true;
LAB_0001b1d0:
    FUN_00097db8(param_1[0x394],*(undefined1 *)((int)param_1 + 0x2b5),
                 *(undefined1 *)((int)param_1 + 0x2b6),*(undefined1 *)((int)param_1 + 0x2b7));
  }
  else if (bVar31) {
    iVar3 = FUN_00055134(__dest);
    bVar31 = local_8ad8 != 0 && 0xfff < local_8ad8 - 0x4000;
    if (iVar3 != 0) goto LAB_0001b1d0;
  }
  else {
    bVar31 = 0xfff < local_8ad8 - 0x4000;
    if (local_8ad8 == 0) {
      bVar31 = false;
    }
  }
  if (bVar31) {
    return local_8ad8;
  }
  if (param_1[0x128] == 0) {
    if (*(char *)((int)param_1 + 0x475) == '\0') {
      if ((int)uVar21 < 7) {
        uVar17 = uVar21;
      }
      else {
        uVar17 = 0;
      }
      *(char *)(param_1 + 0xa8) = (char)uVar17;
    }
    iVar3 = FUN_00055134(__dest);
    if (iVar3 != 0) {
      iVar3 = FUN_00056aa8(__dest,&local_537c,8);
      if (iVar3 == 0) {
        if (0 < (int)uVar21) {
          pbVar10 = local_737c;
          pbVar15 = (byte *)((int)param_1 + 0x259);
          do {
            pbVar14 = pbVar15 + 1;
            bVar16 = *pbVar15;
            if (bVar16 != 0xff) {
              bVar16 = *(byte *)((int)&local_537c + (uint)bVar16);
            }
            *pbVar10 = bVar16;
            pbVar10 = pbVar10 + 1;
            pbVar15 = pbVar14;
          } while ((byte *)((int)param_1 + 0x259) + uVar21 != pbVar14);
        }
        goto LAB_0001ac2e;
      }
    }
  }
  memcpy(local_737c,(void *)((int)param_1 + 0x259),8);
LAB_0001ac2e:
  local_8a80 = local_737c;
  FUN_00013928(param_1[899],5,*(char *)((int)param_1 + 0xe59) == '\0');
  uVar17 = param_1[899];
  uVar5 = FUN_000488b4(param_1[0x2399],0xc);
  FUN_00013928(uVar17,10,uVar5);
  iVar3 = FUN_000143a0(param_1[899],puVar1,param_1 + 0x144,(char)param_1[0xaa],local_8a80,uVar21);
  uVar17 = param_1[0xc];
  if (0 < iVar3) {
    uVar17 = uVar17 | 0x4000000;
    param_1[0xc] = uVar17;
  }
  if (0 < (int)uVar21) {
    puVar25 = (undefined1 *)((int)&uStack_5380 + 3);
    uVar23 = 0;
    do {
      if (uVar21 == 1) {
        uVar12 = 0;
      }
      else {
        puVar13 = param_1 + 0x96;
        iVar3 = 0;
        do {
          puVar13 = (uint *)((int)puVar13 + 1);
          if (*(byte *)puVar13 == uVar23) {
            uVar12 = (char)iVar3;
            break;
          }
          iVar3 = iVar3 + 1;
          uVar12 = (char)(uVar21 - 1);
        } while (iVar3 != uVar21 - 1);
      }
      uVar23 = uVar23 + 1;
      puVar25 = puVar25 + 1;
      *puVar25 = uVar12;
    } while (uVar21 != uVar23);
  }
  iVar3 = 0;
  local_8a8c = (char *)((int)param_1 + 0x6e7);
  local_8ac0 = 0;
  local_8a94 = param_1 + 0xd;
  local_8a88 = local_89ec;
LAB_0001ad00:
  bVar31 = (uVar17 & 0x380) != 0;
  if (bVar31) {
    puVar13 = local_8a94;
  }
  else {
    puVar13 = local_8a88;
  }
  local_8a8c = local_8a8c + 1;
  if (bVar31) {
    uVar23 = puVar13[0x3d];
  }
  else {
    uVar23 = *puVar13;
  }
  switch(uVar23) {
  case 1:
switchD_0001ad1e_caseD_1:
    local_8ac0 = local_8ac0 + 2;
    goto LAB_0001ae42;
  case 0x11:
    if (*local_8a8c != '\x01') goto switchD_0001ad1e_caseD_1;
  case 0:
  case 3:
  case 0x10:
  case 0x12:
    local_8ac0 = local_8ac0 + 1;
LAB_0001ae42:
    if (iVar3 < (int)local_8ac0) {
      if ((int)uVar21 <= iVar3) {
        return 5;
      }
      uVar17 = 0;
      iVar20 = 0;
      local_8adc = param_1 + iVar3 + 0x13c;
      do {
        uVar23 = *local_8adc;
        uVar26 = param_1[local_737c[iVar3 + 0x2000] + 0x144];
        iVar7 = FUN_000a8cdc(param_1 + 0xa5,(uint)local_737c[iVar3 + 0x2000],(char)param_1[0xa8]);
        iVar7 = param_5 * iVar7;
        if ((param_2 & 2) != 0) {
          FUN_000a8b30(*(undefined4 *)(uVar23 + 0x50c),param_1[0x12a] << 2);
        }
        if (((((char)param_1[0xb] == '\0') || ((int)(param_2 << 0x1f) < 0)) ||
            (*(int *)(uVar26 + 0x1fec) < 3)) ||
           (*(int *)(*(int *)(uVar26 + 0xfa8) + 0x8c) <= *(int *)(uVar26 + 0x1fc8))) {
          if ((*(int *)(uVar23 + 0x53c) == 3) && (cVar11 = '\0', *(char *)(uVar26 + 0x714) == '\0'))
          {
LAB_0001aff2:
            uVar4 = param_1[0x12a];
            if ((char)param_1[0xb] != '\0') goto LAB_0001aecc;
            uVar18 = 0;
          }
          else {
            if (*(byte *)(uVar23 + 0x530) <= *(byte *)(uVar23 + 0x533)) {
              cVar11 = *(char *)(uVar26 + 0x714);
              goto LAB_0001aff2;
            }
            uVar4 = param_1[0x12a];
            *(undefined1 *)(param_1 + 0xb) = 0;
            cVar11 = *(char *)(uVar26 + 0x714);
            uVar18 = 0;
          }
        }
        else {
          cVar11 = *(char *)(uVar26 + 0x714);
          if ((*(int *)(uVar23 + 0x53c) == 3) && (cVar11 != '\0')) goto LAB_0001aff2;
          uVar4 = param_1[0x12a];
LAB_0001aecc:
          uVar18 = ~param_2 & 1;
        }
        iVar6 = FUN_00021d64(uVar26 + 0xfa8,uVar23,uVar26,param_1 + 6,uVar4,cVar11,uVar18,
                             param_1[0xc]);
        if (iVar6 == -1) {
          uVar17 = 1;
        }
        if ((param_2 & 4) != 0) {
          FUN_0001390c(uVar26 + 0xf6c);
        }
        if (((param_2 & 8) != 0) && (-1 < (int)(param_1[0xc] << 0x17))) {
          FUN_0001390c(uVar26 + 0xf6c);
        }
        param_1[0x397] = 0xf;
        FUN_00013ff0(param_1[899],param_1[0x1d9],uVar23,uVar26 + 0xf6c,param_1 + 0x397,iVar3,
                     param_1[0x12a],(char)param_1[0x1da]);
        if (param_4 < (int)(*param_1 * param_5)) {
          uVar17 = param_1[0xc];
          local_8ad8 = 0x200c;
          break;
        }
        if ((((char)param_1[0x23af] == '\0') || (*(char *)((int)param_1 + 0x8ebd) < '\x01')) ||
           ((int)(param_2 << 0x1f) < 0)) {
          iVar6 = *(int *)(uVar23 + 0x53c);
          if (iVar6 == 2) {
            FUN_0001f84c(uVar26,uVar23,param_3 + iVar7,(int)(short)param_1[0x12a]);
            param_1[0x398] = (int)((param_1[0x12a] * 2 - (int)param_1[0x12a] / 2) + -1) / 2;
          }
          else if (iVar6 == 3) {
            uVar18 = 0;
            if ((char)param_1[0xb] != '\0') {
              uVar18 = (param_2 & 1 | uVar17) ^ 1;
            }
            FUN_0002c500(uVar26,uVar23,param_3 + iVar7,param_1[0x12a],param_1 + 6,uVar18,param_2,
                         param_1[0xc]);
            param_1[0x398] = param_1[0x12a];
          }
          else if (iVar6 == 1) {
            uVar18 = 0;
            if ((char)param_1[0xb] != '\0') {
              uVar18 = (param_2 & 1 | uVar17) ^ 1;
            }
            FUN_0001f438(uVar26,uVar23,param_3 + iVar7,(int)(short)param_1[0x12a],uVar18,
                         **(undefined4 **)(uVar23 + 0x548),*local_8a94,iVar20);
            param_1[0x398] = param_1[0x12a];
          }
          else {
            local_8ad8 = 5;
          }
        }
        else {
          FUN_000a8b30(param_3 + iVar7,param_1[0x12a] << 1);
        }
        if (local_8a60[iVar3] == 0) {
          iVar7 = FUN_00022418(param_1[0x12a],local_8adc + 8,param_3 + iVar7);
          local_8a60[iVar3] = iVar7;
          if ((iVar3 < 7) && (iVar3 < (int)(uVar21 - 1))) {
            *(undefined4 *)(local_8adc[9] + 0x21a8) = *(undefined4 *)(local_8adc[8] + 0x21a8);
          }
        }
        iVar3 = iVar3 + 1;
        iVar20 = iVar20 + 1;
        if ((int)local_8ac0 <= iVar3) goto LAB_0001ada2;
        local_8adc = local_8adc + 1;
        if ((int)uVar21 <= iVar3) {
          return 5;
        }
      } while( true );
    }
  }
  goto switchD_0001ad1e_caseD_2;
LAB_0001ada2:
  uVar17 = param_1[0xc];
switchD_0001ad1e_caseD_2:
  local_8a94 = local_8a94 + 1;
  local_8a88 = local_8a88 + 1;
  if ((char *)((int)param_1 + iVar2 + 0x6e8) == local_8a8c) {
    if ((int)(uVar17 << 0x17) < 0) {
      local_83a8[0] = 0;
      FUN_000687e4(param_1[0x385],local_83a8);
      if (((uVar21 == 2) && (local_83a8[0] != 0)) && (uVar17 = param_1[0x12a], 0 < (int)uVar17)) {
        psVar22 = param_3 + param_5 + -1;
        psVar8 = param_3;
        do {
          psVar22 = psVar22 + 1;
          iVar2 = (int)((ulonglong)((longlong)((int)*psVar22 << 0x10) * 0x5a82) >> 0x10);
          iVar20 = (int)((ulonglong)((longlong)((int)*psVar8 << 0x10) * 0x5a82) >> 0x10) * 2;
          iVar3 = (iVar2 * 2 + iVar20 >> 1) + 0x4000;
          iVar2 = (iVar20 + iVar2 * -2 >> 1) + 0x4000;
          if (0x3ffffffe < iVar3) {
            iVar3 = 0x3fffffff;
          }
          psVar9 = psVar8 + 1;
          *psVar8 = (short)((uint)(iVar3 << 1) >> 0x10);
          if (0x3ffffffe < iVar2) {
            iVar2 = 0x3fffffff;
          }
          *psVar22 = (short)((uint)(iVar2 << 1) >> 0x10);
          psVar8 = psVar9;
        } while (param_3 + uVar17 != psVar9);
      }
    }
    iVar2 = FUN_000143e4(param_1[899],puVar1,param_1 + 0x144,(char)param_1[0xaa],local_8a80,uVar21);
    if (0 < iVar2) {
      param_1[0xc] = param_1[0xc] | 0x4000000;
    }
    iVar2 = FUN_00022404(param_1 + 0x18c);
    param_1[0x12e] = param_1[0x12a] * iVar2 + param_1[0x12e];
    FUN_00014428(param_1[899],(int)param_1 + 0x4e9,param_1 + 0x13a);
    if ((param_1[0xc] & 0x200) == 0) {
      memcpy(&local_537c,param_1 + 0x9b,0x20);
      memcpy(local_8a80,param_1 + 0xa3,8);
      if (0 < (int)uVar21) {
        puVar1 = &uStack_5380;
        puVar25 = &uStack_737d;
        uVar17 = 0;
        do {
          uVar23 = uVar17 & 0xff;
          uVar17 = uVar17 + 1;
          iVar2 = FUN_000a8cdc(param_1 + 0xa5,uVar23,(char)param_1[0xa8]);
          puVar1 = puVar1 + 1;
          puVar25 = puVar25 + 1;
          uVar12 = *puVar25;
          param_1[iVar2 + 0x9b] = *puVar1;
          *(undefined1 *)((int)param_1 + iVar2 + 0x28c) = uVar12;
        } while (uVar21 != uVar17);
      }
    }
    param_1[2] = param_1[2] + 1;
    return local_8ad8;
  }
  goto LAB_0001ad00;
}
