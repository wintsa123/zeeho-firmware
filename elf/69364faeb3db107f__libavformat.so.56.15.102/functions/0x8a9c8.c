// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 strcmp、av_log、strtol、strlen、av_malloc，使用字符串 "sampling"，并访问全局量 LAB_0008ac06，根据条件分支处理。
// 名称：FUN_0008a9c8
// 地址：0x8a9c8
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_0008a9c8(undefined4 param_1,int param_2,uint *param_3,char *param_4,char *param_5)

{
  bool bVar1;
  int iVar2;
  size_t sVar3;
  uint *puVar4;
  uint uVar5;
  long lVar6;
  uint uVar7;
  undefined1 *puVar8;
  byte *pbVar9;
  undefined4 uVar10;
  byte *__src;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint __n;
  int iVar14;
  byte *pbVar15;

  iVar12 = *(int *)(param_2 + 8);
  iVar2 = strcmp(param_4,"sampling");
  if (iVar2 == 0) {
    iVar2 = strcmp(param_5,"YCbCr-4:2:0");
    if (iVar2 == 0) {
      *(undefined4 *)(iVar12 + 0x8c) = 0;
      return 0;
    }
    iVar2 = strcmp(param_5,"YCbCr-4:4:2");
    if (iVar2 == 0) {
      *(undefined4 *)(iVar12 + 0x8c) = 4;
      return 0;
    }
    iVar2 = strcmp(param_5,"YCbCr-4:4:4");
    if (iVar2 == 0) {
      *(undefined4 *)(iVar12 + 0x8c) = 5;
      return 0;
    }
    av_log(param_1,0x10,"Unsupported pixel format %s\n",param_4);
    return 0xbebbb1b7;
  }
  iVar2 = strcmp(param_4,"width");
  if (iVar2 == 0) {
    lVar6 = strtol(param_5,(char **)0x0,10);
    *(long *)(iVar12 + 0x78) = lVar6;
    return 0;
  }
  iVar2 = strcmp(param_4,"height");
  if (iVar2 == 0) {
    lVar6 = strtol(param_5,(char **)0x0,10);
    *(long *)(iVar12 + 0x7c) = lVar6;
    return 0;
  }
  iVar2 = strcmp(param_4,"delivery-method");
  if ((iVar2 == 0) || (iVar2 = strcmp(param_4,"configuration-uri"), iVar2 == 0)) {
    return 0xbaa8beb0;
  }
  iVar2 = strcmp(param_4,"configuration");
  if (iVar2 != 0) {
    return 0;
  }
  sVar3 = strlen(param_5);
  iVar2 = (sVar3 >> 2) * 3 + 4;
  puVar4 = (uint *)av_malloc(iVar2);
  if (puVar4 == (uint *)0x0) {
    uVar10 = 0xfffffff4;
    av_log(param_1,0x10,"Out of memory while decoding SDP configuration.\n");
    goto LAB_0008ac06;
  }
  iVar2 = av_base64_decode(puVar4,param_5,iVar2);
  pbVar15 = (byte *)((int)puVar4 + iVar2);
  if (iVar2 < 9) {
    av_log(iVar12,0x10,"Invalid %td byte packed header.",iVar2);
    uVar10 = 0xbebbb1b7;
    goto LAB_0008ac06;
  }
  __src = (byte *)((int)puVar4 + 9);
  uVar5 = *puVar4;
  __n = (*(ushort *)((int)puVar4 + 7) & 0xff) << 8 | (uint)(*(ushort *)((int)puVar4 + 7) >> 8);
  uVar5 = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 | uVar5 >> 0x18;
  *param_3 = (uint)*(byte *)((int)puVar4 + 5) << 8 | (uint)(byte)puVar4[1] << 0x10 |
             (uint)*(byte *)((int)puVar4 + 6);
  if (__src < pbVar15) {
    uVar7 = 0;
    pbVar9 = __src;
    do {
      __src = pbVar9 + 1;
      uVar7 = (*pbVar9 & 0x7f) + uVar7 * 0x80;
      if ((*pbVar9 & 0x80) == 0) {
        if (__src < pbVar15) {
          uVar13 = 0;
          pbVar9 = __src;
          goto LAB_0008ab48;
        }
        bVar1 = 3 < uVar7;
        goto LAB_0008ac38;
      }
      pbVar9 = __src;
    } while (pbVar15 != __src);
  }
  bVar1 = false;
  uVar7 = 0;
  goto LAB_0008ac38;
  while (pbVar9 = __src, __src != pbVar15) {
LAB_0008ab66:
    __src = pbVar9 + 1;
    uVar11 = (*pbVar9 & 0x7f) + uVar11 * 0x80;
    if ((*pbVar9 & 0x80) == 0) {
      if (uVar7 < 4) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      goto LAB_0008ab82;
    }
  }
LAB_0008ac22:
  uVar11 = 0;
  bVar1 = 3 < uVar7;
  goto LAB_0008ab82;
  while (pbVar9 = __src, pbVar15 != __src) {
LAB_0008ab48:
    __src = pbVar9 + 1;
    uVar13 = (*pbVar9 & 0x7f) + uVar13 * 0x80;
    if ((*pbVar9 & 0x80) == 0) {
      uVar11 = 0;
      pbVar9 = __src;
      if (pbVar15 <= __src) goto LAB_0008ac22;
      goto LAB_0008ab66;
    }
  }
  if (uVar7 < 4) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
LAB_0008ac38:
  uVar11 = 0;
  uVar13 = 0;
LAB_0008ab82:
  if (uVar5 != 1) {
    bVar1 = true;
  }
  if (bVar1) {
    av_log(iVar12,0x10,"Unimplemented number of headers: %d packed headers, %d headers\n",uVar5,
           uVar7);
    uVar10 = 0xbaa8beb0;
  }
  else {
    uVar5 = uVar13;
    if (uVar13 <= __n) {
      uVar5 = (int)pbVar15 - (int)__src;
    }
    if ((__n == uVar5) && (uVar11 <= __n - uVar13)) {
      iVar14 = __n + 0x23 + __n / 0xff;
      iVar2 = FUN_0009f3a4(iVar12,iVar14,__n * -0x7f7f7f7f);
      if (iVar2 == 0) {
        puVar8 = *(undefined1 **)(iVar12 + 0x60) + 1;
        **(undefined1 **)(iVar12 + 0x60) = 2;
        iVar2 = av_xiphlacing(puVar8,uVar13);
        puVar8 = puVar8 + iVar2;
        iVar2 = av_xiphlacing(puVar8,uVar11);
        puVar8 = puVar8 + iVar2;
        memcpy(puVar8,__src,__n);
        iVar2 = (int)(puVar8 + __n) - *(int *)(iVar12 + 0x60);
        *(int *)(iVar12 + 100) = iVar2;
        memset(puVar8 + __n,0,iVar14 - iVar2);
        uVar10 = 0;
      }
      else {
        uVar10 = 0xfffffff4;
        av_log(iVar12,0x10,"Out of memory\n");
      }
    }
    else {
      uVar10 = 0xbebbb1b7;
      av_log(iVar12,0x10,"Bad packed header lengths (%d,%d,%td,%d)\n",uVar13,uVar11,
             (int)pbVar15 - (int)__src,__n);
    }
  }
LAB_0008ac06:
  av_free(puVar4);
  return uVar10;
}
