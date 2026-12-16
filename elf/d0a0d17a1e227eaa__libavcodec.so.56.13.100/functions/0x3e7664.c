// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_log、avpriv_request_sample、inflateReset、av_realloc_f、FUN_003e7d00，使用字符串 "Flags=%X ver=%i.%i comp=%i fmt=%i blk=%ix%i "，并访问全局量 LAB_003e798a，根据条件分支处理。
// 名称：FUN_003e7664
// 地址：0x3e7664
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_003e7664(int param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  byte *pbVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;

  pbVar9 = *(byte **)(param_4 + 0x18);
  iVar8 = *(int *)(param_1 + 0x3c);
  iVar11 = *(int *)(param_4 + 0x1c);
  uVar6 = (uint)*pbVar9;
  *(uint *)(iVar8 + 0x328) = uVar6;
  if ((int)(uVar6 << 0x1f) < 0) {
    *(undefined4 *)(iVar8 + 0x37c) = 0;
    uVar5 = (uint)pbVar9[3];
    uVar12 = (uint)pbVar9[1];
    uVar14 = (uint)pbVar9[2];
    *(uint *)(iVar8 + 0x324) = uVar5;
    uVar15 = (uint)pbVar9[4];
    *(uint *)(iVar8 + 800) = uVar15;
    uVar17 = (uint)pbVar9[5];
    *(uint *)(iVar8 + 0x330) = uVar17;
    uVar7 = (uint)pbVar9[6];
    *(undefined4 *)(iVar8 + 0x380) = 0;
    *(uint *)(iVar8 + 0x334) = uVar7;
    uVar13 = uVar12;
    uVar16 = uVar14;
    av_log(param_1,0x30,"Flags=%X ver=%i.%i comp=%i fmt=%i blk=%ix%i\n",uVar6,uVar12,uVar14,uVar5,
           uVar15,uVar17,uVar7);
    if (uVar14 != 1 || uVar12 != 0) {
      avpriv_request_sample(param_1,"Version %i.%i",uVar12,uVar14);
      return -0x45574150;
    }
    if ((*(int *)(iVar8 + 0x330) == 0) || (*(int *)(iVar8 + 0x334) == 0)) {
      avpriv_request_sample(param_1,"Block size %ix%i");
      return -0x45574150;
    }
    if (1 < *(uint *)(iVar8 + 0x324)) {
      avpriv_request_sample(param_1,"Compression type %i");
      return -0x45574150;
    }
    iVar1 = *(int *)(iVar8 + 800);
    if (iVar1 < 7) {
      if (iVar1 < 5) {
        if (iVar1 != 4) goto LAB_003e798a;
        uVar2 = *(undefined4 *)(iVar8 + 0x318);
        *(undefined4 *)(iVar8 + 4) = 8;
        *(undefined1 **)(iVar8 + 0x380) = &LAB_003e7400_1;
        *(undefined4 *)(param_1 + 0x8c) = 0xb;
        *(undefined4 *)(iVar8 + 0x32c) = uVar2;
      }
      else {
        iVar10 = *(int *)(iVar8 + 0x318);
        if (iVar1 == 5) {
          uVar2 = 0x2e;
        }
        else {
          uVar2 = 0x2c;
        }
        *(undefined1 **)(iVar8 + 0x380) = &LAB_003e7214_1;
        *(undefined4 *)(iVar8 + 4) = 0x10;
        *(undefined4 *)(param_1 + 0x8c) = uVar2;
        *(int *)(iVar8 + 0x32c) = iVar10 << 1;
      }
    }
    else {
      if (iVar1 != 8) {
LAB_003e798a:
        *(undefined4 *)(iVar8 + 0x380) = 0;
        avpriv_request_sample(param_1,"Format %i");
        return -0x45574150;
      }
      iVar1 = *(int *)(iVar8 + 0x318);
      *(undefined4 *)(iVar8 + 4) = 0x20;
      *(undefined1 **)(iVar8 + 0x380) = &LAB_003e7008_1;
      *(undefined4 *)(param_1 + 0x8c) = 0x12a;
      *(int *)(iVar8 + 0x32c) = iVar1 << 2;
    }
    iVar1 = inflateReset(iVar8 + 0x344);
    if (iVar1 != 0) {
      av_log(param_1,0x10,"Inflate reset error: %d\n",iVar1,uVar13,uVar16,uVar5,uVar15,uVar17,uVar7)
      ;
      return -0x4e4b4e55;
    }
    uVar13 = *(uint *)(iVar8 + 4);
    uVar6 = uVar13 & ~((int)uVar13 >> 0x20);
    if ((int)uVar13 < 0) {
      uVar6 = uVar13 + 7;
    }
    uVar2 = av_realloc_f(*(undefined4 *)(iVar8 + 0x314),
                         *(int *)(param_1 + 0x7c) * *(int *)(param_1 + 0x78),(int)uVar6 >> 3);
    uVar13 = *(uint *)(iVar8 + 4);
    iVar1 = *(int *)(param_1 + 0x78);
    iVar10 = *(int *)(param_1 + 0x7c);
    uVar6 = uVar13 & ~((int)uVar13 >> 0x20);
    if ((int)uVar13 < 0) {
      uVar6 = uVar13 + 7;
    }
    *(undefined4 *)(iVar8 + 0x314) = uVar2;
    iVar1 = av_realloc_f(*(undefined4 *)(iVar8 + 0x310),iVar10 * iVar1,(int)uVar6 >> 3);
    *(int *)(iVar8 + 0x310) = iVar1;
    uVar2 = FUN_003e7d00(*(int *)(iVar8 + 0x318) + *(int *)(iVar8 + 0x330) + -1);
    *(undefined4 *)(iVar8 + 0x338) = uVar2;
    uVar2 = FUN_003e7d00(*(int *)(iVar8 + 0x31c) + *(int *)(iVar8 + 0x334) + -1);
    *(undefined4 *)(iVar8 + 0x33c) = uVar2;
    if (*(void **)(iVar8 + 0x314) == (void *)0x0 || iVar1 == 0) {
      return -0xc;
    }
    uVar16 = *(uint *)(iVar8 + 4);
    pbVar9 = pbVar9 + 7;
    uVar13 = iVar11 - 7;
    uVar6 = uVar16 & ~((int)uVar16 >> 0x20);
    if ((int)uVar16 < 0) {
      uVar6 = uVar16 + 7;
    }
    memset(*(void **)(iVar8 + 0x314),0,
           ((int)uVar6 >> 3) * *(int *)(param_1 + 0x7c) * *(int *)(param_1 + 0x78));
    uVar16 = *(uint *)(iVar8 + 4);
    uVar6 = uVar16 + 7 & (int)uVar16 >> 0x20;
    if (uVar16 < 0xfffffff9) {
      uVar6 = uVar16;
    }
    memset(*(void **)(iVar8 + 0x310),0,
           ((int)uVar6 >> 3) * *(int *)(param_1 + 0x7c) * *(int *)(param_1 + 0x78));
    *(undefined1 **)(iVar8 + 0x37c) = &LAB_003e7618_1;
  }
  else {
    pbVar9 = pbVar9 + 1;
    uVar13 = iVar11 - 1;
    if (*(int *)(iVar8 + 0x37c) == 0) {
      av_log(param_1,0x10,"Error! Got no format or no keyframe!\n");
      return -0x41444e49;
    }
  }
  iVar1 = FUN_00340694(param_1,param_2,0);
  if (iVar1 < 0) {
    return iVar1;
  }
  if (*(int *)(iVar8 + 0x324) == 0) {
    if (*(uint *)(iVar8 + 8) < uVar13) {
      av_log(param_1,0x10,"Buffer too small\n");
      return -0x41444e49;
    }
    memcpy(*(void **)(iVar8 + 0xc),pbVar9,uVar13);
  }
  else {
    *(undefined4 *)(iVar8 + 0x358) = 0;
    *(undefined4 *)(iVar8 + 0x34c) = 0;
    *(undefined4 *)(iVar8 + 0x350) = *(undefined4 *)(iVar8 + 0xc);
    *(byte **)(iVar8 + 0x344) = pbVar9;
    *(uint *)(iVar8 + 0x348) = uVar13;
    *(undefined4 *)(iVar8 + 0x354) = *(undefined4 *)(iVar8 + 8);
    uVar6 = inflate(iVar8 + 0x344,2);
    if (1 < uVar6) {
      av_log(param_1,0x10,"inflate error %d\n",uVar6);
      return -0x41444e49;
    }
    *(undefined4 *)(iVar8 + 0x340) = *(undefined4 *)(iVar8 + 0x358);
  }
  if ((*(uint *)(iVar8 + 0x328) & 1) == 0) {
    iVar1 = *(int *)(iVar8 + 0x340);
    param_2[0x15] = 0;
    param_2[0x16] = 2;
    if (iVar1 != 0) {
      (**(code **)(iVar8 + 0x380))(iVar8);
    }
  }
  else {
    pcVar3 = *(code **)(iVar8 + 0x37c);
    param_2[0x15] = 1;
    param_2[0x16] = 1;
    (*pcVar3)(iVar8);
  }
  iVar1 = *(int *)(iVar8 + 800);
  uVar2 = *param_2;
  uVar4 = *(undefined4 *)(iVar8 + 0x314);
  if (iVar1 < 7) {
    if (iVar1 < 5) {
      if (iVar1 != 4) goto LAB_003e779e;
      iVar10 = 0;
      iVar1 = iVar8;
      do {
        *(uint *)(param_2[1] + iVar10) =
             (uint)*(byte *)(iVar1 + 0x11) << 8 | (uint)*(byte *)(iVar1 + 0x10) << 0x10 |
             (uint)*(byte *)(iVar1 + 0x12) | 0xff000000;
        iVar10 = iVar10 + 4;
        iVar1 = iVar1 + 3;
      } while (iVar10 != 0x400);
    }
  }
  else if (iVar1 != 8) {
LAB_003e779e:
    av_log(param_1,0x10,"Cannot handle format %i\n");
    goto LAB_003e7736;
  }
  av_image_copy_plane(uVar2,param_2[8],uVar4,*(undefined4 *)(iVar8 + 0x32c),
                      *(undefined4 *)(iVar8 + 0x32c),*(undefined4 *)(iVar8 + 0x31c));
LAB_003e7736:
  uVar2 = *(undefined4 *)(iVar8 + 0x310);
  *(undefined4 *)(iVar8 + 0x310) = *(undefined4 *)(iVar8 + 0x314);
  *(undefined4 *)(iVar8 + 0x314) = uVar2;
  *param_3 = 1;
  return iVar11;
}
