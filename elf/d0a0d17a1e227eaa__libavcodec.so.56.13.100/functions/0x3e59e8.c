// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 av_log、avpriv_request_sample、av_image_check_size、avpriv_report_missing_feature、FUN_00340694，使用字符串 "unsupported version "，并访问全局量 LAB_003e5bec，根据条件分支处理。
// 名称：FUN_003e59e8
// 地址：0x3e59e8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

uint FUN_003e59e8(int param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  void *pvVar9;
  uint *puVar10;
  void *__src;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;

  uVar11 = *(uint *)(param_4 + 0x1c);
  puVar10 = *(uint **)(param_4 + 0x18);
  if ((int)uVar11 < 100) {
    return 0xbebbb1b7;
  }
  uVar3 = *puVar10;
  uVar3 = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 | uVar3 >> 0x18;
  if (puVar10[1] != 0x7000000) {
    av_log(param_1,0x10,"unsupported version\n");
    return 0xbebbb1b7;
  }
  if (uVar11 < uVar3 || uVar3 < 100) {
    av_log(param_1,0x10,"invalid header size\n");
    return 0xbebbb1b7;
  }
  uVar12 = puVar10[2];
  uVar7 = puVar10[4];
  uVar4 = puVar10[3];
  *(uint *)(param_1 + 0x78) =
       uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 | uVar7 >> 0x18;
  uVar8 = uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 | (uVar12 >> 0x10 & 0xff) << 8 |
          uVar12 >> 0x18;
  uVar7 = puVar10[5];
  uVar5 = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 | uVar4 >> 0x18;
  *(uint *)(param_1 + 0x7c) =
       uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 | uVar7 >> 0x18;
  uVar4 = puVar10[0xd];
  uVar7 = puVar10[9];
  uVar13 = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 | uVar4 >> 0x18
  ;
  uVar4 = puVar10[10];
  uVar16 = uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 | uVar7 >> 0x18
  ;
  uVar12 = puVar10[6];
  uVar21 = puVar10[7];
  uVar14 = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 | uVar4 >> 0x18
  ;
  uVar26 = puVar10[0xb];
  uVar7 = puVar10[0xe];
  uVar4 = uVar26 << 0x18 | (uVar26 >> 8 & 0xff) << 0x10 | (uVar26 >> 0x10 & 0xff) << 8;
  uVar20 = uVar4 | uVar26 >> 0x18;
  uVar24 = uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 | uVar7 >> 0x18
  ;
  uVar7 = puVar10[8];
  uVar27 = puVar10[0x10];
  uVar25 = uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 | (uVar12 >> 0x10 & 0xff) << 8 |
           uVar12 >> 0x18;
  uVar18 = uVar21 << 0x18 | (uVar21 >> 8 & 0xff) << 0x10 | (uVar21 >> 0x10 & 0xff) << 8 |
           uVar21 >> 0x18;
  uVar12 = puVar10[0xf];
  uVar28 = uVar27 << 0x18 | (uVar27 >> 8 & 0xff) << 0x10 | (uVar27 >> 0x10 & 0xff) << 8 |
           uVar27 >> 0x18;
  uVar21 = puVar10[0xc];
  uVar17 = uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 | uVar7 >> 0x18
  ;
  uVar22 = uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 | (uVar12 >> 0x10 & 0xff) << 8 |
           uVar12 >> 0x18;
  uVar19 = uVar21 << 0x18 | (uVar21 >> 8 & 0xff) << 0x10 | (uVar21 >> 0x10 & 0xff) << 8 |
           uVar21 >> 0x18;
  uVar7 = puVar10[0x13];
  uVar23 = uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 | uVar7 >> 0x18
  ;
  av_log(param_1,0x30,"pixformat %u, pixdepth %u, bunit %u, bitorder %u, bpad %u\n",uVar8,uVar5,
         uVar17,uVar16,uVar14);
  uVar21 = uVar18;
  uVar27 = uVar19;
  uVar29 = uVar25;
  av_log(param_1,0x30,"vclass %u, ncolors %u, bpp %u, be %u, lsize %u, xoffset %u\n",uVar13,uVar23,
         uVar20,uVar18,uVar19,uVar25);
  uVar7 = uVar22;
  uVar12 = uVar28;
  av_log(param_1,0x30,"red %0x, green %0x, blue %0x\n",uVar24,uVar22,uVar28);
  if (2 < uVar8) {
    av_log(param_1,0x10,"invalid pixmap format\n",uVar8,uVar7,uVar12,uVar21,uVar27,uVar29);
    return 0xbebbb1b7;
  }
  if (0x1f < uVar5 - 1) {
    av_log(param_1,0x10,"invalid pixmap depth\n",uVar5 - 1,uVar7,uVar12,uVar21,uVar27,uVar29);
    return 0xbebbb1b7;
  }
  if (uVar25 != 0) {
    avpriv_request_sample(param_1,"xoffset %u",uVar25);
    return 0xbaa8beb0;
  }
  if (1 < uVar18) {
    av_log(param_1,0x10,"invalid byte order\n",uVar18,uVar7,uVar12,uVar21,uVar27,uVar29);
    return 0xbebbb1b7;
  }
  if (1 < uVar16) {
    av_log(param_1,0x10,"invalid bitmap bit order\n",uVar16,uVar7,uVar12,uVar21,uVar27,uVar29);
    return 0xbebbb1b7;
  }
  uVar16 = uVar17 - 8 & 0xfffffff7;
  if (uVar17 != 0x20 && uVar16 != 0) {
    av_log(param_1,0x10,"invalid bitmap unit\n",uVar16,uVar7,uVar12,uVar21,uVar27,uVar29);
    return 0xbebbb1b7;
  }
  uVar16 = uVar14 - 8 & 0xfffffff7;
  if (uVar14 != 0x20 && uVar16 != 0) {
    av_log(param_1,0x10,"invalid bitmap scan-line pad\n",uVar16,uVar7,uVar12,uVar21,uVar27,uVar29);
    return 0xbebbb1b7;
  }
  uVar16 = uVar20 - 1;
  if (0x1f < uVar16) {
    av_log(param_1,0x10,"invalid bits per pixel\n",uVar16,uVar7,uVar12,uVar21,uVar27,uVar29);
    return 0xbebbb1b7;
  }
  if (0x100 < uVar23) {
    av_log(param_1,0x10,"invalid number of entries in colormap\n",uVar16,uVar7,uVar12,uVar21,uVar27,
           uVar29);
    return 0xbebbb1b7;
  }
  uVar16 = av_image_check_size(*(undefined4 *)(param_1 + 0x78),*(undefined4 *)(param_1 + 0x7c),0);
  if ((int)uVar16 < 0) {
    return uVar16;
  }
  uVar16 = *(int *)(param_1 + 0x78) * uVar20 + (uVar14 - 1);
  uVar14 = -uVar14 & uVar16;
  if (uVar19 < uVar14 >> 3) {
    av_log(param_1,0x10,"invalid bytes per scan-line\n",uVar16,uVar7,uVar12,uVar21,uVar27,uVar29);
    return 0xbebbb1b7;
  }
  iVar15 = uVar23 * 0xc;
  __src = (void *)((int)puVar10 + uVar3);
  if (uVar11 - uVar3 < *(int *)(param_1 + 0x7c) * uVar19 + iVar15) {
    av_log(param_1,0x10,"input buffer too small\n",uVar11 - uVar3,uVar7,uVar12,uVar21,uVar27,uVar29)
    ;
    return 0xbebbb1b7;
  }
  if (uVar8 != 2) {
    avpriv_report_missing_feature(param_1,"Pixmap format %u",uVar8);
    return 0xbaa8beb0;
  }
  *(undefined4 *)(param_1 + 0x8c) = 0xffffffff;
  if (uVar13 < 4) {
    if (1 < uVar13) {
      if (uVar20 != 8) goto LAB_003e5bec;
      *(undefined4 *)(param_1 + 0x8c) = 0xb;
      goto LAB_003e5ca6;
    }
    if (uVar20 != 1 && uVar20 != 8) {
      return 0xbebbb1b7;
    }
    if (uVar5 == 1) {
      *(undefined4 *)(param_1 + 0x8c) = 9;
      goto LAB_003e5ca6;
    }
    if (uVar5 != 8) goto LAB_003e5bec;
  }
  else {
    if (1 < uVar13 - 4) {
      av_log(param_1,0x10,"invalid visual class\n",uVar13 - 4,uVar7,uVar12,uVar21,uVar27,uVar29);
      return 0xbebbb1b7;
    }
    if ((uVar4 | uVar26 >> 0x18 & 0xfffffff7) != 0x10 && uVar20 != 0x20) {
      return 0xbebbb1b7;
    }
    if (uVar5 != 0xf || uVar20 != 0x10) {
      if (uVar5 == 0x10 && uVar20 == 0x10) {
        if (uVar24 == 0xf800) {
          if (uVar28 != 0x1f || uVar22 != 0x7e0) goto LAB_003e5bec;
          __src = (void *)((int)__src + iVar15);
          if (uVar18 == 0) {
            *(undefined4 *)(param_1 + 0x8c) = 0x2c;
          }
          else {
            *(undefined4 *)(param_1 + 0x8c) = 0x2b;
          }
        }
        else {
          if (uVar28 != 0xf800 || (uVar22 != 0x7e0 || uVar24 != 0x1f)) goto LAB_003e5bec;
          __src = (void *)((int)__src + iVar15);
          if (uVar18 == 0) {
            *(undefined4 *)(param_1 + 0x8c) = 0x30;
          }
          else {
            *(undefined4 *)(param_1 + 0x8c) = 0x2f;
          }
        }
        goto LAB_003e5ca6;
      }
      if (uVar20 != 0x18) {
        if (uVar20 == 0x20) {
          if (uVar24 == 0xff0000) {
            if (uVar28 != 0xff || uVar22 != 0xff00) goto LAB_003e5bec;
            __src = (void *)((int)__src + iVar15);
            if (uVar18 == 0) {
              *(undefined4 *)(param_1 + 0x8c) = 0x1e;
            }
            else {
              *(undefined4 *)(param_1 + 0x8c) = 0x1b;
            }
          }
          else {
            if (uVar28 != 0xff0000 || (uVar22 != 0xff00 || uVar24 != 0xff)) goto LAB_003e5bec;
            __src = (void *)((int)__src + iVar15);
            if (uVar18 == 0) {
              *(undefined4 *)(param_1 + 0x8c) = 0x1c;
            }
            else {
              *(undefined4 *)(param_1 + 0x8c) = 0x1d;
            }
          }
          goto LAB_003e5ca6;
        }
        goto LAB_003e5bec;
      }
      if (uVar24 == 0xff0000) {
        if (uVar28 != 0xff || uVar22 != 0xff00) goto LAB_003e5bec;
        if (uVar18 != 0) goto LAB_003e5f46;
      }
      else {
        if (uVar28 != 0xff0000 || (uVar22 != 0xff00 || uVar24 != 0xff)) goto LAB_003e5bec;
        if (uVar18 == 0) {
LAB_003e5f46:
          __src = (void *)((int)__src + iVar15);
          *(undefined4 *)(param_1 + 0x8c) = 2;
          goto LAB_003e5ca6;
        }
      }
      __src = (void *)((int)__src + iVar15);
      *(undefined4 *)(param_1 + 0x8c) = 3;
      goto LAB_003e5ca6;
    }
    if (uVar24 != 0x7c00) {
      if (uVar28 == 0x7c00 && (uVar24 == 0x1f && uVar22 == 0x3e0)) {
        __src = (void *)((int)__src + iVar15);
        if (uVar18 == 0) {
          *(undefined4 *)(param_1 + 0x8c) = 0x32;
        }
        else {
          *(undefined4 *)(param_1 + 0x8c) = 0x31;
        }
        goto LAB_003e5ca6;
      }
LAB_003e5bec:
      avpriv_request_sample
                (param_1,"Unknown file: bpp %u, pixdepth %u, vclass %u",uVar20,uVar5,uVar13);
      return 0xbaa8beb0;
    }
    if (uVar28 != 0x1f || uVar22 != 0x3e0) goto LAB_003e5bec;
    __src = (void *)((int)__src + iVar15);
    if (uVar18 != 0) {
      *(undefined4 *)(param_1 + 0x8c) = 0x2d;
      goto LAB_003e5ca6;
    }
    uVar5 = 0x2e;
  }
  *(uint *)(param_1 + 0x8c) = uVar5;
LAB_003e5ca6:
  uVar3 = FUN_00340694(param_1,param_2,0);
  if ((int)uVar3 < 0) {
    return uVar3;
  }
  iVar6 = *(int *)(param_1 + 0x8c);
  param_2[0x15] = 1;
  param_2[0x16] = 1;
  if ((iVar6 == 0xb) && (puVar10 = (uint *)param_2[1], uVar23 != 0)) {
    puVar1 = puVar10;
    pvVar9 = __src;
    do {
      puVar2 = puVar1 + 1;
      *puVar1 = (uint)*(byte *)((int)pvVar9 + 6) << 8 | (uint)*(byte *)((int)pvVar9 + 4) << 0x10 |
                (uint)*(byte *)((int)pvVar9 + 8);
      puVar1 = puVar2;
      pvVar9 = (void *)((int)pvVar9 + 0xc);
    } while (puVar10 + uVar23 != puVar2);
    __src = (void *)((int)__src + iVar15);
  }
  pvVar9 = (void *)*param_2;
  if (0 < *(int *)(param_1 + 0x7c)) {
    iVar15 = 0;
    do {
      iVar15 = iVar15 + 1;
      pvVar9 = memcpy(pvVar9,__src,uVar14 >> 3);
      __src = (void *)((int)__src + uVar19);
      pvVar9 = (void *)((int)pvVar9 + param_2[8]);
    } while (iVar15 < *(int *)(param_1 + 0x7c));
  }
  *param_3 = 1;
  return uVar11;
}
