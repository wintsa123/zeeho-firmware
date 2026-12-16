// 功能：QRcode_encodeInput：完整 QR/Micro QR 编码主流程：生成 RS 纠错码、构造基础帧、之字形写入数据与终止符、调用掩码选择、封装并返回 QRcode 结构。
// 名称：QRcode_encodeInput
// 地址：0x17a1b2
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

uint * QRcode_encodeInput(uint *param_1)

{
  byte bVar1;
  undefined1 uVar2;
  int *piVar3;
  uint *puVar4;
  int iVar5;
  void *pvVar6;
  void *pvVar7;
  uint *puVar8;
  uint *puVar9;
  undefined1 *puVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint *puVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  size_t sVar19;
  undefined8 uVar20;
  int local_50;
  uint local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;

  uVar16 = *param_1;
  if (param_1[4] != 0) {
    if ((uVar16 - 1 < 4) && (uVar17 = param_1[1], uVar17 < 3)) {
      puVar4 = malloc(0x20);
      if (puVar4 == (uint *)0x0) {
        return (uint *)0x0;
      }
      *puVar4 = uVar16;
      uVar16 = MQRspec_getDataLength(uVar16,uVar17);
      puVar4[1] = uVar16;
      uVar16 = MQRspec_getECCLength(*param_1,param_1[1]);
      puVar4[2] = uVar16;
      uVar16 = puVar4[1];
      iVar5 = MQRspec_getDataLengthBit(*param_1,param_1[1]);
      puVar4[6] = uVar16 * 8 - iVar5;
      pvVar6 = (void *)QRinput_getByteStream(param_1);
      puVar4[3] = (uint)pvVar6;
      if (pvVar6 != (void *)0x0) {
        sVar19 = puVar4[2];
        pvVar7 = malloc(sVar19);
        puVar4[4] = (uint)pvVar7;
        if (pvVar7 != (void *)0x0) {
          pvVar6 = calloc(0x10,1);
          puVar4[5] = (uint)pvVar6;
          if ((pvVar6 != (void *)0x0) &&
             (iVar5 = init_rs(8,0x11d,0,1,sVar19,(0xff - puVar4[1]) - sVar19), iVar5 != 0)) {
            uVar16 = puVar4[3];
            uVar17 = puVar4[4];
            puVar14 = (uint *)puVar4[5];
            uVar18 = puVar4[1];
            puVar14[2] = puVar4[2];
            puVar14[3] = uVar17;
            *puVar14 = uVar18;
            puVar14[1] = uVar16;
            encode_rs_char();
            uVar17 = *puVar4;
            puVar4[7] = 0;
            uVar16 = MQRspec_getWidth(uVar17);
            puVar14 = (uint *)MQRspec_newFrame(uVar17);
            if (puVar14 != (uint *)0x0) {
              puVar8 = malloc(0x1c);
              if (puVar8 != (uint *)0x0) {
                iVar5 = 0;
                puVar8[6] = 1;
                *puVar8 = uVar16;
                puVar8[1] = (uint)puVar14;
                puVar8[2] = uVar16 - 1;
                puVar8[3] = uVar16 - 1;
                puVar8[4] = 0xffffffff;
                puVar8[5] = 0xffffffff;
                do {
                  uVar18 = puVar4[1];
                  if ((int)(puVar4[2] + uVar18) <= iVar5) {
                    FUN_0017a152(puVar4);
                    uVar18 = MMask_mask(uVar17,puVar14,param_1[1]);
                    if (uVar18 == 0) {
                      puVar4 = (uint *)0x0;
                      puVar9 = (uint *)0x0;
                    }
                    else {
                      puVar9 = malloc(0xc);
                      if (puVar9 == (uint *)0x0) {
                        puVar4 = (uint *)0x0;
                      }
                      else {
                        *puVar9 = uVar17;
                        puVar9[1] = uVar16;
                        puVar9[2] = uVar18;
                        puVar4 = (uint *)0x0;
                      }
                    }
LAB_0017a312:
                    FUN_0017a152(puVar4);
                    free(puVar8);
                    free(puVar14);
                    return puVar9;
                  }
                  uVar11 = puVar4[7];
                  if ((int)uVar11 < (int)uVar18) {
                    bVar1 = *(byte *)(puVar4[3] + uVar11);
LAB_0017a332:
                    uVar13 = (uint)bVar1;
                    puVar4[7] = uVar11 + 1;
                  }
                  else {
                    if ((int)uVar11 < (int)(puVar4[2] + uVar18)) {
                      bVar1 = *(byte *)(puVar4[4] + (uVar11 - uVar18));
                      goto LAB_0017a332;
                    }
                    uVar13 = 0;
                  }
                  if ((puVar4[6] == 0) || (uVar18 - 1 != iVar5)) {
                    iVar12 = 8;
                    uVar18 = 0x80;
                    do {
                      puVar10 = (undefined1 *)FUN_0017a0b8(puVar8);
                      puVar9 = (uint *)0x0;
                      if (puVar10 == (undefined1 *)0x0) goto LAB_0017a312;
                      uVar11 = uVar13 & uVar18;
                      uVar18 = uVar18 >> 1;
                      if (uVar11 == 0) {
                        uVar2 = 2;
                      }
                      else {
                        uVar2 = 3;
                      }
                      iVar12 = iVar12 + -1;
                      *puVar10 = uVar2;
                    } while (iVar12 != 0);
                  }
                  else {
                    iVar12 = 0;
                    uVar18 = 1 << (puVar4[6] & 0xff) & 0xff;
                    while (iVar12 < (int)puVar4[6]) {
                      puVar10 = (undefined1 *)FUN_0017a0b8(puVar8);
                      puVar9 = (uint *)0x0;
                      if (puVar10 == (undefined1 *)0x0) goto LAB_0017a312;
                      uVar11 = uVar18 & uVar13;
                      uVar18 = uVar18 >> 1;
                      iVar12 = iVar12 + 1;
                      if (uVar11 == 0) {
                        uVar2 = 2;
                      }
                      else {
                        uVar2 = 3;
                      }
                      *puVar10 = uVar2;
                    }
                  }
                  iVar5 = iVar5 + 1;
                } while( true );
              }
              FUN_0017a152(puVar4);
              goto LAB_0017a226;
            }
          }
          FUN_0017a152(puVar4);
          return (uint *)0x0;
        }
        free(pvVar6);
      }
      puVar14 = puVar4;
LAB_0017a226:
      free(puVar14);
      return (uint *)0x0;
    }
LAB_0017a1ce:
    piVar3 = __errno_location();
    *piVar3 = 0x16;
    return (uint *)0x0;
  }
  if ((0x28 < uVar16) || (3 < param_1[1])) goto LAB_0017a1ce;
  puVar14 = malloc(0x24);
  if (puVar14 == (uint *)0x0) {
    return (uint *)0x0;
  }
  uVar16 = QRinput_getByteStream(param_1);
  puVar14[3] = uVar16;
  if (uVar16 == 0) {
    puVar4 = puVar14;
LAB_0017a3f4:
    free(puVar4);
    return (uint *)0x0;
  }
  QRspec_getEccSpec(*param_1,param_1[1],&local_3c);
  iVar5 = local_34;
  *puVar14 = *param_1;
  puVar14[5] = local_3c;
  sVar19 = local_3c + local_30;
  puVar14[2] = local_34 * sVar19;
  puVar14[1] = local_2c * local_30 + local_38 * local_3c;
  pvVar6 = malloc(local_34 * sVar19);
  puVar14[4] = (uint)pvVar6;
  if (pvVar6 == (void *)0x0) {
    free((void *)puVar14[3]);
    goto LAB_0017a226;
  }
  puVar14[6] = sVar19;
  piVar3 = calloc(0x10,sVar19);
  puVar14[7] = (uint)piVar3;
  if (piVar3 == (int *)0x0) {
    FUN_0017a176(puVar14);
    return (uint *)0x0;
  }
  uVar16 = puVar14[3];
  iVar12 = init_rs(8,0x11d,0,1,iVar5,(0xff - local_38) - iVar5);
  if (iVar12 == 0) {
LAB_0017a4d4:
    FUN_0017a176(puVar14);
    return (uint *)0x0;
  }
  for (iVar15 = 0; iVar15 < (int)local_3c; iVar15 = iVar15 + 1) {
    piVar3[2] = iVar5;
    piVar3[3] = (int)pvVar6;
    *piVar3 = local_38;
    piVar3[1] = uVar16;
    encode_rs_char(iVar12,uVar16,pvVar6);
    uVar16 = uVar16 + local_38;
    piVar3 = piVar3 + 4;
    pvVar6 = (void *)((int)pvVar6 + iVar5);
  }
  if (local_30 != 0) {
    iVar5 = init_rs(8,0x11d,0,1,local_34,(0xff - local_2c) - local_34);
    if (iVar5 == 0) goto LAB_0017a4d4;
    for (iVar12 = 0; iVar12 < local_30; iVar12 = iVar12 + 1) {
      *piVar3 = local_2c;
      piVar3[1] = uVar16;
      piVar3[2] = local_34;
      piVar3[3] = (int)pvVar6;
      encode_rs_char(iVar5,uVar16,pvVar6);
      piVar3 = piVar3 + 4;
      pvVar6 = (void *)((int)pvVar6 + local_34);
      uVar16 = uVar16 + local_2c;
    }
  }
  uVar17 = *puVar14;
  iVar5 = 0;
  puVar14[8] = 0;
  uVar16 = QRspec_getWidth(uVar17);
  puVar4 = (uint *)QRspec_newFrame(uVar17);
  if (puVar4 == (uint *)0x0) goto LAB_0017a4d4;
  puVar8 = malloc(0x1c);
  if (puVar8 == (uint *)0x0) {
    FUN_0017a176(puVar14);
    goto LAB_0017a3f4;
  }
  *puVar8 = uVar16;
  puVar8[1] = (uint)puVar4;
  puVar8[2] = uVar16 - 1;
  puVar8[3] = uVar16 - 1;
  puVar8[6] = 0;
  puVar8[4] = 0xffffffff;
  puVar8[5] = 0xffffffff;
  while( true ) {
    uVar18 = puVar14[1];
    if ((int)(puVar14[2] + uVar18) <= iVar5) break;
    uVar11 = puVar14[8];
    if ((int)uVar11 < (int)uVar18) {
      uVar20 = __aeabi_idivmod(uVar11,puVar14[6]);
      iVar12 = (int)((ulonglong)uVar20 >> 0x20);
      if (*(int *)puVar14[7] <= (int)uVar20) {
        iVar12 = iVar12 + puVar14[5];
      }
      bVar1 = *(byte *)(((int *)puVar14[7])[iVar12 * 4 + 1] + (int)uVar20);
LAB_0017a5d6:
      uVar18 = (uint)bVar1;
      puVar14[8] = uVar11 + 1;
    }
    else {
      if ((int)uVar11 < (int)(puVar14[2] + uVar18)) {
        uVar20 = __aeabi_idivmod(uVar11 - uVar18,puVar14[6]);
        bVar1 = *(byte *)(*(int *)(puVar14[7] + (int)((ulonglong)uVar20 >> 0x20) * 0x10 + 0xc) +
                         (int)uVar20);
        goto LAB_0017a5d6;
      }
      uVar18 = 0;
    }
    uVar11 = 0x80;
    local_50 = 8;
    do {
      puVar10 = (undefined1 *)FUN_0017a0b8(puVar8);
      puVar9 = (uint *)0x0;
      if (puVar10 == (undefined1 *)0x0) goto LAB_0017a592;
      uVar13 = uVar18 & uVar11;
      uVar11 = uVar11 >> 1;
      if (uVar13 == 0) {
        uVar2 = 2;
      }
      else {
        uVar2 = 3;
      }
      *puVar10 = uVar2;
      local_50 = local_50 + -1;
    } while (local_50 != 0);
    iVar5 = iVar5 + 1;
  }
  FUN_0017a176(puVar14);
  iVar12 = QRspec_getRemainder(uVar17);
  for (iVar5 = 0; iVar5 < iVar12; iVar5 = iVar5 + 1) {
    puVar10 = (undefined1 *)FUN_0017a0b8(puVar8);
    if (puVar10 == (undefined1 *)0x0) goto LAB_0017a638;
    *puVar10 = 2;
  }
  uVar18 = Mask_mask(uVar16,puVar4,param_1[1]);
  if (uVar18 == 0) {
LAB_0017a638:
    puVar9 = (uint *)0x0;
  }
  else {
    puVar9 = malloc(0xc);
    if (puVar9 != (uint *)0x0) {
      puVar9[2] = uVar18;
      *puVar9 = uVar17;
      puVar9[1] = uVar16;
      puVar14 = (uint *)0x0;
      goto LAB_0017a592;
    }
  }
  puVar14 = puVar9;
LAB_0017a592:
  FUN_0017a176(puVar14);
  free(puVar8);
  free(puVar4);
  return puVar9;
}
