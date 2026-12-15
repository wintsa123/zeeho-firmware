// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_log、FUN_003409a8、av_lzo1x_decode、uncompress、memcpy，使用字符串 "coded frame too small "，根据条件分支处理，包含循环遍历。
// 名称：FUN_000b25fc
// 地址：0xb25fc
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

uint FUN_000b25fc(int param_1,undefined4 param_2,undefined4 *param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar5;
  char *pcVar4;
  void *pvVar6;
  char *pcVar7;
  undefined4 *puVar8;
  uint uVar9;
  int *piVar10;
  int iVar11;
  char *pcVar12;
  byte *pbVar13;
  void *__src;
  size_t __n;
  int iVar14;
  undefined4 local_30;
  int local_2c [2];

  uVar9 = *(uint *)(param_4 + 0x1c);
  pbVar13 = *(byte **)(param_4 + 0x18);
  puVar8 = *(undefined4 **)(param_1 + 0x3c);
  if ((int)uVar9 < 2) {
    uVar1 = 0xbebbb1b7;
    av_log(param_1,0x10,"coded frame too small\n");
  }
  else {
    uVar1 = FUN_003409a8(param_1,*puVar8);
    if (-1 < (int)uVar1) {
      if ((*pbVar13 & 0xe) == 0) {
        local_30 = puVar8[4];
        local_2c[0] = uVar9 - 2;
        iVar2 = av_lzo1x_decode(puVar8[5],&local_30,pbVar13 + 2,local_2c);
        if (iVar2 != 0) {
          av_log(param_1,0x10,"error during lzo decompression\n");
        }
      }
      else {
        if ((*pbVar13 & 0xf) >> 1 != 1) {
          av_log(param_1,0x10,"unknown compression\n");
          return 0xbebbb1b7;
        }
        local_2c[0] = puVar8[4];
        iVar2 = uncompress(puVar8[5],local_2c,pbVar13 + 2,uVar9 - 2);
        if (iVar2 != 0) {
          av_log(param_1,0x10,"error during zlib decompression\n");
        }
      }
      if ((*pbVar13 & 1) == 0) {
        piVar10 = (int *)*puVar8;
        iVar14 = puVar8[1];
        iVar11 = puVar8[2];
        iVar2 = iVar11 + -1;
        piVar10[0x15] = *pbVar13 & 1;
        piVar10[0x16] = 2;
        pcVar12 = (char *)(piVar10[8] * iVar2 + *piVar10);
        pcVar7 = (char *)puVar8[5];
        if ((iVar11 != 0) && (iVar14 != 0)) {
          while( true ) {
            pcVar3 = pcVar12;
            pcVar5 = pcVar7;
            do {
              pcVar4 = pcVar5 + 1;
              *pcVar3 = *pcVar5 + *pcVar3;
              pcVar3 = pcVar3 + 1;
              pcVar5 = pcVar4;
            } while (pcVar4 != pcVar7 + iVar14);
            pcVar7 = pcVar7 + (iVar14 + 3U & 0xfffffffc);
            pcVar12 = pcVar12 + -piVar10[8];
            if (iVar2 == 0) break;
            iVar2 = iVar2 + -1;
          }
          piVar10 = (int *)*puVar8;
        }
      }
      else {
        piVar10 = (int *)*puVar8;
        __n = puVar8[1];
        iVar2 = puVar8[2];
        __src = (void *)puVar8[5];
        iVar11 = iVar2 + -1;
        piVar10[0x15] = 1;
        piVar10[0x16] = 1;
        pvVar6 = (void *)(piVar10[8] * iVar11 + *piVar10);
        if (iVar2 != 0) {
          while( true ) {
            pvVar6 = memcpy(pvVar6,__src,__n);
            pvVar6 = (void *)((int)pvVar6 - piVar10[8]);
            if (iVar11 == 0) break;
            iVar11 = iVar11 + -1;
            __src = (void *)((int)__src + (__n + 3 & 0xfffffffc));
          }
          piVar10 = (int *)*puVar8;
        }
      }
      *param_3 = 1;
      uVar1 = av_frame_ref(param_2,piVar10);
      uVar9 = uVar9 & ~((int)uVar1 >> 0x20);
      if ((int)uVar1 < 0) {
        uVar9 = uVar1;
      }
      return uVar9;
    }
  }
  return uVar1;
}
