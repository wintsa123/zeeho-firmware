// 功能：内部函数：中止执行流程或报告断言失败；调用 FUN_002430d4、FUN_0028266c、FUN_00282284、av_log、av_fast_padded_malloc，使用字符串 "encoded frame too large "，并访问全局量 LAB_0028780c，按多分支选择处理路径。
// 名称：FUN_002875d0
// 地址：0x2875d0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 FUN_002875d0(undefined4 param_1,undefined4 *param_2)

{
  byte bVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  bool bVar9;
  undefined1 uVar10;
  short sVar11;
  byte *pbVar12;
  int iVar13;
  short *psVar14;
  short extraout_r1;
  uint *puVar15;
  undefined4 uVar16;
  int iVar17;
  int extraout_r1_00;
  uint uVar18;
  int extraout_r1_01;
  int extraout_r1_02;
  int iVar19;
  int *piVar20;
  int iVar21;
  undefined4 uVar22;
  undefined1 *puVar23;
  int iVar24;
  uint uVar25;
  int iVar26;
  byte *pbVar27;
  byte *pbVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  byte *pbVar32;
  byte *pbVar33;
  byte *pbVar34;
  byte *pbVar35;
  undefined4 uVar36;
  undefined1 *puVar37;
  byte *pbVar38;
  uint uVar39;
  uint uVar40;
  int iVar41;
  byte *pbVar42;
  int iVar43;
  int iVar44;
  byte *pbVar45;
  int *piVar46;
  uint *puVar47;
  byte *pbVar48;
  void *pvVar49;
  int iVar50;
  undefined4 *puVar51;
  code *pcVar52;
  uint *puVar53;
  uint uVar54;
  int iVar55;
  uint uVar56;
  int *piVar57;
  byte *pbVar58;
  int iVar59;
  short *__src;
  undefined4 uVar60;
  byte *pbVar61;
  int iVar62;
  uint *puVar63;
  bool bVar64;
  undefined4 *puVar65;
  int local_874c;
  byte *local_8748;
  int local_8744;
  int local_8734;
  int local_8730;
  uint local_8728;
  byte *local_8714;
  int local_8710;
  int local_8704;
  uint local_8700;
  uint local_86e4;
  int local_86e0;
  uint local_86cc;
  uint local_86c8;
  int local_86c0;
  int local_86bc;
  int local_86b8;
  int local_86b4;
  int local_86a0;
  int iStack_869c;
  int iStack_8698;
  undefined4 local_8694;
  undefined1 *local_8690;
  undefined1 *puStack_868c;
  undefined1 *local_8688;
  undefined4 local_8684;
  undefined4 local_8680;
  undefined4 uStack_867c;
  undefined1 *local_8678;
  undefined1 *puStack_8674;
  undefined1 *local_8670;
  undefined4 local_866c;
  undefined4 uStack_8668;
  undefined4 local_8664;
  undefined1 *local_8660;
  undefined1 *local_865c;
  undefined1 *local_8658;
  undefined4 local_8654;
  undefined4 local_8650;
  undefined4 uStack_864c;
  undefined1 *local_8648;
  undefined1 *local_8644;
  undefined1 *local_8640;
  undefined4 local_863c;
  undefined4 uStack_8638;
  undefined4 local_8634;
  undefined1 *local_8630;
  undefined1 *puStack_862c;
  undefined1 *local_8628;
  undefined4 local_8624;
  undefined4 local_8620;
  undefined4 local_861c;
  undefined1 *local_8618;
  undefined1 *local_8614;
  short *local_8610;
  undefined4 local_860c;
  uint local_8608;
  uint local_8604 [8];
  uint uStack_85e4;
  uint local_85e0;
  uint uStack_85dc;
  void *local_85d8 [5];
  uint auStack_85c4 [27];
  undefined1 auStack_8558 [128];
  undefined1 auStack_84d8 [128];
  undefined1 auStack_8458 [128];
  undefined1 auStack_83d8 [128];
  undefined1 auStack_8358 [128];
  undefined1 auStack_82d8 [128];
  undefined1 auStack_8258 [128];
  undefined1 auStack_81d8 [128];
  undefined1 auStack_8158 [128];
  undefined1 auStack_80d8 [128];
  undefined1 auStack_8058 [128];
  int local_7fd8 [32];
  undefined1 auStack_7f58 [128];
  undefined1 auStack_7ed8 [128];
  undefined1 auStack_7e58 [128];
  undefined1 auStack_7dd8 [128];
  undefined1 auStack_7d58 [128];
  undefined1 auStack_7cd8 [128];
  undefined1 auStack_7c58 [128];
  undefined1 auStack_7bd8 [128];
  undefined1 auStack_7b58 [128];
  undefined1 auStack_7ad8 [128];
  undefined1 auStack_7a58 [128];
  undefined1 auStack_79d8 [3000];
  undefined1 auStack_6e20 [3000];
  undefined1 auStack_6268 [3000];
  undefined1 auStack_56b0 [3000];
  undefined1 auStack_4af8 [3000];
  undefined1 auStack_3f40 [3000];
  short asStack_3388 [8];
  undefined4 local_3378;
  undefined4 local_3374;
  undefined4 local_3370;
  undefined4 local_336c;
  undefined4 local_3368;
  undefined4 local_3364;
  undefined4 local_3360;
  undefined4 local_335c;
  undefined4 local_3078;
  undefined4 uStack_3074;
  undefined4 uStack_3070;
  undefined4 uStack_306c;
  undefined4 local_3068;
  undefined4 uStack_3064;
  undefined4 local_2c64;
  undefined4 local_2c60;
  undefined4 local_2c5c;
  undefined4 local_2c24;
  int local_2c00;
  undefined4 local_25c0;
  int local_25bc;
  undefined4 local_25b8;
  undefined4 local_25b4;
  undefined4 local_2598;
  undefined4 local_2594;
  undefined4 auStack_2578 [4];
  undefined4 local_2568;
  undefined4 uStack_2564;
  undefined4 uStack_2560;
  undefined4 uStack_255c;
  undefined4 local_2558;
  undefined4 uStack_2554;
  undefined4 uStack_2550;
  undefined4 uStack_254c;
  undefined4 uStack_22d4;
  int iStack_22d0;
  undefined4 uStack_1e40;
  undefined4 uStack_1e38;
  undefined4 uStack_1e34;
  undefined4 uStack_1e30;
  undefined4 uStack_1e2c;
  undefined4 local_1e28;
  undefined4 uStack_1e24;
  undefined4 uStack_1e20;
  int iStack_1d30;
  undefined4 uStack_1d2c;
  undefined4 local_1d20;
  undefined4 uStack_1d1c;
  undefined4 uStack_1d18;
  undefined4 uStack_1d14;
  undefined4 local_1d10;
  undefined4 uStack_1d0c;
  undefined4 local_1d08;
  undefined4 uStack_1d04;
  undefined4 uStack_1d00;
  undefined4 uStack_1cfc;
  undefined4 local_1cf8;
  undefined4 uStack_1cf4;
  undefined4 uStack_1c98;
  undefined4 uStack_1c0c;
  undefined4 uStack_1ba4;
  undefined1 auStack_19d8 [784];
  undefined4 local_16c8;
  undefined4 uStack_16c4;
  undefined4 uStack_16c0;
  undefined4 uStack_16bc;
  undefined4 local_16b8;
  undefined4 uStack_16b4;
  undefined4 local_12b4;
  undefined4 local_12b0;
  undefined4 local_12ac;
  undefined4 local_1274;
  int local_1250;
  int local_1238;
  undefined4 local_bb8;
  undefined4 uStack_bb4;
  undefined4 uStack_bb0;
  undefined4 uStack_bac;
  undefined4 local_ba8;
  undefined4 uStack_ba4;
  undefined4 uStack_ba0;
  undefined4 uStack_b9c;
  undefined4 local_924;
  undefined4 local_490;
  undefined4 local_488;
  undefined4 local_484;
  undefined4 local_480;
  undefined4 local_47c;
  undefined4 local_478;
  undefined4 local_474;
  undefined4 local_470;
  undefined4 local_46c;
  undefined4 local_370;
  undefined4 uStack_36c;
  undefined4 uStack_368;
  undefined4 uStack_364;
  undefined4 local_360;
  undefined4 uStack_35c;
  undefined4 local_358;
  undefined4 uStack_354;
  undefined4 uStack_350;
  undefined4 uStack_34c;
  undefined4 local_348;
  undefined4 uStack_344;
  undefined4 local_2e8;

  pbVar58 = (byte *)*param_2;
  iVar24 = 0x10 >> (*(uint *)(pbVar58 + 0x176c) & 0xff);
  pbVar12 = pbVar58 + 0x1560;
  puVar15 = (uint *)(pbVar58 + 0x6d8);
  FUN_002430d4();
  local_8664 = 0x20;
  local_8640 = auStack_4af8;
  local_8654 = 24000;
  local_863c = 24000;
  local_8658 = auStack_56b0;
  local_8650 = 0;
  uStack_864c = 0x20;
  local_8670 = auStack_6268;
  iStack_8698 = 0;
  uStack_8668 = 0;
  local_8688 = auStack_6e20;
  uStack_8638 = 0;
  local_8680 = 0;
  uStack_867c = 0x20;
  local_8684 = 24000;
  local_8694 = 0x20;
  local_866c = 24000;
  local_8628 = auStack_3f40;
  local_8624 = 24000;
  local_8634 = 0x20;
  local_8610 = asStack_3388;
  local_860c = 24000;
  iVar41 = *(int *)(pbVar58 + 0x318);
  local_861c = 0x20;
  uVar25 = *(uint *)(pbVar58 + 0x173c);
  *(int *)(pbVar58 + 0x156c) =
       ((*(int *)(pbVar58 + 0x31c) - iVar41) + 4) * 8 - *(int *)(pbVar58 + 0x314);
  pbVar58[0x1548] = 0;
  pbVar58[0x1549] = 0;
  pbVar58[0x154a] = 0;
  pbVar58[0x154b] = 0;
  pbVar58[0x1568] = 0;
  pbVar58[0x1569] = 0;
  pbVar58[0x156a] = 0;
  pbVar58[0x156b] = 0;
  pbVar58[0x1550] = 0;
  pbVar58[0x1551] = 0;
  pbVar58[0x1552] = 0;
  pbVar58[0x1553] = 0;
  pbVar58[0x1554] = 0;
  pbVar58[0x1555] = 0;
  pbVar58[0x1556] = 0;
  pbVar58[0x1557] = 0;
  pbVar58[0x1558] = 0;
  pbVar58[0x1559] = 0;
  pbVar58[0x155a] = 0;
  pbVar58[0x155b] = 0;
  pbVar58[0x155c] = 0;
  pbVar58[0x155d] = 0;
  pbVar58[0x155e] = 0;
  pbVar58[0x155f] = 0;
  pbVar12[0] = 0;
  pbVar12[1] = 0;
  pbVar12[2] = 0;
  pbVar12[3] = 0;
  pbVar58[0x1564] = 0;
  pbVar58[0x1565] = 0;
  pbVar58[0x1566] = 0;
  pbVar58[0x1567] = 0;
  puVar47 = (uint *)(pbVar58 + 0x6e8);
  local_8620 = 0;
  iVar26 = 0x80 << (uVar25 & 0xff);
  *(int *)(pbVar58 + 0x724) = iVar26;
  *(int *)(pbVar58 + 0x728) = iVar26;
  *(int *)(pbVar58 + 0x72c) = iVar26;
  *puVar15 = 0;
  *(undefined4 *)(pbVar58 + 0x6dc) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(pbVar58 + 0x6e0) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(pbVar58 + 0x6e4) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *puVar47 = 0;
  *(undefined4 *)(pbVar58 + 0x6ec) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  if (*(int *)(pbVar58 + 0x280) == 0x6c) {
    pbVar58[0x724] = 0x4e;
    pbVar58[0x725] = 0;
    pbVar58[0x726] = 0;
    pbVar58[0x727] = 0;
    pbVar58[0x728] = 0x49;
    pbVar58[0x729] = 0;
    pbVar58[0x72a] = 0;
    pbVar58[0x72b] = 0;
    pbVar58[0x72c] = 0x49;
    pbVar58[0x72d] = 0;
    pbVar58[0x72e] = 0;
    pbVar58[0x72f] = 0;
  }
  pbVar45 = pbVar58 + 0xe20;
  pbVar58[0x10b4] = 0;
  pbVar58[0x10b5] = 0;
  pbVar58[0x10b6] = 0;
  pbVar58[0x10b7] = 0;
  pbVar45[0] = 0;
  pbVar45[1] = 0;
  pbVar45[2] = 0;
  pbVar45[3] = 0;
  *(undefined4 *)(pbVar58 + 0xe24) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(pbVar58 + 0xe28) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(pbVar58 + 0xe2c) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pbVar48 = pbVar58 + 0x16e0;
  pbVar58[0xe30] = 0;
  pbVar58[0xe31] = 0;
  pbVar58[0xe32] = 0;
  pbVar58[0xe33] = 0;
  *(undefined4 *)(pbVar58 + 0xe34) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(pbVar58 + 0xe38) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(pbVar58 + 0xe3c) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pbVar58[0x171c] = 0;
  pbVar58[0x171d] = 0;
  pbVar58[0x171e] = 0;
  pbVar58[0x171f] = 0;
  pbVar58[0x1570] = 0;
  pbVar58[0x1571] = 0;
  pbVar58[0x1572] = 0;
  pbVar58[0x1573] = 0;
  local_8734 = *(int *)(pbVar58 + 0x328);
  pbVar58[0x1574] = 0;
  pbVar58[0x1575] = 0;
  pbVar58[0x1576] = 0;
  pbVar58[0x1577] = 0;
  iVar26 = *(int *)(pbVar58 + 0x32c);
  pbVar48[0] = 1;
  pbVar48[1] = 0;
  pbVar48[2] = 0;
  pbVar48[3] = 0;
  *(int *)(pbVar58 + 0x17a8) = iVar41;
  local_8690 = auStack_79d8;
  puStack_868c = auStack_79d8;
  local_8678 = local_8688;
  puStack_8674 = local_8688;
  local_8660 = auStack_6268;
  local_865c = auStack_6268;
  local_8648 = local_8658;
  local_8644 = local_8658;
  local_8630 = auStack_4af8;
  puStack_862c = auStack_4af8;
  local_8618 = local_8628;
  local_8614 = local_8628;
  if (local_8734 < iVar26) {
    pbVar27 = pbVar58 + 0x10ac;
    pbVar28 = pbVar58 + 0x10b0;
    do {
      uVar16 = *(undefined4 *)(pbVar58 + 0x788);
      pbVar27[0] = 0;
      pbVar27[1] = 0;
      pbVar27[2] = 0;
      pbVar27[3] = 0;
      *(int *)pbVar28 = local_8734;
      FUN_0028266c(pbVar58,uVar16);
      FUN_00282284(pbVar58);
      iVar26 = *(int *)(pbVar58 + 0x2c4);
      if (0 < iVar26) {
        local_8744 = 0;
LAB_0028780c:
        pvVar49 = *(void **)(pbVar58 + 0x318);
        iVar41 = *(int *)(pbVar58 + 0x2cc) * local_8734 + local_8744;
        iVar29 = ((*(int *)(pbVar58 + 0x31c) - (int)pvVar49) + 4) * 8 - *(int *)(pbVar58 + 0x314);
        uVar25 = (uint)*(ushort *)(*(int *)(pbVar58 + 0x10bc) + iVar41 * 2);
        local_86a0 = 0x7fffffff;
        if ((*(int *)(pbVar58 + 800) - (int)pvVar49) - (iVar29 >> 3) < 3000) {
          if (*(int *)(pbVar58 + 0x3b0) != 1) {
            iVar59 = *(int *)(pbVar58 + 0x254);
LAB_00287864:
            av_log(iVar59,0x10,"encoded frame too large\n");
            return 0xffffffff;
          }
          iVar59 = *(int *)(pbVar58 + 0x254);
          if (pvVar49 != *(void **)(*(int *)(iVar59 + 0x40) + 0x24)) goto LAB_00287864;
          uVar40 = *(uint *)(*(int *)(iVar59 + 0x40) + 0x28);
          iVar44 = *(int *)(pbVar58 + 0x1720);
          iVar29 = *(int *)(pbVar58 + 0x17a8);
          local_85d8[0] = (void *)0x0;
          local_7fd8[0] = 0;
          av_fast_padded_malloc(local_85d8,local_7fd8,iVar26 * 3000 + uVar40 + (uVar40 >> 2));
          if (local_85d8[0] == (void *)0x0) {
            local_8748 = *(byte **)(pbVar58 + 0x318);
            iVar59 = *(int *)(pbVar58 + 0x254);
            iVar26 = *(int *)(pbVar58 + 800) - (int)local_8748;
            iVar62 = *(int *)(pbVar58 + 0x31c) - (int)local_8748;
          }
          else {
            memcpy(local_85d8[0],*(void **)(*(int *)(*(int *)(pbVar58 + 0x254) + 0x40) + 0x24),
                   *(size_t *)(*(int *)(*(int *)(pbVar58 + 0x254) + 0x40) + 0x28));
            av_free(*(undefined4 *)(*(int *)(*(int *)(pbVar58 + 0x254) + 0x40) + 0x24));
            iVar59 = *(int *)(pbVar58 + 0x254);
            iVar62 = *(int *)(pbVar58 + 0x324);
            iVar26 = *(int *)(iVar59 + 0x40);
            *(void **)(iVar26 + 0x24) = local_85d8[0];
            *(int *)(iVar26 + 0x28) = local_7fd8[0];
            if (local_7fd8[0] * 8 <= iVar62) {
              av_log(0,0,"Assertion %s failed at %s:%d\n","8*buffer_size > s->size_in_bits",
                     "libavcodec/put_bits.h",0x4b);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            local_8748 = local_85d8[0];
            iVar62 = *(int *)(pbVar58 + 0x31c) - *(int *)(pbVar58 + 0x318);
            *(int *)(pbVar58 + 0x17a8) = (iVar29 - (int)pvVar49) + (int)local_85d8[0];
            *(int *)(pbVar58 + 0x324) = local_7fd8[0] << 3;
            *(void **)(pbVar58 + 0x318) = local_85d8[0];
            *(int *)(pbVar58 + 0x31c) = (int)local_85d8[0] + iVar62;
            *(int *)(pbVar58 + 800) = (int)local_85d8[0] + local_7fd8[0];
            *(int *)(pbVar58 + 0x1720) = (int)local_85d8[0] + (iVar44 - (int)pvVar49);
            iVar26 = local_7fd8[0];
          }
          iVar29 = (iVar62 + 4) * 8 - *(int *)(pbVar58 + 0x314);
          if (iVar26 - (iVar29 >> 3) < 3000) goto LAB_00287864;
        }
        else {
          iVar59 = *(int *)(pbVar58 + 0x254);
          local_8748 = pvVar49;
        }
        if ((*(int *)(pbVar58 + 0x1658) != 0) &&
           (((*(int *)(pbVar58 + 0x1690) - *(int *)(pbVar58 + 0x1688)) -
             (((*(int *)(pbVar58 + 0x168c) - *(int *)(pbVar58 + 0x1688)) + 4) * 8 -
              *(int *)(pbVar58 + 0x1684) >> 3) < 3000 ||
            ((*(int *)(pbVar58 + 0x1678) - *(int *)(pbVar58 + 0x1670)) -
             (((*(int *)(pbVar58 + 0x1674) - *(int *)(pbVar58 + 0x1670)) + 4) * 8 -
              *(int *)(pbVar58 + 0x166c) >> 3) < 3000)))) {
          av_log(iVar59,0x10,"encoded partitioned frame too large\n");
          return 0xffffffff;
        }
        pbVar42 = pbVar58 + 0x10c0;
        iVar26 = 8 >> (*(uint *)(iVar59 + 800) & 0xff);
        *(int *)pbVar27 = local_8744;
        *(int *)pbVar28 = local_8734;
        *(int *)pbVar42 = *(int *)pbVar42 + 2;
        *(int *)(pbVar58 + 0x10c4) = *(int *)(pbVar58 + 0x10c4) + 2;
        *(int *)(pbVar58 + 0x10c8) = *(int *)(pbVar58 + 0x10c8) + 2;
        *(int *)(pbVar58 + 0x10cc) = *(int *)(pbVar58 + 0x10cc) + 2;
        *(int *)(pbVar58 + 0x10d0) = *(int *)(pbVar58 + 0x10d0) + 1;
        *(int *)(pbVar58 + 0x10d4) = *(int *)(pbVar58 + 0x10d4) + 1;
        *(int *)(pbVar58 + 0x10f0) = *(int *)(pbVar58 + 0x10f0) + iVar26 * 2;
        *(int *)(pbVar58 + 0x10f4) = *(int *)(pbVar58 + 0x10f4) + iVar26;
        *(int *)(pbVar58 + 0x10f8) = iVar26 + *(int *)(pbVar58 + 0x10f8);
        iVar26 = local_8744;
        if (*(int *)(pbVar58 + 0x178c) == 0) goto switchD_002879dc_caseD_4;
        iVar44 = *(int *)(pbVar58 + 0x17a8);
        bVar64 = (*(int *)(iVar59 + 0x274) != 0 &&
                 *(int *)(iVar59 + 0x274) <= (iVar29 + 7 >> 3) - (iVar44 - (int)local_8748)) &&
                 0 < local_8734 + local_8744;
        iVar29 = *(int *)(pbVar58 + 0x328);
        if ((iVar29 == local_8734) &&
           (bVar9 = local_8744 == 0 && 0 < local_8734, local_8744 == 0 && 0 < local_8734)) {
          switch(*(undefined4 *)(pbVar58 + 0x280)) {
          case 1:
            if (*(int *)(pbVar58 + 0x10b4) != 0) goto switchD_002892f8_caseD_4;
            break;
          case 2:
            bVar64 = true;
            goto LAB_00288254;
          default:
            goto switchD_002892f8_caseD_3;
          case 4:
switchD_002892f8_caseD_4:
            iVar29 = *(int *)(pbVar58 + 0x1570);
            iVar26 = 0;
            iVar59 = *(int *)(pbVar58 + 0x15c8);
            goto LAB_00287a36;
          case 5:
          case 0x14:
            if ((*(int *)(pbVar58 + 0x15e8) == 0) &&
               (FUN_003e7f94(local_8734,*(undefined4 *)(pbVar58 + 0x15c0)), extraout_r1_01 != 0))
            goto switchD_002879dc_caseD_4;
          }
          goto LAB_00288290;
        }
        switch(*(undefined4 *)(pbVar58 + 0x280)) {
        case 1:
switchD_002879dc_caseD_1:
          if (*(int *)(pbVar58 + 0x10b4) != 0) goto switchD_002879dc_caseD_4;
          goto joined_r0x00287a20;
        case 2:
          bVar9 = local_8744 == 0;
LAB_00288254:
          if (local_8734 == 0) {
            bVar9 = false;
          }
          if (!bVar9) goto switchD_002879dc_caseD_1;
          if (*(int *)(pbVar58 + 0x10b4) == 0) goto switchD_002892f8_caseD_3;
        case 4:
          goto switchD_002879dc_caseD_4;
        case 5:
        case 0x14:
          if (*(int *)(pbVar58 + 0x15e8) == 0) {
            if (local_8744 == 0) {
              FUN_003e7f94(local_8734,*(undefined4 *)(pbVar58 + 0x15c0));
              if (extraout_r1_02 != 0) goto switchD_002879dc_caseD_4;
              break;
            }
            iVar29 = *(int *)(pbVar58 + 0x1570);
            iVar59 = *(int *)(pbVar58 + 0x15c8);
            goto LAB_00287a36;
          }
          break;
        case 8:
          if (local_8734 != 0 && local_8744 == 0) goto switchD_002892f8_caseD_3;
        }
joined_r0x00287a20:
        if (bVar64) {
switchD_002892f8_caseD_3:
          if (local_8744 != 0 || iVar29 != local_8734) {
            FUN_00283fb4(pbVar58);
            iVar44 = *(int *)(pbVar58 + 0x17a8);
            iVar59 = *(int *)(pbVar58 + 0x254);
          }
LAB_00288290:
          local_8748 = *(byte **)(pbVar58 + 0x31c);
          local_8730 = (int)local_8748 - iVar44;
          if (*(int *)(pbVar58 + 0x1960) == 0) {
          }
          else if (0 < *(int *)(pbVar58 + 0x1570) + *(int *)(pbVar58 + 0x1574)) {
            uVar39 = (((int)local_8748 - *(int *)(pbVar58 + 0x318)) + 4) * 8 -
                     *(int *)(pbVar58 + 0x314);
            uVar40 = uVar39 + 7 & (int)uVar39 >> 0x20;
            if (uVar39 < 0xfffffff9) {
              uVar40 = uVar39;
            }
            iVar26 = *(int *)pbVar27;
            iVar29 = *(int *)(pbVar58 + 700);
            iVar62 = *(int *)pbVar28;
            uVar16 = FUN_003e7d00(100);
            FUN_003e7f94(iVar29 + ((int)uVar40 >> 3) + 0x10 + iVar26 + iVar62,uVar16);
            if (extraout_r1_00 == 0) {
              *(int *)(pbVar58 + 0x31c) = iVar44;
              local_8730 = 0;
              local_8748 = (byte *)iVar44;
            }
          }
          if (*(code **)(iVar59 + 0x270) != (code *)0x0) {
            (**(code **)(iVar59 + 0x270))
                      (iVar59,iVar44,local_8730,
                       (*(int *)(pbVar58 + 0x2c4) * (local_8734 - *(int *)(pbVar58 + 0x1574)) +
                       local_8744) - *(int *)(pbVar58 + 0x1570));
            local_8748 = (byte *)(local_8730 + *(int *)(pbVar58 + 0x17a8));
          }
          iVar59 = *(int *)(pbVar58 + 0x15c8);
          if (iVar59 != 0) {
            uVar40 = ((*(int *)(pbVar58 + 0x31c) - *(int *)(pbVar58 + 0x318)) + 4) * 8 -
                     *(int *)(pbVar58 + 0x314);
            if (iVar59 * 8 <= (int)(uVar40 + *(int *)(pbVar58 + 0x15cc) * -8)) {
              *(int *)(pbVar58 + 0x15d8) = *(int *)(pbVar58 + 0x15d8) + 0xc;
            }
            uVar39 = uVar40 & ~((int)uVar40 >> 0x20);
            if ((int)uVar40 < 0) {
              uVar39 = uVar40 + 7;
            }
            *(int *)(pbVar58 + 0x15cc) = (int)uVar39 >> 3;
          }
          if (*(int *)(pbVar58 + 0x28c) << 0x16 < 0) {
            iVar26 = *(int *)(pbVar58 + 0x156c);
            iVar29 = ((*(int *)(pbVar58 + 0x31c) - *(int *)(pbVar58 + 0x318)) + 4) * 8 -
                     *(int *)(pbVar58 + 0x314);
            *(int *)(pbVar58 + 0x156c) = iVar29;
            *(int *)(pbVar58 + 0x1568) = *(int *)(pbVar58 + 0x1568) + (iVar29 - iVar26);
          }
          iVar26 = *(int *)pbVar27;
          *(byte **)(pbVar58 + 0x17a8) = local_8748;
          pbVar48[0] = 1;
          pbVar48[1] = 0;
          pbVar48[2] = 0;
          pbVar48[3] = 0;
          *(int *)(pbVar58 + 0x1570) = local_8744;
          *(int *)(pbVar58 + 0x1574) = local_8734;
          iVar29 = local_8744;
        }
        else {
switchD_002879dc_caseD_4:
          iVar59 = *(int *)(pbVar58 + 0x15c8);
          iVar29 = *(int *)(pbVar58 + 0x1570);
        }
LAB_00287a36:
        if ((iVar29 == iVar26) && (*(int *)(pbVar58 + 0x1574) + 1 == *(int *)pbVar28)) {
          pbVar48[0] = 0;
          pbVar48[1] = 0;
          pbVar48[2] = 0;
          pbVar48[3] = 0;
        }
        pbVar58[0x764] = 0;
        pbVar58[0x765] = 0;
        pbVar58[0x766] = 0;
        pbVar58[0x767] = 0;
        pbVar58[0x7a0] = 0;
        pbVar58[0x7a1] = 0;
        pbVar58[0x7a2] = 0;
        pbVar58[0x7a3] = 0;
        if (iVar59 != 0) {
          uVar40 = ((*(int *)(pbVar58 + 0x31c) - *(int *)(pbVar58 + 0x318)) + 4) * 8 -
                   *(int *)(pbVar58 + 0x314);
          if ((int)(uVar40 + *(int *)(pbVar58 + 0x15cc) * -8) < iVar59 * 8) {
            iVar29 = *(int *)(pbVar58 + 0x15d8);
          }
          else {
            iVar29 = *(int *)(pbVar58 + 0x15d8) + 0xc;
            *(undefined4 *)(pbVar58 + 0x15cc) = *(undefined4 *)(pbVar58 + 0x15d0);
            *(int *)(pbVar58 + 0x15d8) = iVar29;
          }
          uVar39 = uVar40 + 7 & (int)uVar40 >> 0x20;
          if (uVar40 < 0xfffffff9) {
            uVar39 = uVar40;
          }
          *(int *)(pbVar58 + 0x15d0) = (int)uVar39 >> 3;
          if (iVar29 == 0) {
            pbVar58[0x15d8] = 0xc;
            pbVar58[0x15d9] = 0;
            pbVar58[0x15da] = 0;
            pbVar58[0x15db] = 0;
            iVar29 = 0;
          }
          else {
            iVar29 = iVar29 + -0xc;
          }
          iVar59 = *(int *)(pbVar58 + 0x15d4);
          uVar10 = FUN_003e7f94(*(undefined4 *)pbVar28,*(undefined4 *)(pbVar58 + 0x15c0));
          uVar16 = *(undefined4 *)(pbVar58 + 0x2c4);
          *(uint *)(iVar59 + iVar29) = uVar40;
          iVar59 = iVar59 + iVar29;
          uVar60 = *(undefined4 *)(pbVar58 + 0x788);
          *(undefined1 *)(iVar59 + 8) = 0;
          *(undefined1 *)(iVar59 + 9) = 0;
          *(char *)(iVar59 + 4) = (char)uVar60;
          *(undefined1 *)(iVar59 + 10) = 0;
          *(undefined1 *)(iVar59 + 0xb) = 0;
          *(undefined1 *)(iVar59 + 5) = uVar10;
          *(short *)(iVar59 + 6) = (short)uVar16 * extraout_r1 + (short)iVar26;
        }
        if (((uVar25 - 1 & uVar25) != 0) || ((*(uint *)(pbVar58 + 0x181c) & 4) != 0)) {
          local_8714 = pbVar58 + 0x181c;
          local_8608 = 0;
          pbVar32 = pbVar58 + 0x310;
          local_bb8 = *(undefined4 *)pbVar45;
          uStack_bb4 = *(undefined4 *)(pbVar58 + 0xe24);
          uStack_bb0 = *(undefined4 *)(pbVar58 + 0xe28);
          uStack_bac = *(undefined4 *)(pbVar58 + 0xe2c);
          local_ba8 = *(undefined4 *)(pbVar58 + 0xe30);
          uStack_ba4 = *(undefined4 *)(pbVar58 + 0xe34);
          uStack_ba0 = *(undefined4 *)(pbVar58 + 0xe38);
          uStack_b9c = *(undefined4 *)(pbVar58 + 0xe3c);
          local_924 = *(undefined4 *)(pbVar58 + 0x10b4);
          local_12b4 = *(undefined4 *)(pbVar58 + 0x724);
          local_12b0 = *(undefined4 *)(pbVar58 + 0x728);
          local_12ac = *(undefined4 *)(pbVar58 + 0x72c);
          local_490 = *(undefined4 *)(pbVar58 + 0x1548);
          local_488 = *(undefined4 *)(pbVar58 + 0x1550);
          local_484 = *(undefined4 *)(pbVar58 + 0x1554);
          local_480 = *(undefined4 *)(pbVar58 + 0x1558);
          local_1274 = 0;
          local_478 = *(undefined4 *)pbVar12;
          local_46c = 0;
          local_47c = *(undefined4 *)(pbVar58 + 0x155c);
          __src = asStack_3388;
          local_474 = *(undefined4 *)(pbVar58 + 0x1564);
          local_16c8 = *(undefined4 *)pbVar32;
          uStack_16c4 = *(undefined4 *)(pbVar58 + 0x314);
          uStack_16c0 = *(undefined4 *)(pbVar58 + 0x318);
          uStack_16bc = *(undefined4 *)(pbVar58 + 0x31c);
          local_1250 = *(int *)(pbVar58 + 0x788);
          local_470 = *(undefined4 *)(pbVar58 + 0x1568);
          local_1238 = *(int *)(pbVar58 + 0x7a0);
          local_16b8 = *(undefined4 *)(pbVar58 + 800);
          uStack_16b4 = *(undefined4 *)(pbVar58 + 0x324);
          local_2e8 = *(undefined4 *)(pbVar58 + 0x16f0);
          uStack_1d2c = *(undefined4 *)(pbVar58 + 0x165c);
          iStack_1d30 = *(int *)(pbVar58 + 0x1658);
          if (*(int *)(pbVar58 + 0x1658) != 0) {
            local_358 = *(undefined4 *)(pbVar58 + 0x1680);
            uStack_354 = *(undefined4 *)(pbVar58 + 0x1684);
            uStack_350 = *(undefined4 *)(pbVar58 + 0x1688);
            uStack_34c = *(undefined4 *)(pbVar58 + 0x168c);
            local_348 = *(undefined4 *)(pbVar58 + 0x1690);
            uStack_344 = *(undefined4 *)(pbVar58 + 0x1694);
            local_370 = *(undefined4 *)(pbVar58 + 0x1668);
            uStack_36c = *(undefined4 *)(pbVar58 + 0x166c);
            uStack_368 = *(undefined4 *)(pbVar58 + 0x1670);
            uStack_364 = *(undefined4 *)(pbVar58 + 0x1674);
            local_360 = *(undefined4 *)(pbVar58 + 0x1678);
            uStack_35c = *(undefined4 *)(pbVar58 + 0x167c);
          }
          if ((int)(uVar25 << 0x1e) < 0) {
            pbVar58[0x10b8] = 0;
            pbVar58[0x10b9] = 0;
            pbVar58[0x10ba] = 0;
            pbVar58[0x10bb] = 0;
            sVar2 = *(short *)(*(int *)(pbVar58 + 0xd64) + iVar41 * 4);
            sVar11 = *(short *)(*(int *)(pbVar58 + 0xd64) + iVar41 * 4 + 2);
            pbVar58[0xdcc] = 0;
            pbVar58[0xdcd] = 0;
            pbVar58[0xdce] = 0;
            pbVar58[0xdcf] = 0;
            *(int *)(pbVar58 + 0xdd0) = (int)sVar2;
            *(int *)(pbVar58 + 0xdd4) = (int)sVar11;
            pbVar58[0xdc8] = 1;
            pbVar58[0xdc9] = 0;
            pbVar58[0xdca] = 0;
            pbVar58[0xdcb] = 0;
            FUN_0028402c(pbVar58,auStack_19d8,__src,&iStack_8698,&uStack_8668,&uStack_8638,
                         &local_86a0,&local_8608);
          }
          if ((int)(uVar25 << 0x17) < 0) {
            pbVar58[0xdc8] = 1;
            pbVar58[0xdc9] = 0;
            pbVar58[0xdca] = 0;
            pbVar58[0xdcb] = 0;
            pbVar58[0xdcc] = 3;
            pbVar58[0xdcd] = 0;
            pbVar58[0xdce] = 0;
            pbVar58[0xdcf] = 0;
            pbVar58[0x10b8] = 0;
            pbVar58[0x10b9] = 0;
            pbVar58[0x10ba] = 0;
            pbVar58[0x10bb] = 0;
            bVar1 = *(byte *)(*(int *)(pbVar58 + 0xdac) + iVar41);
            *(uint *)(pbVar58 + 0xe10) = (uint)bVar1;
            sVar11 = *(short *)(*(int *)(pbVar58 + (uint)bVar1 * 4 + 0xd7c) + iVar41 * 4 + 2);
            *(int *)(pbVar58 + 0xdd0) =
                 (int)*(short *)(*(int *)(pbVar58 + (uint)bVar1 * 4 + 0xd7c) + iVar41 * 4);
            *(int *)(pbVar58 + 0xdd4) = (int)sVar11;
            bVar1 = *(byte *)(*(int *)(pbVar58 + 0xdb0) + iVar41);
            *(uint *)(pbVar58 + 0xe14) = (uint)bVar1;
            sVar11 = *(short *)(iVar41 * 4 + *(int *)(pbVar58 + (uint)bVar1 * 4 + 0xd84) + 2);
            *(int *)(pbVar58 + 0xdd8) =
                 (int)*(short *)(*(int *)(pbVar58 + (uint)bVar1 * 4 + 0xd84) + iVar41 * 4);
            *(int *)(pbVar58 + 0xddc) = (int)sVar11;
            FUN_0028402c(pbVar58,auStack_19d8,__src,&iStack_8698,&uStack_8668,&uStack_8638,
                         &local_86a0,&local_8608);
          }
          pbVar61 = pbVar58 + 0x10b8;
          if ((int)(uVar25 << 0x1c) < 0) {
            pbVar58[0xdcc] = 0;
            pbVar58[0xdcd] = 0;
            pbVar58[0xdce] = 0;
            pbVar58[0xdcf] = 0;
            pbVar58[0xdc8] = 1;
            pbVar58[0xdc9] = 0;
            pbVar58[0xdca] = 0;
            pbVar58[0xdcb] = 0;
            pbVar61[0] = 0;
            pbVar61[1] = 0;
            pbVar61[2] = 0;
            pbVar61[3] = 0;
            pbVar58[0xdd0] = 0;
            pbVar58[0xdd1] = 0;
            pbVar58[0xdd2] = 0;
            pbVar58[0xdd3] = 0;
            pbVar58[0xdd4] = 0;
            pbVar58[0xdd5] = 0;
            pbVar58[0xdd6] = 0;
            pbVar58[0xdd7] = 0;
            FUN_0028402c(pbVar58,auStack_19d8,__src,&iStack_8698,&uStack_8668,&uStack_8638,
                         &local_86a0,&local_8608);
          }
          if ((int)(uVar25 << 0x1d) < 0) {
            iVar26 = *(int *)(pbVar58 + 0x660);
            pbVar58[0xdc8] = 1;
            pbVar58[0xdc9] = 0;
            pbVar58[0xdca] = 0;
            pbVar58[0xdcb] = 0;
            sVar3 = *(short *)(iVar26 + *(int *)(pbVar58 + 0x10c4) * 4);
            sVar11 = *(short *)(iVar26 + *(int *)(pbVar58 + 0x10c4) * 4 + 2);
            sVar4 = *(short *)(iVar26 + *(int *)pbVar42 * 4);
            sVar2 = *(short *)(iVar26 + *(int *)pbVar42 * 4 + 2);
            sVar8 = *(short *)(iVar26 + *(int *)(pbVar58 + 0x10c8) * 4 + 2);
            sVar5 = *(short *)(iVar26 + *(int *)(pbVar58 + 0x10c8) * 4);
            sVar6 = *(short *)(iVar26 + *(int *)(pbVar58 + 0x10cc) * 4);
            sVar7 = *(short *)(iVar26 + *(int *)(pbVar58 + 0x10cc) * 4 + 2);
            pbVar58[0xdcc] = 1;
            pbVar58[0xdcd] = 0;
            pbVar58[0xdce] = 0;
            pbVar58[0xdcf] = 0;
            pbVar61[0] = 0;
            pbVar61[1] = 0;
            pbVar61[2] = 0;
            pbVar61[3] = 0;
            *(int *)(pbVar58 + 0xddc) = (int)sVar11;
            *(int *)(pbVar58 + 0xdd4) = (int)sVar2;
            *(int *)(pbVar58 + 0xdd0) = (int)sVar4;
            *(int *)(pbVar58 + 0xdd8) = (int)sVar3;
            *(int *)(pbVar58 + 0xde4) = (int)sVar8;
            *(int *)(pbVar58 + 0xde0) = (int)sVar5;
            *(int *)(pbVar58 + 0xdec) = (int)sVar7;
            *(int *)(pbVar58 + 0xde8) = (int)sVar6;
            FUN_0028402c(pbVar58,auStack_19d8,__src,&iStack_8698,&uStack_8668,&uStack_8638,
                         &local_86a0,&local_8608);
          }
          if ((int)(uVar25 << 0x1a) < 0) {
            pbVar58[0xdc8] = 1;
            pbVar58[0xdc9] = 0;
            pbVar58[0xdca] = 0;
            pbVar58[0xdcb] = 0;
            sVar2 = *(short *)(*(int *)(pbVar58 + 0xd68) + iVar41 * 4);
            sVar11 = *(short *)(*(int *)(pbVar58 + 0xd68) + iVar41 * 4 + 2);
            pbVar58[0xdcc] = 0;
            pbVar58[0xdcd] = 0;
            pbVar58[0xdce] = 0;
            pbVar58[0xdcf] = 0;
            pbVar61[0] = 0;
            pbVar61[1] = 0;
            pbVar61[2] = 0;
            pbVar61[3] = 0;
            *(int *)(pbVar58 + 0xdd0) = (int)sVar2;
            *(int *)(pbVar58 + 0xdd4) = (int)sVar11;
            FUN_0028402c(pbVar58,auStack_19d8,__src,&iStack_8698,&uStack_8668,&uStack_8638,
                         &local_86a0,&local_8608);
          }
          if ((int)(uVar25 << 0x19) < 0) {
            pbVar58[0xdc8] = 2;
            pbVar58[0xdc9] = 0;
            pbVar58[0xdca] = 0;
            pbVar58[0xdcb] = 0;
            sVar2 = *(short *)(*(int *)(pbVar58 + 0xd6c) + iVar41 * 4);
            sVar11 = *(short *)(*(int *)(pbVar58 + 0xd6c) + iVar41 * 4 + 2);
            pbVar58[0xdcc] = 0;
            pbVar58[0xdcd] = 0;
            pbVar58[0xdce] = 0;
            pbVar58[0xdcf] = 0;
            pbVar61[0] = 0;
            pbVar61[1] = 0;
            pbVar61[2] = 0;
            pbVar61[3] = 0;
            *(int *)(pbVar58 + 0xdf0) = (int)sVar2;
            *(int *)(pbVar58 + 0xdf4) = (int)sVar11;
            FUN_0028402c(pbVar58,auStack_19d8,__src,&iStack_8698,&uStack_8668,&uStack_8638,
                         &local_86a0,&local_8608);
          }
          if ((int)(uVar25 << 0x18) < 0) {
            pbVar58[0xdc8] = 3;
            pbVar58[0xdc9] = 0;
            pbVar58[0xdca] = 0;
            pbVar58[0xdcb] = 0;
            sVar8 = *(short *)(*(int *)(pbVar58 + 0xd70) + iVar41 * 4);
            sVar11 = *(short *)(*(int *)(pbVar58 + 0xd70) + iVar41 * 4 + 2);
            sVar7 = *(short *)(*(int *)(pbVar58 + 0xd74) + iVar41 * 4);
            sVar2 = *(short *)(iVar41 * 4 + *(int *)(pbVar58 + 0xd74) + 2);
            pbVar58[0xdcc] = 0;
            pbVar58[0xdcd] = 0;
            pbVar58[0xdce] = 0;
            pbVar58[0xdcf] = 0;
            pbVar61[0] = 0;
            pbVar61[1] = 0;
            pbVar61[2] = 0;
            pbVar61[3] = 0;
            *(int *)(pbVar58 + 0xdd0) = (int)sVar8;
            *(int *)(pbVar58 + 0xdf4) = (int)sVar2;
            *(int *)(pbVar58 + 0xdd4) = (int)sVar11;
            *(int *)(pbVar58 + 0xdf0) = (int)sVar7;
            FUN_0028402c(pbVar58,auStack_19d8,__src,&iStack_8698,&uStack_8668,&uStack_8638,
                         &local_86a0,&local_8608);
          }
          if ((int)(uVar25 << 0x16) < 0) {
            iVar26 = *(int *)(pbVar58 + 0xdb4);
            pbVar58[0xdc8] = 1;
            pbVar58[0xdc9] = 0;
            pbVar58[0xdca] = 0;
            pbVar58[0xdcb] = 0;
            pbVar58[0xdcc] = 3;
            pbVar58[0xdcd] = 0;
            pbVar58[0xdce] = 0;
            pbVar58[0xdcf] = 0;
            pbVar61[0] = 0;
            pbVar61[1] = 0;
            pbVar61[2] = 0;
            pbVar61[3] = 0;
            bVar1 = *(byte *)(iVar26 + iVar41);
            *(uint *)(pbVar58 + 0xe10) = (uint)bVar1;
            sVar11 = *(short *)(*(int *)(pbVar58 + (uint)bVar1 * 4 + 0xd8c) + iVar41 * 4 + 2);
            *(int *)(pbVar58 + 0xdd0) =
                 (int)*(short *)(*(int *)(pbVar58 + (uint)bVar1 * 4 + 0xd8c) + iVar41 * 4);
            *(int *)(pbVar58 + 0xdd4) = (int)sVar11;
            bVar1 = *(byte *)(*(int *)(pbVar58 + 0xdb8) + iVar41);
            *(uint *)(pbVar58 + 0xe14) = (uint)bVar1;
            sVar11 = *(short *)(iVar41 * 4 + *(int *)(pbVar58 + (uint)bVar1 * 4 + 0xd94) + 2);
            *(int *)(pbVar58 + 0xdd8) =
                 (int)*(short *)(*(int *)(pbVar58 + (uint)bVar1 * 4 + 0xd94) + iVar41 * 4);
            *(int *)(pbVar58 + 0xddc) = (int)sVar11;
            FUN_0028402c(pbVar58,auStack_19d8,__src,&iStack_8698,&uStack_8668,&uStack_8638,
                         &local_86a0,&local_8608);
          }
          if ((int)(uVar25 << 0x15) < 0) {
            iVar26 = *(int *)(pbVar58 + 0xdbc);
            pbVar58[0xdc8] = 2;
            pbVar58[0xdc9] = 0;
            pbVar58[0xdca] = 0;
            pbVar58[0xdcb] = 0;
            pbVar58[0xdcc] = 3;
            pbVar58[0xdcd] = 0;
            pbVar58[0xdce] = 0;
            pbVar58[0xdcf] = 0;
            pbVar61[0] = 0;
            pbVar61[1] = 0;
            pbVar61[2] = 0;
            pbVar61[3] = 0;
            bVar1 = *(byte *)(iVar26 + iVar41);
            *(uint *)(pbVar58 + 0xe18) = (uint)bVar1;
            sVar11 = *(short *)(*(int *)(pbVar58 + (uint)bVar1 * 4 + 0xd9c) + iVar41 * 4 + 2);
            *(int *)(pbVar58 + 0xdf0) =
                 (int)*(short *)(*(int *)(pbVar58 + (uint)bVar1 * 4 + 0xd9c) + iVar41 * 4);
            *(int *)(pbVar58 + 0xdf4) = (int)sVar11;
            bVar1 = *(byte *)(*(int *)(pbVar58 + 0xdc0) + iVar41);
            *(uint *)(pbVar58 + 0xe1c) = (uint)bVar1;
            sVar11 = *(short *)(iVar41 * 4 + *(int *)(pbVar58 + (uint)bVar1 * 4 + 0xda4) + 2);
            *(int *)(pbVar58 + 0xdf8) =
                 (int)*(short *)(*(int *)(pbVar58 + (uint)bVar1 * 4 + 0xda4) + iVar41 * 4);
            *(int *)(pbVar58 + 0xdfc) = (int)sVar11;
            FUN_0028402c(pbVar58,auStack_19d8,__src,&iStack_8698,&uStack_8668,&uStack_8638,
                         &local_86a0,&local_8608);
          }
          if ((int)(uVar25 << 0x14) < 0) {
            iVar26 = *(int *)(pbVar58 + 0xdb4);
            pbVar58[0xdc8] = 3;
            pbVar58[0xdc9] = 0;
            pbVar58[0xdca] = 0;
            pbVar58[0xdcb] = 0;
            pbVar58[0xdcc] = 3;
            pbVar58[0xdcd] = 0;
            pbVar58[0xdce] = 0;
            pbVar58[0xdcf] = 0;
            iVar29 = iVar41 * 4;
            pbVar61[0] = 0;
            pbVar61[1] = 0;
            pbVar61[2] = 0;
            pbVar61[3] = 0;
            bVar1 = *(byte *)(iVar26 + iVar41);
            *(uint *)(pbVar58 + 0xe10) = (uint)bVar1;
            sVar11 = *(short *)(*(int *)(pbVar58 + (uint)bVar1 * 4 + 0xd8c) + iVar29 + 2);
            *(int *)(pbVar58 + 0xdd0) =
                 (int)*(short *)(*(int *)(pbVar58 + (uint)bVar1 * 4 + 0xd8c) + iVar41 * 4);
            *(int *)(pbVar58 + 0xdd4) = (int)sVar11;
            bVar1 = *(byte *)(*(int *)(pbVar58 + 0xdb8) + iVar41);
            *(uint *)(pbVar58 + 0xe14) = (uint)bVar1;
            sVar11 = *(short *)(*(int *)(pbVar58 + (uint)bVar1 * 4 + 0xd94) + iVar29 + 2);
            *(int *)(pbVar58 + 0xdd8) =
                 (int)*(short *)(*(int *)(pbVar58 + (uint)bVar1 * 4 + 0xd94) + iVar41 * 4);
            *(int *)(pbVar58 + 0xddc) = (int)sVar11;
            bVar1 = *(byte *)(*(int *)(pbVar58 + 0xdbc) + iVar41);
            *(uint *)(pbVar58 + 0xe18) = (uint)bVar1;
            sVar11 = *(short *)(*(int *)(pbVar58 + (uint)bVar1 * 4 + 0xd9c) + iVar29 + 2);
            *(int *)(pbVar58 + 0xdf0) =
                 (int)*(short *)(*(int *)(pbVar58 + (uint)bVar1 * 4 + 0xd9c) + iVar41 * 4);
            *(int *)(pbVar58 + 0xdf4) = (int)sVar11;
            bVar1 = *(byte *)(*(int *)(pbVar58 + 0xdc0) + iVar41);
            *(uint *)(pbVar58 + 0xe1c) = (uint)bVar1;
            iVar26 = *(int *)(pbVar58 + (uint)bVar1 * 4 + 0xda4);
            *(int *)(pbVar58 + 0xdf8) = (int)*(short *)(iVar26 + iVar41 * 4);
            *(int *)(pbVar58 + 0xdfc) = (int)*(short *)(iVar29 + iVar26 + 2);
            FUN_0028402c(pbVar58,auStack_19d8,__src,&iStack_8698,&uStack_8668,&uStack_8638,
                         &local_86a0,&local_8608);
          }
          if ((int)(uVar25 << 0x1f) < 0) {
            pbVar58[0xdc8] = 0;
            pbVar58[0xdc9] = 0;
            pbVar58[0xdca] = 0;
            pbVar58[0xdcb] = 0;
            pbVar58[0xdcc] = 0;
            pbVar58[0xdcd] = 0;
            pbVar58[0xdce] = 0;
            pbVar58[0xdcf] = 0;
            pbVar61[0] = 1;
            pbVar61[1] = 0;
            pbVar61[2] = 0;
            pbVar61[3] = 0;
            pbVar58[0xdd0] = 0;
            pbVar58[0xdd1] = 0;
            pbVar58[0xdd2] = 0;
            pbVar58[0xdd3] = 0;
            pbVar58[0xdd4] = 0;
            pbVar58[0xdd5] = 0;
            pbVar58[0xdd6] = 0;
            pbVar58[0xdd7] = 0;
            FUN_0028402c(pbVar58,auStack_19d8,__src,&iStack_8698,&uStack_8668,&uStack_8638,
                         &local_86a0,&local_8608);
            if ((*(int *)(pbVar58 + 0x270) != 0) || (*(int *)(pbVar58 + 0x40) != 0)) {
              if (iStack_22d0 == 0) {
                FUN_00280360(pbVar58);
              }
              else {
                *(undefined1 *)
                 (*(int *)(pbVar58 + 0x2cc) * local_8734 + *(int *)(pbVar58 + 0x76c) + local_8744) =
                     1;
              }
            }
          }
          iVar26 = local_1250;
          if (((*(int *)local_8714 << 0x1d < 0) && (local_86a0 != 0x7fffffff)) && (local_25bc == 0))
          {
            bVar64 = false;
            if (*(int *)pbVar61 != 0) {
              bVar64 = *(int *)(pbVar58 + 0x734) != 0;
            }
            *(undefined4 *)(pbVar58 + 0xdc8) = local_25c0;
            pbVar58[0xdcc] = 0;
            pbVar58[0xdcd] = 0;
            pbVar58[0xdce] = 0;
            pbVar58[0xdcf] = 0;
            *(int *)pbVar61 = iStack_22d0;
            *(undefined4 *)(pbVar58 + 0xdd0) = local_25b8;
            *(undefined4 *)(pbVar58 + 0xdd4) = local_25b4;
            iVar29 = 0;
            if (*(int *)(pbVar58 + 0x7a8) == 3) {
              iVar29 = 2;
            }
            *(undefined4 *)(pbVar58 + 0xdf0) = local_2598;
            if (*(int *)(pbVar58 + 0x7a8) == 3) {
              iVar59 = -2;
            }
            else {
              iVar59 = -1;
            }
            *(undefined4 *)(pbVar58 + 0xdf4) = local_2594;
            piVar20 = (int *)(&UNK_004a9904 + iVar29 * 4);
            while( true ) {
              iVar29 = iVar26 + iVar59;
              if ((*(int *)(*(int *)(pbVar58 + 0x254) + 500) <= iVar29) &&
                 (iVar29 <= *(int *)(*(int *)(pbVar58 + 0x254) + 0x1f8))) {
                local_1238 = iVar59;
                if (bVar64) {
                  iVar59 = *(int *)(pbVar58 + 0x758);
                  iVar44 = *(int *)(pbVar58 + 0x734);
                  puVar63 = &uStack_85dc;
                  piVar57 = local_7fd8;
                  puVar53 = puVar63;
                  pbVar35 = pbVar42;
                  do {
                    piVar46 = (int *)(iVar59 + *(int *)pbVar35 * 0x20);
                    iVar62 = *piVar46;
                    iVar50 = piVar46[1];
                    iVar13 = piVar46[2];
                    iVar17 = piVar46[3];
                    puVar53 = puVar53 + 1;
                    *puVar53 = (int)*(short *)(iVar44 + *(int *)pbVar35 * 2);
                    *piVar57 = iVar62;
                    piVar57[1] = iVar50;
                    piVar57[2] = iVar13;
                    piVar57[3] = iVar17;
                    iVar62 = piVar46[5];
                    iVar50 = piVar46[6];
                    iVar13 = piVar46[7];
                    piVar57[4] = piVar46[4];
                    piVar57[5] = iVar62;
                    piVar57[6] = iVar50;
                    piVar57[7] = iVar13;
                    piVar57 = piVar57 + 8;
                    pbVar35 = pbVar35 + 4;
                  } while (auStack_85c4 != puVar53);
                  FUN_0028402c(pbVar58,auStack_19d8,__src,&iStack_8698,&uStack_8668,&uStack_8638,
                               &local_86a0,&local_8608);
                  if (local_2c00 != iVar29) {
                    pbVar35 = pbVar42;
                    piVar57 = local_7fd8;
                    do {
                      pbVar34 = pbVar35 + 4;
                      iVar29 = *piVar57;
                      iVar59 = piVar57[1];
                      iVar44 = piVar57[2];
                      iVar62 = piVar57[3];
                      iVar13 = *(int *)pbVar35 * 0x20;
                      puVar63 = puVar63 + 1;
                      iVar17 = *(int *)(pbVar58 + 0x758);
                      *(short *)(*(int *)(pbVar58 + 0x734) + *(int *)pbVar35 * 2) = (short)*puVar63;
                      iVar50 = iVar17 + iVar13;
                      *(int *)(iVar17 + iVar13) = iVar29;
                      *(int *)(iVar50 + 4) = iVar59;
                      *(int *)(iVar50 + 8) = iVar44;
                      *(int *)(iVar50 + 0xc) = iVar62;
                      iVar29 = piVar57[4];
                      iVar59 = piVar57[5];
                      iVar44 = piVar57[6];
                      *(int *)(iVar50 + 0x1c) = piVar57[7];
                      *(int *)(iVar50 + 0x10) = iVar29;
                      *(int *)(iVar50 + 0x14) = iVar59;
                      *(int *)(iVar50 + 0x18) = iVar44;
                      pbVar35 = pbVar34;
                      piVar57 = piVar57 + 8;
                    } while (pbVar58 + 0x10d8 != pbVar34);
                  }
                }
                else {
                  FUN_0028402c(pbVar58,auStack_19d8,__src,&iStack_8698,&uStack_8668,&uStack_8638,
                               &local_86a0,&local_8608);
                }
              }
              if (piVar20 == &DAT_004a9910) break;
              iVar59 = *piVar20;
              piVar20 = piVar20 + 1;
            }
          }
          if (((iStack_22d0 == 0) && (*(int *)local_8714 << 0x1f < 0)) &&
             (((((*(int *)(pbVar58 + 0x14) != 0 || *(int *)(pbVar58 + 0x10) != 0) ||
                *(int *)(pbVar58 + 0x18) != 0) || *(int *)(pbVar58 + 0x1c) != 0) ||
              *(int *)(pbVar58 + 0x20) != 0) || *(int *)(pbVar58 + 0x24) != 0)) {
            puVar51 = &local_25b8;
            pbVar42 = pbVar58 + 0xdd0;
            do {
              uVar16 = *puVar51;
              uVar60 = puVar51[1];
              uVar22 = puVar51[2];
              uVar36 = puVar51[3];
              puVar65 = puVar51 + 4;
              puVar51 = puVar51 + 4;
              *(undefined4 *)pbVar42 = uVar16;
              *(undefined4 *)(pbVar42 + 4) = uVar60;
              *(undefined4 *)(pbVar42 + 8) = uVar22;
              *(undefined4 *)(pbVar42 + 0xc) = uVar36;
              pbVar42 = pbVar42 + 0x10;
            } while (puVar65 != auStack_2578);
            *(int *)(pbVar58 + 0xdcc) = local_25bc;
            *(undefined4 *)(pbVar58 + 0xdc8) = local_25c0;
            pbVar61[0] = 0;
            pbVar61[1] = 0;
            pbVar61[2] = 0;
            pbVar61[3] = 0;
            pbVar58[0x7dc] = 1;
            pbVar58[0x7dd] = 0;
            pbVar58[0x7de] = 0;
            pbVar58[0x7df] = 0;
            local_1238 = 0;
            FUN_0028402c(pbVar58,auStack_19d8,__src,&iStack_8698,&uStack_8668,&uStack_8638,
                         &local_86a0,&local_8608);
            pbVar58[0x7dc] = 0;
            pbVar58[0x7dd] = 0;
            pbVar58[0x7de] = 0;
            pbVar58[0x7df] = 0;
          }
          puVar51 = &local_25b8;
          *(char *)(*(int *)(pbVar58 + 0x654) + iVar41) = (char)local_2c00;
          pbVar42 = pbVar58 + 0xdd0;
          do {
            uVar16 = *puVar51;
            uVar60 = puVar51[1];
            uVar22 = puVar51[2];
            uVar36 = puVar51[3];
            puVar65 = puVar51 + 4;
            puVar51 = puVar51 + 4;
            *(undefined4 *)pbVar42 = uVar16;
            *(undefined4 *)(pbVar42 + 4) = uVar60;
            *(undefined4 *)(pbVar42 + 8) = uVar22;
            *(undefined4 *)(pbVar42 + 0xc) = uVar36;
            pbVar42 = pbVar42 + 0x10;
          } while (puVar65 != auStack_2578);
          *(undefined4 *)pbVar45 = local_2568;
          *(undefined4 *)(pbVar58 + 0xe24) = uStack_2564;
          *(undefined4 *)(pbVar58 + 0xe28) = uStack_2560;
          *(undefined4 *)(pbVar58 + 0xe2c) = uStack_255c;
          *(undefined4 *)(pbVar58 + 0xe34) = uStack_2554;
          *(undefined4 *)(pbVar58 + 0xe38) = uStack_2550;
          *(undefined4 *)(pbVar58 + 0xe30) = local_2558;
          *(undefined4 *)(pbVar58 + 0xe3c) = uStack_254c;
          *(undefined4 *)(pbVar58 + 0x724) = local_2c64;
          *(undefined4 *)(pbVar58 + 0x728) = local_2c60;
          *(undefined4 *)(pbVar58 + 0x10b4) = uStack_22d4;
          *(undefined4 *)(pbVar58 + 0x1548) = uStack_1e40;
          *(undefined4 *)(pbVar58 + 0x1550) = uStack_1e38;
          *(undefined4 *)(pbVar58 + 0x72c) = local_2c5c;
          *(undefined4 *)(pbVar58 + 0x1554) = uStack_1e34;
          *(undefined4 *)(pbVar58 + 0x1558) = uStack_1e30;
          *(undefined4 *)(pbVar58 + 0x155c) = uStack_1e2c;
          *(undefined4 *)pbVar12 = local_1e28;
          *(undefined4 *)(pbVar58 + 0x1564) = uStack_1e24;
          *(undefined4 *)(pbVar58 + 0x1568) = uStack_1e20;
          *(int *)pbVar61 = iStack_22d0;
          *(int *)(pbVar58 + 0xdcc) = local_25bc;
          *(undefined4 *)(pbVar58 + 0xdc8) = local_25c0;
          *(undefined4 *)(pbVar58 + 0x764) = local_2c24;
          *(undefined4 *)pbVar32 = local_3078;
          *(undefined4 *)(pbVar58 + 0x314) = uStack_3074;
          *(undefined4 *)(pbVar58 + 0x318) = uStack_3070;
          *(undefined4 *)(pbVar58 + 0x31c) = uStack_306c;
          *(undefined4 *)(pbVar58 + 800) = local_3068;
          *(undefined4 *)(pbVar58 + 0x324) = uStack_3064;
          if (iStack_1d30 != 0) {
            *(undefined4 *)(pbVar58 + 0x1680) = local_1d08;
            *(undefined4 *)(pbVar58 + 0x1684) = uStack_1d04;
            *(undefined4 *)(pbVar58 + 0x1688) = uStack_1d00;
            *(undefined4 *)(pbVar58 + 0x168c) = uStack_1cfc;
            *(undefined4 *)(pbVar58 + 0x1690) = local_1cf8;
            *(undefined4 *)(pbVar58 + 0x1694) = uStack_1cf4;
            *(undefined4 *)(pbVar58 + 0x1668) = local_1d20;
            *(undefined4 *)(pbVar58 + 0x166c) = uStack_1d1c;
            *(undefined4 *)(pbVar58 + 0x1670) = uStack_1d18;
            *(undefined4 *)(pbVar58 + 0x1674) = uStack_1d14;
            *(undefined4 *)(pbVar58 + 0x1678) = local_1d10;
            *(undefined4 *)(pbVar58 + 0x167c) = uStack_1d0c;
          }
          *(undefined4 *)(pbVar58 + 0x10) = local_3378;
          puVar37 = *(undefined1 **)(pbVar58 + 0x31c);
          *(undefined4 *)(pbVar58 + 0x14) = local_3374;
          *(undefined4 *)(pbVar58 + 0x17e4) = uStack_1ba4;
          puVar23 = puVar37 + (4 - *(int *)(pbVar58 + 0x318));
          *(undefined4 *)(pbVar58 + 0x18) = local_3370;
          *(undefined4 *)(pbVar58 + 0x177c) = uStack_1c0c;
          *(undefined4 *)(pbVar58 + 0x1c) = local_336c;
          *(undefined4 *)(pbVar58 + 0x16f0) = uStack_1c98;
          uVar25 = *(uint *)(pbVar58 + 0x314);
          *(undefined4 *)(pbVar58 + 0x20) = local_3368;
          *(int *)(pbVar58 + 0x788) = local_2c00;
          *(undefined4 *)(pbVar58 + 0x24) = local_3364;
          *(undefined4 *)(pbVar58 + 0x28) = local_3360;
          *(undefined4 *)(pbVar58 + 0x2c) = local_335c;
          if ((int)uVar25 < 0x20) {
            iVar26 = *(int *)(pbVar58 + 0x310) << (uVar25 & 0xff);
            *(int *)(pbVar58 + 0x310) = iVar26;
            while( true ) {
              *(undefined1 **)(pbVar58 + 0x31c) = puVar37 + 1;
              *puVar37 = (char)((uint)iVar26 >> 0x18);
              iVar29 = *(int *)(pbVar58 + 0x314);
              iVar26 = *(int *)(pbVar58 + 0x310) << 8;
              *(int *)(pbVar58 + 0x310) = iVar26;
              *(int *)(pbVar58 + 0x314) = iVar29 + 8;
              if (0x1f < iVar29 + 8) break;
              puVar37 = *(undefined1 **)(pbVar58 + 0x31c);
            }
          }
          pbVar58[0x314] = 0x20;
          pbVar58[0x315] = 0;
          pbVar58[0x316] = 0;
          pbVar58[0x317] = 0;
          pbVar58[0x310] = 0;
          pbVar58[0x311] = 0;
          pbVar58[0x312] = 0;
          pbVar58[0x313] = 0;
          avpriv_copy_bits(&local_16c8,auStack_79d8 + (local_8608 ^ 1) * 3000,
                           (int)puVar23 * 8 - uVar25);
          *(undefined4 *)pbVar32 = local_16c8;
          *(undefined4 *)(pbVar58 + 0x314) = uStack_16c4;
          *(undefined4 *)(pbVar58 + 0x318) = uStack_16c0;
          *(undefined4 *)(pbVar58 + 0x31c) = uStack_16bc;
          *(undefined4 *)(pbVar58 + 800) = local_16b8;
          *(undefined4 *)(pbVar58 + 0x324) = uStack_16b4;
          if (*(int *)(pbVar58 + 0x1658) != 0) {
            pbVar42 = pbVar58 + 0x1680;
            puVar23 = *(undefined1 **)(pbVar58 + 0x168c);
            uVar25 = *(uint *)(pbVar58 + 0x1684);
            puVar37 = puVar23 + (4 - *(int *)(pbVar58 + 0x1688));
            if ((int)uVar25 < 0x20) {
              iVar26 = *(int *)pbVar42 << (uVar25 & 0xff);
              *(int *)pbVar42 = iVar26;
              while( true ) {
                *(undefined1 **)(pbVar58 + 0x168c) = puVar23 + 1;
                *puVar23 = (char)((uint)iVar26 >> 0x18);
                iVar29 = *(int *)(pbVar58 + 0x1684);
                iVar26 = *(int *)pbVar42 << 8;
                *(int *)pbVar42 = iVar26;
                *(int *)(pbVar58 + 0x1684) = iVar29 + 8;
                if (0x1f < iVar29 + 8) break;
                puVar23 = *(undefined1 **)(pbVar58 + 0x168c);
              }
            }
            pbVar58[0x1684] = 0x20;
            pbVar58[0x1685] = 0;
            pbVar58[0x1686] = 0;
            pbVar58[0x1687] = 0;
            pbVar42[0] = 0;
            pbVar42[1] = 0;
            pbVar42[2] = 0;
            pbVar42[3] = 0;
            avpriv_copy_bits(&local_358,auStack_6268 + (local_8608 ^ 1) * 3000,
                             (int)puVar37 * 8 - uVar25);
            pbVar32 = pbVar58 + 0x1668;
            *(undefined4 *)pbVar42 = local_358;
            *(undefined4 *)(pbVar58 + 0x1684) = uStack_354;
            *(undefined4 *)(pbVar58 + 0x1688) = uStack_350;
            *(undefined4 *)(pbVar58 + 0x168c) = uStack_34c;
            puVar37 = *(undefined1 **)(pbVar58 + 0x1674);
            uVar25 = *(uint *)(pbVar58 + 0x166c);
            puVar23 = puVar37 + (4 - *(int *)(pbVar58 + 0x1670));
            *(undefined4 *)(pbVar58 + 0x1690) = local_348;
            *(undefined4 *)(pbVar58 + 0x1694) = uStack_344;
            if ((int)uVar25 < 0x20) {
              iVar26 = *(int *)(pbVar58 + 0x1668) << (uVar25 & 0xff);
              *(int *)(pbVar58 + 0x1668) = iVar26;
              while( true ) {
                *(undefined1 **)(pbVar58 + 0x1674) = puVar37 + 1;
                *puVar37 = (char)((uint)iVar26 >> 0x18);
                iVar29 = *(int *)(pbVar58 + 0x166c);
                iVar26 = *(int *)pbVar32 << 8;
                *(int *)pbVar32 = iVar26;
                *(int *)(pbVar58 + 0x166c) = iVar29 + 8;
                if (0x1f < iVar29 + 8) break;
                puVar37 = *(undefined1 **)(pbVar58 + 0x1674);
              }
            }
            pbVar58[0x166c] = 0x20;
            pbVar58[0x166d] = 0;
            pbVar58[0x166e] = 0;
            pbVar58[0x166f] = 0;
            pbVar58[0x1668] = 0;
            pbVar58[0x1669] = 0;
            pbVar58[0x166a] = 0;
            pbVar58[0x166b] = 0;
            avpriv_copy_bits(&local_370,auStack_4af8 + (local_8608 ^ 1) * 3000,
                             (int)puVar23 * 8 - uVar25);
            *(undefined4 *)pbVar32 = local_370;
            *(undefined4 *)(pbVar58 + 0x166c) = uStack_36c;
            *(undefined4 *)(pbVar58 + 0x1670) = uStack_368;
            *(undefined4 *)(pbVar58 + 0x1674) = uStack_364;
            *(undefined4 *)(pbVar58 + 0x1678) = local_360;
            *(undefined4 *)(pbVar58 + 0x167c) = uStack_35c;
          }
          *(int *)(pbVar58 + 0x156c) =
               ((*(int *)(pbVar58 + 0x31c) - *(int *)(pbVar58 + 0x318)) + 4) * 8 -
               *(int *)(pbVar58 + 0x314);
          if (local_8608 == 0) {
            (**(code **)(pbVar58 + 0x820))
                      (*(undefined4 *)(pbVar58 + 0x10f0),*(undefined4 *)(pbVar58 + 0x77c),
                       *(undefined4 *)(pbVar58 + 0x2e0),0x10);
            (**(code **)(pbVar58 + 0x830))
                      (*(undefined4 *)(pbVar58 + 0x10f4),
                       *(int *)(pbVar58 + 0x77c) + *(int *)(pbVar58 + 0x2e0) * 0x10,
                       *(undefined4 *)(pbVar58 + 0x2e4),8);
            (**(code **)(pbVar58 + 0x830))
                      (*(undefined4 *)(pbVar58 + 0x10f8),
                       *(int *)(pbVar58 + 0x2e0) * 0x10 + 8 + *(int *)(pbVar58 + 0x77c),
                       *(undefined4 *)(pbVar58 + 0x2e4));
          }
          if (*(int *)(*(int *)(pbVar58 + 0x254) + 0x128) == 1) {
            FUN_0028043c(pbVar58,*(undefined4 *)(pbVar58 + 0x17e4));
          }
          goto LAB_002888aa;
        }
        pbVar58[0xdcc] = 0;
        pbVar58[0xdcd] = 0;
        pbVar58[0xdce] = 0;
        pbVar58[0xdcf] = 0;
        uVar40 = 0;
        if (uVar25 == 0x80) {
          sVar2 = *(short *)(*(int *)(pbVar58 + 0xd70) + iVar41 * 4);
          sVar11 = *(short *)(iVar41 * 4 + *(int *)(pbVar58 + 0xd74) + 2);
          sVar8 = *(short *)(*(int *)(pbVar58 + 0xd74) + iVar41 * 4);
          *(int *)(pbVar58 + 0xdd4) = (int)*(short *)(*(int *)(pbVar58 + 0xd70) + iVar41 * 4 + 2);
          *(int *)(pbVar58 + 0xdf4) = (int)sVar11;
          *(int *)(pbVar58 + 0xdf0) = (int)sVar8;
          *(int *)(pbVar58 + 0xdd0) = (int)sVar2;
          pbVar58[0x10b8] = 0;
          pbVar58[0x10b9] = 0;
          pbVar58[0x10ba] = 0;
          pbVar58[0x10bb] = 0;
          pbVar58[0xdc8] = 3;
          pbVar58[0xdc9] = 0;
          pbVar58[0xdca] = 0;
          pbVar58[0xdcb] = 0;
          goto LAB_00287b84;
        }
        if (0x80 < uVar25) {
          if (uVar25 == 0x400) {
            pbVar58[0x10b8] = 0;
            pbVar58[0x10b9] = 0;
            pbVar58[0x10ba] = 0;
            pbVar58[0x10bb] = 0;
            pbVar58[0xdc8] = 2;
            pbVar58[0xdc9] = 0;
            pbVar58[0xdca] = 0;
            pbVar58[0xdcb] = 0;
            pbVar58[0xdcc] = 3;
            pbVar58[0xdcd] = 0;
            pbVar58[0xdce] = 0;
            pbVar58[0xdcf] = 0;
            bVar1 = *(byte *)(*(int *)(pbVar58 + 0xdbc) + iVar41);
            *(uint *)(pbVar58 + 0xe18) = (uint)bVar1;
            sVar11 = *(short *)(*(int *)(pbVar58 + (uint)bVar1 * 4 + 0xd9c) + iVar41 * 4 + 2);
            *(int *)(pbVar58 + 0xdf0) =
                 (int)*(short *)(*(int *)(pbVar58 + (uint)bVar1 * 4 + 0xd9c) + iVar41 * 4);
            *(int *)(pbVar58 + 0xdf4) = (int)sVar11;
            bVar1 = *(byte *)(*(int *)(pbVar58 + 0xdc0) + iVar41);
            *(uint *)(pbVar58 + 0xe1c) = (uint)bVar1;
            sVar11 = *(short *)(iVar41 * 4 + *(int *)(pbVar58 + (uint)bVar1 * 4 + 0xda4) + 2);
            *(int *)(pbVar58 + 0xdf8) =
                 (int)*(short *)(*(int *)(pbVar58 + (uint)bVar1 * 4 + 0xda4) + iVar41 * 4);
            *(int *)(pbVar58 + 0xdfc) = (int)sVar11;
          }
          else if (uVar25 < 0x401) {
            if (uVar25 == 0x100) {
              pbVar58[0x10b8] = 0;
              pbVar58[0x10b9] = 0;
              pbVar58[0x10ba] = 0;
              pbVar58[0x10bb] = 0;
              pbVar58[0xdc8] = 1;
              pbVar58[0xdc9] = 0;
              pbVar58[0xdca] = 0;
              pbVar58[0xdcb] = 0;
              pbVar58[0xdcc] = 3;
              pbVar58[0xdcd] = 0;
              pbVar58[0xdce] = 0;
              pbVar58[0xdcf] = 0;
              bVar1 = *(byte *)(*(int *)(pbVar58 + 0xdac) + iVar41);
              *(uint *)(pbVar58 + 0xe10) = (uint)bVar1;
              sVar11 = *(short *)(*(int *)(pbVar58 + (uint)bVar1 * 4 + 0xd7c) + iVar41 * 4 + 2);
              *(int *)(pbVar58 + 0xdd0) =
                   (int)*(short *)(*(int *)(pbVar58 + (uint)bVar1 * 4 + 0xd7c) + iVar41 * 4);
              *(int *)(pbVar58 + 0xdd4) = (int)sVar11;
              bVar1 = *(byte *)(*(int *)(pbVar58 + 0xdb0) + iVar41);
              *(uint *)(pbVar58 + 0xe14) = (uint)bVar1;
              iVar26 = *(int *)(pbVar58 + (uint)bVar1 * 4 + 0xd84);
            }
            else {
              if (uVar25 != 0x200) goto switchD_00287b36_caseD_2;
              pbVar58[0x10b8] = 0;
              pbVar58[0x10b9] = 0;
              pbVar58[0x10ba] = 0;
              pbVar58[0x10bb] = 0;
              pbVar58[0xdc8] = 1;
              pbVar58[0xdc9] = 0;
              pbVar58[0xdca] = 0;
              pbVar58[0xdcb] = 0;
              pbVar58[0xdcc] = 3;
              pbVar58[0xdcd] = 0;
              pbVar58[0xdce] = 0;
              pbVar58[0xdcf] = 0;
              bVar1 = *(byte *)(*(int *)(pbVar58 + 0xdb4) + iVar41);
              *(uint *)(pbVar58 + 0xe10) = (uint)bVar1;
              sVar11 = *(short *)(*(int *)(pbVar58 + (uint)bVar1 * 4 + 0xd8c) + iVar41 * 4 + 2);
              *(int *)(pbVar58 + 0xdd0) =
                   (int)*(short *)(*(int *)(pbVar58 + (uint)bVar1 * 4 + 0xd8c) + iVar41 * 4);
              *(int *)(pbVar58 + 0xdd4) = (int)sVar11;
              bVar1 = *(byte *)(*(int *)(pbVar58 + 0xdb8) + iVar41);
              *(uint *)(pbVar58 + 0xe14) = (uint)bVar1;
              iVar26 = *(int *)(pbVar58 + (uint)bVar1 * 4 + 0xd94);
            }
            sVar11 = *(short *)(iVar41 * 4 + iVar26 + 2);
            *(int *)(pbVar58 + 0xdd8) = (int)*(short *)(iVar26 + iVar41 * 4);
            *(int *)(pbVar58 + 0xddc) = (int)sVar11;
          }
          else if (uVar25 == 0x800) {
            pbVar58[0x10b8] = 0;
            pbVar58[0x10b9] = 0;
            pbVar58[0x10ba] = 0;
            pbVar58[0x10bb] = 0;
            pbVar58[0xdc8] = 3;
            pbVar58[0xdc9] = 0;
            pbVar58[0xdca] = 0;
            pbVar58[0xdcb] = 0;
            pbVar58[0xdcc] = 3;
            pbVar58[0xdcd] = 0;
            pbVar58[0xdce] = 0;
            pbVar58[0xdcf] = 0;
            iVar26 = iVar41 * 4;
            bVar1 = *(byte *)(*(int *)(pbVar58 + 0xdb4) + iVar41);
            *(uint *)(pbVar58 + 0xe10) = (uint)bVar1;
            sVar11 = *(short *)(*(int *)(pbVar58 + (uint)bVar1 * 4 + 0xd8c) + iVar26 + 2);
            *(int *)(pbVar58 + 0xdd0) =
                 (int)*(short *)(*(int *)(pbVar58 + (uint)bVar1 * 4 + 0xd8c) + iVar41 * 4);
            *(int *)(pbVar58 + 0xdd4) = (int)sVar11;
            bVar1 = *(byte *)(*(int *)(pbVar58 + 0xdb8) + iVar41);
            *(uint *)(pbVar58 + 0xe14) = (uint)bVar1;
            sVar11 = *(short *)(*(int *)(pbVar58 + (uint)bVar1 * 4 + 0xd94) + iVar26 + 2);
            *(int *)(pbVar58 + 0xdd8) =
                 (int)*(short *)(*(int *)(pbVar58 + (uint)bVar1 * 4 + 0xd94) + iVar41 * 4);
            *(int *)(pbVar58 + 0xddc) = (int)sVar11;
            bVar1 = *(byte *)(*(int *)(pbVar58 + 0xdbc) + iVar41);
            *(uint *)(pbVar58 + 0xe18) = (uint)bVar1;
            sVar11 = *(short *)(*(int *)(pbVar58 + (uint)bVar1 * 4 + 0xd9c) + iVar26 + 2);
            *(int *)(pbVar58 + 0xdf0) =
                 (int)*(short *)(*(int *)(pbVar58 + (uint)bVar1 * 4 + 0xd9c) + iVar41 * 4);
            *(int *)(pbVar58 + 0xdf4) = (int)sVar11;
            bVar1 = *(byte *)(*(int *)(pbVar58 + 0xdc0) + iVar41);
            *(uint *)(pbVar58 + 0xe1c) = (uint)bVar1;
            sVar11 = *(short *)(iVar26 + *(int *)(pbVar58 + (uint)bVar1 * 4 + 0xda4) + 2);
            *(int *)(pbVar58 + 0xdf8) =
                 (int)*(short *)(*(int *)(pbVar58 + (uint)bVar1 * 4 + 0xda4) + iVar41 * 4);
            *(int *)(pbVar58 + 0xdfc) = (int)sVar11;
          }
          else if (uVar25 != 0x1000) goto switchD_00287b36_caseD_2;
          goto LAB_00287b84;
        }
        if (0x20 < uVar25) {
          if (uVar25 != 0x40) goto switchD_00287b36_caseD_2;
          pbVar58[0x10b8] = 0;
          pbVar58[0x10b9] = 0;
          pbVar58[0x10ba] = 0;
          pbVar58[0x10bb] = 0;
          sVar2 = *(short *)(*(int *)(pbVar58 + 0xd6c) + iVar41 * 4);
          sVar11 = *(short *)(*(int *)(pbVar58 + 0xd6c) + iVar41 * 4 + 2);
          pbVar58[0xdc8] = 2;
          pbVar58[0xdc9] = 0;
          pbVar58[0xdca] = 0;
          pbVar58[0xdcb] = 0;
          *(int *)(pbVar58 + 0xdf0) = (int)sVar2;
          *(int *)(pbVar58 + 0xdf4) = (int)sVar11;
          goto LAB_00287b84;
        }
        if (uVar25 == 0) {
switchD_00287b36_caseD_2:
          av_log(*(undefined4 *)(pbVar58 + 0x254),0x10,"illegal MB type\n");
          uVar40 = *(uint *)(pbVar58 + 0x181c) & 4;
          goto LAB_00287b84;
        }
        switch(uVar25 - 1) {
        case 0:
          pbVar58[0xdc8] = 0;
          pbVar58[0xdc9] = 0;
          pbVar58[0xdca] = 0;
          pbVar58[0xdcb] = 0;
          pbVar58[0xdd0] = 0;
          pbVar58[0xdd1] = 0;
          pbVar58[0xdd2] = 0;
          pbVar58[0xdd3] = 0;
          pbVar58[0xdd4] = 0;
          pbVar58[0xdd5] = 0;
          pbVar58[0xdd6] = 0;
          pbVar58[0xdd7] = 0;
          uVar40 = 0;
          pbVar58[0x10b8] = 1;
          pbVar58[0x10b9] = 0;
          pbVar58[0x10ba] = 0;
          pbVar58[0x10bb] = 0;
          break;
        case 1:
          iVar26 = *(int *)(pbVar58 + 0xd64);
          goto LAB_0028ac6a;
        default:
          goto switchD_00287b36_caseD_2;
        case 3:
          iVar26 = *(int *)(pbVar58 + 0x660);
          sVar7 = *(short *)(iVar26 + *(int *)(pbVar58 + 0x10c4) * 4);
          uVar40 = 0;
          pbVar58[0x10b8] = 0;
          pbVar58[0x10b9] = 0;
          pbVar58[0x10ba] = 0;
          pbVar58[0x10bb] = 0;
          sVar3 = *(short *)(iVar26 + *(int *)pbVar42 * 4);
          sVar11 = *(short *)(iVar26 + *(int *)(pbVar58 + 0x10c8) * 4 + 2);
          sVar4 = *(short *)(iVar26 + *(int *)(pbVar58 + 0x10c8) * 4);
          sVar2 = *(short *)(iVar26 + *(int *)pbVar42 * 4 + 2);
          sVar5 = *(short *)(iVar26 + *(int *)(pbVar58 + 0x10cc) * 4);
          sVar8 = *(short *)(iVar26 + *(int *)(pbVar58 + 0x10cc) * 4 + 2);
          *(int *)(pbVar58 + 0xddc) = (int)*(short *)(iVar26 + *(int *)(pbVar58 + 0x10c4) * 4 + 2);
          *(int *)(pbVar58 + 0xdd4) = (int)sVar2;
          *(int *)(pbVar58 + 0xdd0) = (int)sVar3;
          *(int *)(pbVar58 + 0xdd8) = (int)sVar7;
          *(int *)(pbVar58 + 0xde4) = (int)sVar11;
          *(int *)(pbVar58 + 0xde0) = (int)sVar4;
          *(int *)(pbVar58 + 0xdec) = (int)sVar8;
          *(int *)(pbVar58 + 0xde8) = (int)sVar5;
          pbVar58[0xdc8] = 1;
          pbVar58[0xdc9] = 0;
          pbVar58[0xdca] = 0;
          pbVar58[0xdcb] = 0;
          pbVar58[0xdcc] = 1;
          pbVar58[0xdcd] = 0;
          pbVar58[0xdce] = 0;
          pbVar58[0xdcf] = 0;
          break;
        case 0xf:
          uVar40 = 0;
          break;
        case 0x1f:
          iVar26 = *(int *)(pbVar58 + 0xd68);
LAB_0028ac6a:
          uVar40 = 0;
          pbVar58[0x10b8] = 0;
          pbVar58[0x10b9] = 0;
          pbVar58[0x10ba] = 0;
          pbVar58[0x10bb] = 0;
          sVar11 = *(short *)(iVar26 + iVar41 * 4 + 2);
          *(int *)(pbVar58 + 0xdd0) = (int)*(short *)(iVar26 + iVar41 * 4);
          pbVar58[0xdc8] = 1;
          pbVar58[0xdc9] = 0;
          pbVar58[0xdca] = 0;
          pbVar58[0xdcb] = 0;
          *(int *)(pbVar58 + 0xdd4) = (int)sVar11;
        }
LAB_00287b84:
        pbVar42 = pbVar58 + 0x10b8;
        if (*(int *)(pbVar58 + 0x1764) != 1) {
          uVar25 = *(uint *)(pbVar58 + 0x7dc);
          local_8700 = uVar25;
          local_8608 = uVar25;
          local_8604[0] = uVar25;
          local_8604[1] = uVar25;
          local_8604[2] = uVar25;
          local_8604[3] = uVar25;
          local_8604[4] = uVar25;
          local_8604[5] = uVar25;
          local_8604[6] = uVar25;
          if (*(int *)(pbVar58 + 0x1764) == 2) {
            puVar53 = &local_8608;
            local_86e0 = *(int *)(pbVar58 + 0x2e4);
            iVar29 = *(int *)pbVar27;
            iVar59 = *(int *)pbVar28;
            local_874c = *(int *)(pbVar58 + 0x2e0);
            iVar26 = local_874c * 8;
            iVar44 = local_86e0 << 3;
            if (*(int *)(pbVar58 + 0x79c) == 0) {
              if (uVar40 != 0) {
                FUN_0028266c(pbVar58,*(int *)(pbVar58 + 0x788) + *(int *)(pbVar58 + 0x7a0));
                local_874c = *(int *)(pbVar58 + 0x2e0);
                local_86e0 = *(int *)(pbVar58 + 0x2e4);
              }
            }
            else {
              iVar62 = *(int *)(pbVar58 + 0x2cc) * iVar59 + iVar29;
              iVar13 = *(int *)(pbVar58 + 0x788);
              uVar39 = *(uint *)(*(int *)(pbVar58 + 0x254) + 500);
              uVar54 = *(uint *)(*(int *)(pbVar58 + 0x254) + 0x1f8);
              iVar50 = *(int *)(*(int *)(pbVar58 + 0x798) + iVar62 * 4);
              *(int *)(pbVar58 + 0x790) = iVar50;
              uVar18 = iVar50 * 0x8b + 0x2000;
              uVar56 = uVar18 >> 0xe;
              if (((int)uVar39 <= (int)(uVar18 >> 0xe)) &&
                 (uVar39 = uVar56, (int)uVar54 <= (int)uVar56)) {
                uVar39 = uVar54;
              }
              *(uint *)(pbVar58 + 0x788) = uVar39;
              *(uint *)(pbVar58 + 0x794) = iVar50 * iVar50 + 0x40U >> 7;
              if (uVar40 == 0) {
                iVar62 = (int)*(char *)(*(int *)(*(int *)(pbVar58 + 0x720) + 0x14) + iVar62);
                iVar50 = iVar62 - iVar13;
                *(int *)(pbVar58 + 0x7a0) = iVar50;
                *(int *)(pbVar58 + 0x788) = iVar62;
                if (*(int *)(pbVar58 + 0x26c) == 2) {
                  if (1 < iVar50) {
                    iVar50 = 2;
                  }
                  if (iVar50 < -2) {
                    iVar50 = -2;
                  }
                  *(int *)(pbVar58 + 0x7a0) = iVar50;
                  if ((*(int *)(pbVar58 + 0x280) == 0xd) && (*(int *)pbVar42 == 0)) {
                    if ((*(int *)(pbVar58 + 0x7a8) == 3) &&
                       ((iVar50 << 0x1f < 0 || (*(int *)(pbVar58 + 0xdc8) << 0x1d < 0)))) {
                      iVar50 = 0;
                      pbVar58[0x7a0] = 0;
                      pbVar58[0x7a1] = 0;
                      pbVar58[0x7a2] = 0;
                      pbVar58[0x7a3] = 0;
                    }
                    if (*(int *)(pbVar58 + 0xdcc) == 1) {
                      pbVar58[0x7a0] = 0;
                      pbVar58[0x7a1] = 0;
                      pbVar58[0x7a2] = 0;
                      pbVar58[0x7a3] = 0;
                      iVar62 = iVar13;
                      goto LAB_0028be3e;
                    }
                  }
                  iVar62 = iVar50 + iVar13;
                }
              }
              else {
                iVar62 = *(int *)(pbVar58 + 0x7a0) + iVar13;
              }
LAB_0028be3e:
              FUN_0028266c(pbVar58,iVar62);
              local_874c = *(int *)(pbVar58 + 0x2e0);
              local_86e0 = *(int *)(pbVar58 + 0x2e4);
            }
            iVar50 = *(int *)(pbVar58 + 600);
            iVar19 = iVar59 * 0x10;
            piVar20 = *(int **)(pbVar58 + 0x568);
            iVar31 = iVar29 * 8;
            iVar17 = iVar29 * 0x10;
            iVar13 = local_86e0 * iVar19 + iVar31;
            iVar55 = *piVar20 + iVar17 + local_874c * iVar59 * 0x10;
            iVar30 = piVar20[1] + iVar13;
            iVar13 = piVar20[2] + iVar13;
            iVar62 = iVar55;
            local_8730 = iVar13;
            local_8728 = iVar30;
            if (((iVar50 < iVar17 + 0x10) || (*(int *)(pbVar58 + 0x25c) < iVar19 + 0x10)) &&
               (*(int *)(pbVar58 + 0x280) != 0x6c)) {
              iVar62 = local_874c * 0x24 + *(int *)(pbVar58 + 0x778);
              iVar21 = (int)(iVar50 + *(uint *)(pbVar58 + 0x1768)) >>
                       (*(uint *)(pbVar58 + 0x1768) & 0xff);
              local_8728 = iVar62 + local_874c * 0x10;
              iVar43 = (int)(*(int *)(pbVar58 + 0x25c) + *(uint *)(pbVar58 + 0x176c)) >>
                       (*(uint *)(pbVar58 + 0x176c) & 0xff);
              (**(code **)(pbVar58 + 0xd04))
                        (iVar62,iVar55,local_874c,local_874c,0x10,0x10,iVar17,iVar19,iVar50,
                         *(int *)(pbVar58 + 0x25c));
              (**(code **)(pbVar58 + 0xd04))
                        (local_8728,iVar30,local_86e0,local_86e0,8,0x10,iVar31,iVar19,iVar21,iVar43)
              ;
              local_8730 = local_874c * 0x10 + 0x10 + iVar62;
              (**(code **)(pbVar58 + 0xd04))
                        (local_8730,iVar13,local_86e0,local_86e0,8,0x10,iVar31,iVar19,iVar21,iVar43)
              ;
            }
            iVar50 = local_86e0;
            local_86e4 = uVar25;
            if (*(int *)pbVar42 == 0) {
              iVar13 = *(int *)(pbVar58 + 0x10f0);
              iVar17 = *(int *)(pbVar58 + 0x10f4);
              iVar19 = *(int *)(pbVar58 + 0x10f8);
              if ((*(int *)(pbVar58 + 0x10a8) == 0) || (*(int *)(pbVar58 + 0x7a8) == 3)) {
                iVar30 = *(int *)(pbVar58 + 0xdc8);
                pbVar61 = pbVar58 + 0x820;
                pbVar32 = pbVar58 + 0xb84;
                if (iVar30 << 0x1f < 0) goto LAB_0028afea;
LAB_0028aa10:
                if (iVar30 << 0x1e < 0) goto LAB_0028b016;
LAB_0028aa16:
                if (*(int *)(pbVar58 + 0x28c) << 0xd < 0) goto LAB_0028aa20;
LAB_0028b03a:
                local_8704 = iVar62 + iVar26;
                local_86c0 = iVar13 + iVar26;
                local_86e0 = iVar44;
                local_86bc = iVar26;
              }
              else {
                pbVar61 = pbVar58 + 0x8a0;
                pbVar32 = pbVar58 + 0xc84;
                iVar30 = *(int *)(pbVar58 + 0xdc8);
                if (-1 < iVar30 << 0x1f) goto LAB_0028aa10;
LAB_0028afea:
                FUN_00290350(pbVar58,iVar13,iVar17,iVar19,0,*(undefined4 *)(pbVar58 + 0x3b8),pbVar61
                             ,pbVar32);
                pbVar61 = pbVar58 + 0x860;
                pbVar32 = pbVar58 + 0xc04;
                if (-1 < *(int *)(pbVar58 + 0xdc8) << 0x1e) goto LAB_0028aa16;
LAB_0028b016:
                FUN_00290350(pbVar58,iVar13,iVar17,iVar19,1,*(undefined4 *)(pbVar58 + 0x490),pbVar61
                             ,pbVar32);
                if (-1 < *(int *)(pbVar58 + 0x28c) << 0xd) goto LAB_0028b03a;
LAB_0028aa20:
                pbVar58[0x177c] = 0;
                pbVar58[0x177d] = 0;
                pbVar58[0x177e] = 0;
                pbVar58[0x177f] = 0;
                iVar30 = (**(code **)(pbVar58 + 0xb00))(pbVar58,iVar13,iVar62,local_874c,8);
                iVar31 = (**(code **)(pbVar58 + 0xb00))
                                   (pbVar58,local_874c * 8 + iVar13,iVar62 + local_874c * 8,
                                    local_874c,8);
                if (*(int *)(*(int *)(pbVar58 + 0x254) + 0xf4) == 9) {
                  iVar30 = iVar30 + iVar31 + -800;
                }
                else {
                  iVar30 = iVar30 + iVar31 + -400;
                }
                if (iVar30 < 1) goto LAB_0028b03a;
                local_86c0 = iVar13 + local_874c;
                iVar21 = local_874c << 1;
                local_8704 = iVar62 + local_874c;
                iVar31 = (**(code **)(pbVar58 + 0xb00))(pbVar58,iVar13,iVar62,iVar21,8);
                iVar55 = (**(code **)(pbVar58 + 0xb00))(pbVar58,local_86c0,local_8704,iVar21,8);
                local_86bc = local_874c;
                if (iVar31 + iVar55 < iVar30) {
                  pbVar58[0x177c] = 1;
                  pbVar58[0x177d] = 0;
                  pbVar58[0x177e] = 0;
                  pbVar58[0x177f] = 0;
                  local_874c = iVar21;
                  if (*(int *)(pbVar58 + 0x1764) == 2) {
                    iVar50 = local_86e0 << 1;
                  }
                }
                else {
                  local_8704 = iVar62 + iVar26;
                  local_86c0 = iVar13 + iVar26;
                  local_86e0 = iVar44;
                  local_86bc = iVar26;
                }
              }
              (**(code **)(pbVar58 + 0xb80))
                        (*(undefined4 *)(pbVar58 + 0x17e4),iVar62,iVar13,local_874c);
              (**(code **)(pbVar58 + 0xb80))
                        (*(int *)(pbVar58 + 0x17e4) + 0x80,iVar62 + 8,iVar13 + 8,local_874c);
              (**(code **)(pbVar58 + 0xb80))
                        (*(int *)(pbVar58 + 0x17e4) + 0x100,local_8704,local_86c0,local_874c);
              iVar44 = iVar13 + local_86bc + 8;
              iVar26 = iVar62 + local_86bc + 8;
              (**(code **)(pbVar58 + 0xb80))
                        (*(int *)(pbVar58 + 0x17e4) + 0x180,iVar26,iVar44,local_874c);
              if (*(int *)(pbVar58 + 0x28c) << 0x12 < 0) {
                local_8604[3] = 1;
                local_8604[4] = 1;
              }
              else {
                (**(code **)(pbVar58 + 0xb80))
                          (*(int *)(pbVar58 + 0x17e4) + 0x200,local_8728,iVar17,iVar50);
                (**(code **)(pbVar58 + 0xb80))
                          (*(int *)(pbVar58 + 0x17e4) + 0x280,local_8730,iVar19,iVar50);
                if (*(int *)(pbVar58 + 0x176c) == 0) {
                  (**(code **)(pbVar58 + 0xb80))
                            (*(int *)(pbVar58 + 0x17e4) + 0x300,local_8728 + local_86e0,
                             iVar17 + local_86e0,iVar50);
                  (**(code **)(pbVar58 + 0xb80))
                            (*(int *)(pbVar58 + 0x17e4) + 0x380,local_8730 + local_86e0,
                             iVar19 + local_86e0,iVar50);
                }
              }
              if ((int)(uint)*(ushort *)
                              (*(int *)(pbVar58 + 0x694) +
                              (*(int *)(pbVar58 + 0x2cc) * iVar59 + iVar29) * 2) <
                  *(int *)(pbVar58 + 0x788) * *(int *)(pbVar58 + 0x788) * 2) {
                iVar29 = (**(code **)(pbVar58 + 0x954))(0,iVar62,iVar13,local_874c,8);
                if (iVar29 < *(int *)(pbVar58 + 0x788) * 0x14) {
                  local_8700 = 1;
                  local_8608 = 1;
                }
                iVar29 = (**(code **)(pbVar58 + 0x954))(0,iVar62 + 8,iVar13 + 8,local_874c,8);
                if (iVar29 < *(int *)(pbVar58 + 0x788) * 0x14) {
                  local_8604[0] = 1;
                }
                iVar29 = (**(code **)(pbVar58 + 0x954))(0,local_8704,local_86c0,local_874c,8);
                if (iVar29 < *(int *)(pbVar58 + 0x788) * 0x14) {
                  local_8604[1] = 1;
                }
                iVar29 = (**(code **)(pbVar58 + 0x954))(0,iVar26,iVar44,local_874c,8);
                if (iVar29 < *(int *)(pbVar58 + 0x788) * 0x14) {
                  local_8604[2] = 1;
                }
                iVar29 = (**(code **)(pbVar58 + 0x954))(0,local_8728,iVar17,iVar50,8);
                if (iVar29 < *(int *)(pbVar58 + 0x788) * 0x14) {
                  local_8604[3] = 1;
                }
                iVar29 = (**(code **)(pbVar58 + 0x954))(0,local_8730,iVar19,iVar50,8);
                if (iVar29 < *(int *)(pbVar58 + 0x788) * 0x14) {
                  local_8604[4] = 1;
                }
                if (*(int *)(pbVar58 + 0x176c) == 0) {
                  iVar29 = (**(code **)(pbVar58 + 0x954))
                                     (0,local_8728 + local_86e0,iVar17 + local_86e0,iVar50,8);
                  if (iVar29 < *(int *)(pbVar58 + 0x788) * 0x14) {
                    uVar25 = 1;
                    local_8604[5] = 1;
                  }
                  iVar29 = (**(code **)(pbVar58 + 0x954))
                                     (0,local_8730 + local_86e0,iVar19 + local_86e0,iVar50,8);
                  iVar59 = *(uint *)(pbVar58 + 0x788) * 0x14;
                  if (iVar29 < iVar59) {
                    local_8604[6] = 1;
                    local_86e4 = 1;
                    uVar40 = local_8608;
                  }
                  else {
                    local_8700 = local_8608;
                    uVar40 = *(uint *)(pbVar58 + 0x788);
                  }
                  iVar44 = *(int *)(pbVar58 + 0x1820);
                  if (iVar29 < iVar59) {
                    local_8700 = uVar40;
                  }
                  goto joined_r0x0028b264;
                }
              }
            }
            else {
              if (*(int *)(pbVar58 + 0x28c) << 0xd < 0) {
                pbVar58[0x177c] = 0;
                pbVar58[0x177d] = 0;
                pbVar58[0x177e] = 0;
                pbVar58[0x177f] = 0;
                iVar29 = (**(code **)(pbVar58 + 0xb10))(pbVar58,iVar62,0,local_874c,8);
                iVar59 = (**(code **)(pbVar58 + 0xb10))
                                   (pbVar58,iVar62 + local_874c * 8,0,local_874c,8);
                iVar29 = iVar29 + iVar59 + -400;
                if (iVar29 < 1) goto LAB_0028981e;
                local_8704 = iVar62 + local_874c;
                iVar17 = local_874c << 1;
                iVar59 = (**(code **)(pbVar58 + 0xb10))(pbVar58,iVar62,0,iVar17,8);
                iVar13 = (**(code **)(pbVar58 + 0xb10))(pbVar58,local_8704,0,iVar17,8);
                if (iVar29 <= iVar59 + iVar13) goto LAB_0028981e;
                if (*(int *)(pbVar58 + 0x1764) - 2U < 2) {
                  iVar50 = local_86e0 << 1;
                }
                pbVar58[0x177c] = 1;
                pbVar58[0x177d] = 0;
                pbVar58[0x177e] = 0;
                pbVar58[0x177f] = 0;
                iVar26 = local_874c;
                local_874c = iVar17;
              }
              else {
LAB_0028981e:
                local_8704 = iVar62 + iVar26;
                local_86e0 = iVar44;
              }
              iVar26 = iVar26 + 8 + iVar62;
              (**(code **)(pbVar58 + 0xb7c))(*(undefined4 *)(pbVar58 + 0x17e4),iVar62,local_874c);
              (**(code **)(pbVar58 + 0xb7c))
                        (*(int *)(pbVar58 + 0x17e4) + 0x80,iVar62 + 8,local_874c);
              (**(code **)(pbVar58 + 0xb7c))
                        (*(int *)(pbVar58 + 0x17e4) + 0x100,local_8704,local_874c);
              (**(code **)(pbVar58 + 0xb7c))(*(int *)(pbVar58 + 0x17e4) + 0x180,iVar26,local_874c);
              if (*(int *)(pbVar58 + 0x28c) << 0x12 < 0) {
                local_8604[3] = 1;
                local_8604[4] = 1;
              }
              else {
                (**(code **)(pbVar58 + 0xb7c))(*(int *)(pbVar58 + 0x17e4) + 0x200,local_8728,iVar50)
                ;
                (**(code **)(pbVar58 + 0xb7c))(*(int *)(pbVar58 + 0x17e4) + 0x280,local_8730,iVar50)
                ;
                if (*(int *)(pbVar58 + 0x176c) == 0) {
                  if (*(int *)(pbVar58 + 0x1768) == 0) {
                    (**(code **)(pbVar58 + 0xb7c))
                              (*(int *)(pbVar58 + 0x17e4) + 0x300,local_8728 + 8,iVar50);
                    (**(code **)(pbVar58 + 0xb7c))
                              (*(int *)(pbVar58 + 0x17e4) + 0x380,local_8730 + 8,iVar50);
                    (**(code **)(pbVar58 + 0xb7c))
                              (*(int *)(pbVar58 + 0x17e4) + 0x400,local_8728 + local_86e0,iVar50);
                    (**(code **)(pbVar58 + 0xb7c))
                              (*(int *)(pbVar58 + 0x17e4) + 0x480,local_8730 + local_86e0,iVar50);
                    (**(code **)(pbVar58 + 0xb7c))
                              (*(int *)(pbVar58 + 0x17e4) + 0x500,local_8728 + local_86e0 + 8,iVar50
                              );
                    (**(code **)(pbVar58 + 0xb7c))
                              (*(int *)(pbVar58 + 0x17e4) + 0x580,local_8730 + local_86e0 + 8,iVar50
                              );
                  }
                  else {
                    (**(code **)(pbVar58 + 0xb7c))
                              (*(int *)(pbVar58 + 0x17e4) + 0x300,local_8728 + local_86e0);
                    (**(code **)(pbVar58 + 0xb7c))
                              (*(int *)(pbVar58 + 0x17e4) + 0x380,local_8730 + local_86e0,iVar50);
                  }
                }
              }
            }
            iVar44 = *(int *)(pbVar58 + 0x1820);
joined_r0x0028b264:
            if (iVar44 == 0) {
              local_8748 = pbVar58 + 0x17e4;
              __src = *(short **)local_8748;
            }
            else {
              if (local_8700 == 0) {
                FUN_00282f20(local_85d8,iVar62,local_874c);
              }
              if (local_8604[0] == 0) {
                FUN_00282f20(auStack_8558,iVar62 + 8,local_874c);
              }
              if (local_8604[1] == 0) {
                FUN_00282f20(auStack_84d8,local_8704,local_874c);
              }
              if (local_8604[2] == 0) {
                FUN_00282f20(auStack_8458,iVar26,local_874c);
              }
              if (local_8604[3] == 0) {
                FUN_00282f20(auStack_83d8,local_8728,iVar50);
              }
              if (local_8604[4] == 0) {
                FUN_00282f20(auStack_8358,local_8730,iVar50);
              }
              if (*(int *)(pbVar58 + 0x176c) == 0) {
                if (uVar25 == 0) {
                  FUN_00282f20(auStack_82d8,local_8728 + local_86e0,iVar50);
                }
                if (local_86e4 == 0) {
                  FUN_00282f20(auStack_8258,local_8730 + local_86e0,iVar50);
                }
              }
              local_8748 = pbVar58 + 0x17e4;
              __src = *(short **)local_8748;
              memcpy(local_7fd8,__src,0x400);
            }
            local_8714 = pbVar58 + 0x1820;
            local_8748 = pbVar58 + 0x17e4;
            pbVar32 = pbVar58 + 0x10;
            iVar26 = 0;
            if (local_8700 != 0) goto LAB_00289914;
            do {
              iVar59 = 0;
              iVar29 = (**(code **)(pbVar58 + 0x1810))
                                 (pbVar58,__src + iVar26 * 0x40,iVar26,
                                  *(undefined4 *)(pbVar58 + 0x788),&iStack_869c);
              *(int *)(pbVar32 + iVar26 * 4) = iVar29;
              if (iStack_869c == 0) {
LAB_00289902:
                __src = *(short **)local_8748;
              }
              else {
                iVar62 = *(int *)(pbVar58 + 0x130c);
                iVar44 = *(int *)(pbVar58 + 0x1308);
                __src = *(short **)local_8748;
                if ((int)(uint)(*(int *)pbVar42 != 0) <= iVar29) {
                  pbVar61 = pbVar58 + (*(int *)pbVar42 != 0) + 0xcb;
                  do {
                    pbVar61 = pbVar61 + 1;
                    sVar11 = __src[iVar26 * 0x40 + (int)(short)(ushort)*pbVar61];
                    if (iVar62 < sVar11) {
                      iVar59 = iVar59 + 1;
                      sVar11 = (short)iVar62;
                    }
                    else if (sVar11 < iVar44) {
                      iVar59 = iVar59 + 1;
                      sVar11 = (short)iVar44;
                    }
                    __src[iVar26 * 0x40 + (int)(short)(ushort)*pbVar61] = sVar11;
                  } while (pbVar58 + iVar29 + 0xcc != pbVar61);
                  if ((iVar59 != 0) && (*(int *)(*(int *)(pbVar58 + 0x254) + 0x128) == 0)) {
                    av_log(*(int *)(pbVar58 + 0x254),0x20,
                           "warning, clipping %d dct coefficients to %d..%d\n",iVar59,iVar44,iVar62)
                    ;
                    goto LAB_00289902;
                  }
                }
              }
              while( true ) {
                iVar26 = iVar26 + 1;
                if (iVar26 == 8) {
                  if (*(int *)local_8714 != 0) {
                    if (local_8700 == 0) {
                      uVar16 = FUN_00283198(pbVar58,__src,local_85d8,local_7fd8,0,
                                            *(undefined4 *)(pbVar58 + 0x788));
                      __src = *(short **)local_8748;
                      *(undefined4 *)(pbVar58 + 0x10) = uVar16;
                    }
                    if (local_8604[0] == 0) {
                      uVar16 = FUN_00283198(pbVar58,(short *)((int)__src + 0x80),auStack_8558,
                                            auStack_7f58,1,*(undefined4 *)(pbVar58 + 0x788));
                      __src = *(short **)local_8748;
                      *(undefined4 *)(pbVar58 + 0x14) = uVar16;
                    }
                    if (local_8604[1] == 0) {
                      uVar16 = FUN_00283198(pbVar58,(short *)((int)__src + 0x100),auStack_84d8,
                                            auStack_7ed8,2,*(undefined4 *)(pbVar58 + 0x788));
                      __src = *(short **)local_8748;
                      *(undefined4 *)(pbVar58 + 0x18) = uVar16;
                    }
                    if (local_8604[2] == 0) {
                      uVar16 = FUN_00283198(pbVar58,(short *)((int)__src + 0x180),auStack_8458,
                                            auStack_7e58,3,*(undefined4 *)(pbVar58 + 0x788));
                      __src = *(short **)local_8748;
                      *(undefined4 *)(pbVar58 + 0x1c) = uVar16;
                    }
                    if (local_8604[3] == 0) {
                      uVar16 = FUN_00283198(pbVar58,__src + 0x100,auStack_83d8,auStack_7dd8,4,
                                            *(undefined4 *)(pbVar58 + 0x788));
                      __src = *(short **)local_8748;
                      *(undefined4 *)(pbVar58 + 0x20) = uVar16;
                    }
                    if (local_8604[4] == 0) {
                      uVar16 = FUN_00283198(pbVar58,__src + 0x140,auStack_8358,auStack_7d58,5,
                                            *(undefined4 *)(pbVar58 + 0x788));
                      __src = *(short **)local_8748;
                      *(undefined4 *)(pbVar58 + 0x24) = uVar16;
                    }
                    if (uVar25 == 0) {
                      uVar16 = FUN_00283198(pbVar58,__src + 0x180,auStack_82d8,auStack_7cd8,6,
                                            *(undefined4 *)(pbVar58 + 0x788));
                      __src = *(short **)local_8748;
                      *(undefined4 *)(pbVar58 + 0x28) = uVar16;
                    }
                    if (local_86e4 == 0) {
                      uVar16 = FUN_00283198(pbVar58,__src + 0x1c0,auStack_8258,auStack_7c58,7,
                                            *(undefined4 *)(pbVar58 + 0x788));
                      __src = *(short **)local_8748;
                      *(undefined4 *)(pbVar58 + 0x2c) = uVar16;
                    }
                  }
                  iVar26 = *(int *)(pbVar58 + 0x298);
                  if (iVar26 == 0) {
                    iVar26 = *(int *)(pbVar58 + 0x29c);
                    if ((iVar26 == 0) || (*(int *)pbVar42 != 0)) goto LAB_00289b32;
                    goto LAB_00289a5e;
                  }
                  if (*(int *)pbVar42 != 0) goto LAB_00289b32;
                  bVar64 = iVar26 < 0;
                  if (bVar64) {
                    iVar26 = -iVar26;
                  }
                  uVar25 = (uint)!bVar64;
                  psVar14 = __src;
                  pbVar61 = pbVar32;
                  goto LAB_002899c8;
                }
                puVar53 = puVar53 + 1;
                if (*puVar53 == 0) break;
LAB_00289914:
                pbVar61 = pbVar32 + iVar26 * 4;
                pbVar61[0] = 0xff;
                pbVar61[1] = 0xff;
                pbVar61[2] = 0xff;
                pbVar61[3] = 0xff;
              }
            } while( true );
          }
          puVar53 = &local_8608;
          iVar50 = *(int *)(pbVar58 + 0x2e0);
          iVar26 = *(int *)(pbVar58 + 0x2e4);
          iVar59 = *(int *)pbVar27;
          iVar44 = *(int *)pbVar28;
          iVar29 = iVar50 * 8;
          iVar62 = iVar26 << 3;
          local_8604[7] = uVar25;
          uStack_85e4 = uVar25;
          local_85e0 = uVar25;
          uStack_85dc = uVar25;
          if (*(int *)(pbVar58 + 0x79c) == 0) {
            if (uVar40 != 0) {
              FUN_0028266c(pbVar58,*(int *)(pbVar58 + 0x788) + *(int *)(pbVar58 + 0x7a0));
              iVar50 = *(int *)(pbVar58 + 0x2e0);
              iVar26 = *(int *)(pbVar58 + 0x2e4);
            }
          }
          else {
            iVar26 = *(int *)(pbVar58 + 0x2cc) * iVar44 + iVar59;
            iVar13 = *(int *)(pbVar58 + 0x788);
            uVar39 = *(uint *)(*(int *)(pbVar58 + 0x254) + 500);
            uVar54 = *(uint *)(*(int *)(pbVar58 + 0x254) + 0x1f8);
            iVar50 = *(int *)(*(int *)(pbVar58 + 0x798) + iVar26 * 4);
            *(int *)(pbVar58 + 0x790) = iVar50;
            uVar18 = iVar50 * 0x8b + 0x2000;
            uVar56 = uVar18 >> 0xe;
            if (((int)uVar39 <= (int)(uVar18 >> 0xe)) &&
               (uVar39 = uVar56, (int)uVar54 <= (int)uVar56)) {
              uVar39 = uVar54;
            }
            *(uint *)(pbVar58 + 0x788) = uVar39;
            *(uint *)(pbVar58 + 0x794) = iVar50 * iVar50 + 0x40U >> 7;
            if (uVar40 == 0) {
              iVar26 = (int)*(char *)(*(int *)(*(int *)(pbVar58 + 0x720) + 0x14) + iVar26);
              iVar50 = iVar26 - iVar13;
              *(int *)(pbVar58 + 0x7a0) = iVar50;
              *(int *)(pbVar58 + 0x788) = iVar26;
              if (*(int *)(pbVar58 + 0x26c) == 2) {
                if (1 < iVar50) {
                  iVar50 = 2;
                }
                if (iVar50 < -2) {
                  iVar50 = -2;
                }
                *(int *)(pbVar58 + 0x7a0) = iVar50;
                if ((*(int *)(pbVar58 + 0x280) == 0xd) && (*(int *)pbVar42 == 0)) {
                  if ((*(int *)(pbVar58 + 0x7a8) == 3) &&
                     ((iVar50 << 0x1f < 0 || (*(int *)(pbVar58 + 0xdc8) << 0x1d < 0)))) {
                    iVar50 = 0;
                    pbVar58[0x7a0] = 0;
                    pbVar58[0x7a1] = 0;
                    pbVar58[0x7a2] = 0;
                    pbVar58[0x7a3] = 0;
                  }
                  if (*(int *)(pbVar58 + 0xdcc) == 1) {
                    pbVar58[0x7a0] = 0;
                    pbVar58[0x7a1] = 0;
                    pbVar58[0x7a2] = 0;
                    pbVar58[0x7a3] = 0;
                    iVar26 = iVar13;
                    goto LAB_0028a9ae;
                  }
                }
                iVar26 = iVar50 + iVar13;
              }
            }
            else {
              iVar26 = *(int *)(pbVar58 + 0x7a0) + iVar13;
            }
LAB_0028a9ae:
            FUN_0028266c(pbVar58,iVar26);
            iVar50 = *(int *)(pbVar58 + 0x2e0);
            iVar26 = *(int *)(pbVar58 + 0x2e4);
          }
          iVar13 = *(int *)(pbVar58 + 600);
          iVar19 = iVar44 * 0x10;
          iVar55 = iVar59 * 0x10;
          piVar20 = *(int **)(pbVar58 + 0x568);
          iVar17 = iVar26 * iVar19 + iVar55;
          iVar30 = iVar55 + iVar50 * iVar44 * 0x10 + *piVar20;
          iVar31 = piVar20[1] + iVar17;
          iVar17 = piVar20[2] + iVar17;
          local_874c = iVar30;
          local_8728 = iVar17;
          local_8710 = iVar31;
          if (((iVar13 < iVar55 + 0x10) || (*(int *)(pbVar58 + 0x25c) < iVar19 + 0x10)) &&
             (*(int *)(pbVar58 + 0x280) != 0x6c)) {
            local_874c = iVar50 * 0x24 + *(int *)(pbVar58 + 0x778);
            iVar21 = (int)(iVar13 + *(uint *)(pbVar58 + 0x1768)) >>
                     (*(uint *)(pbVar58 + 0x1768) & 0xff);
            iVar43 = (int)(*(int *)(pbVar58 + 0x25c) + *(uint *)(pbVar58 + 0x176c)) >>
                     (*(uint *)(pbVar58 + 0x176c) & 0xff);
            local_8710 = local_874c + iVar50 * 0x10;
            (**(code **)(pbVar58 + 0xd04))
                      (local_874c,iVar30,iVar50,iVar50,0x10,0x10,iVar55,iVar19,iVar13,
                       *(int *)(pbVar58 + 0x25c));
            (**(code **)(pbVar58 + 0xd04))
                      (local_8710,iVar31,iVar26,iVar26,0x10,0x10,iVar55,iVar19,iVar21,iVar43);
            local_8728 = iVar50 * 0x10 + 0x10 + local_874c;
            (**(code **)(pbVar58 + 0xd04))
                      (local_8728,iVar17,iVar26,iVar26,0x10,0x10,iVar55,iVar19,iVar21,iVar43);
          }
          iVar13 = iVar50;
          iVar17 = iVar26;
          uVar40 = uVar25;
          uVar39 = uVar25;
          if (*(int *)pbVar42 == 0) {
            iVar19 = *(int *)(pbVar58 + 0x10f0);
            iVar30 = *(int *)(pbVar58 + 0x10f4);
            iVar31 = *(int *)(pbVar58 + 0x10f8);
            if ((*(int *)(pbVar58 + 0x10a8) == 0) || (*(int *)(pbVar58 + 0x7a8) == 3)) {
              iVar55 = *(int *)(pbVar58 + 0xdc8);
              pbVar61 = pbVar58 + 0x820;
              pbVar32 = pbVar58 + 0xb84;
            }
            else {
              pbVar61 = pbVar58 + 0x8a0;
              pbVar32 = pbVar58 + 0xc84;
              iVar55 = *(int *)(pbVar58 + 0xdc8);
            }
            if (iVar55 << 0x1f < 0) {
              FUN_00290350(pbVar58,iVar19,iVar30,iVar31,0,*(undefined4 *)(pbVar58 + 0x3b8),pbVar61,
                           pbVar32);
              iVar55 = *(int *)(pbVar58 + 0xdc8);
              pbVar61 = pbVar58 + 0x860;
              pbVar32 = pbVar58 + 0xc04;
            }
            if (iVar55 << 0x1e < 0) {
              FUN_00290350(pbVar58,iVar19,iVar30,iVar31,1,*(undefined4 *)(pbVar58 + 0x490),pbVar61,
                           pbVar32);
            }
            if (*(int *)(pbVar58 + 0x28c) << 0xd < 0) {
              pbVar58[0x177c] = 0;
              pbVar58[0x177d] = 0;
              pbVar58[0x177e] = 0;
              pbVar58[0x177f] = 0;
              iVar55 = (**(code **)(pbVar58 + 0xb00))(pbVar58,iVar19,local_874c,iVar50,8);
              iVar21 = (**(code **)(pbVar58 + 0xb00))
                                 (pbVar58,iVar50 * 8 + iVar19,local_874c + iVar50 * 8,iVar50,8);
              if (*(int *)(*(int *)(pbVar58 + 0x254) + 0xf4) == 9) {
                iVar55 = iVar55 + iVar21 + -800;
              }
              else {
                iVar55 = iVar55 + iVar21 + -400;
              }
              if (iVar55 < 1) goto LAB_00289da2;
              iVar13 = iVar50 << 1;
              local_86c8 = iVar19 + iVar50;
              local_86e4 = local_874c + iVar50;
              iVar21 = (**(code **)(pbVar58 + 0xb00))(pbVar58,iVar19,local_874c,iVar13,8);
              iVar43 = (**(code **)(pbVar58 + 0xb00))(pbVar58,local_86c8,local_86e4,iVar13,8);
              if (iVar21 + iVar43 < iVar55) {
                pbVar58[0x177c] = 1;
                pbVar58[0x177d] = 0;
                pbVar58[0x177e] = 0;
                pbVar58[0x177f] = 0;
                iVar29 = iVar50;
                if (*(int *)(pbVar58 + 0x1764) == 2) {
                  iVar17 = iVar26 << 1;
                }
              }
              else {
                local_86e4 = local_874c + iVar29;
                local_86c8 = iVar19 + iVar29;
                iVar13 = iVar50;
                iVar26 = iVar62;
              }
            }
            else {
LAB_00289da2:
              local_86e4 = local_874c + iVar29;
              local_86c8 = iVar19 + iVar29;
              iVar26 = iVar62;
            }
            (**(code **)(pbVar58 + 0xb80))
                      (*(undefined4 *)(pbVar58 + 0x17e4),local_874c,iVar19,iVar13);
            (**(code **)(pbVar58 + 0xb80))
                      (*(int *)(pbVar58 + 0x17e4) + 0x80,local_874c + 8,iVar19 + 8,iVar13);
            (**(code **)(pbVar58 + 0xb80))
                      (*(int *)(pbVar58 + 0x17e4) + 0x100,local_86e4,local_86c8,iVar13);
            local_86b8 = local_874c + iVar29 + 8;
            iVar29 = iVar19 + iVar29 + 8;
            (**(code **)(pbVar58 + 0xb80))
                      (*(int *)(pbVar58 + 0x17e4) + 0x180,local_86b8,iVar29,iVar13);
            if (*(int *)(pbVar58 + 0x28c) << 0x12 < 0) {
              local_8604[3] = 1;
              local_8604[4] = 1;
            }
            else {
              (**(code **)(pbVar58 + 0xb80))
                        (*(int *)(pbVar58 + 0x17e4) + 0x200,local_8710,iVar30,iVar17);
              (**(code **)(pbVar58 + 0xb80))
                        (*(int *)(pbVar58 + 0x17e4) + 0x280,local_8728,iVar31,iVar17);
              if (*(int *)(pbVar58 + 0x176c) == 0) {
                (**(code **)(pbVar58 + 0xb80))
                          (*(int *)(pbVar58 + 0x17e4) + 0x300,local_8710 + iVar26,iVar30 + iVar26,
                           iVar17);
                (**(code **)(pbVar58 + 0xb80))
                          (*(int *)(pbVar58 + 0x17e4) + 0x380,local_8728 + iVar26,iVar31 + iVar26,
                           iVar17);
              }
            }
            local_86bc = local_874c + 8;
            if ((int)(uint)*(ushort *)
                            (*(int *)(pbVar58 + 0x694) +
                            (*(int *)(pbVar58 + 0x2cc) * iVar44 + iVar59) * 2) <
                *(int *)(pbVar58 + 0x788) * *(int *)(pbVar58 + 0x788) * 2) {
              iVar59 = (**(code **)(pbVar58 + 0x954))(0,local_874c,iVar19,iVar13,8);
              if (iVar59 < *(int *)(pbVar58 + 0x788) * 0x14) {
                local_8700 = 1;
                local_8608 = 1;
              }
              iVar59 = (**(code **)(pbVar58 + 0x954))(0,local_86bc,iVar19 + 8,iVar13,8);
              if (iVar59 < *(int *)(pbVar58 + 0x788) * 0x14) {
                local_8604[0] = 1;
              }
              iVar59 = (**(code **)(pbVar58 + 0x954))(0,local_86e4,local_86c8,iVar13,8);
              if (iVar59 < *(int *)(pbVar58 + 0x788) * 0x14) {
                local_8604[1] = 1;
              }
              iVar29 = (**(code **)(pbVar58 + 0x954))(0,local_86b8,iVar29,iVar13,8);
              if (iVar29 < *(int *)(pbVar58 + 0x788) * 0x14) {
                local_8604[2] = 1;
              }
              iVar29 = (**(code **)(pbVar58 + 0x954))(0,local_8710,iVar30,iVar17,8);
              if (iVar29 < *(int *)(pbVar58 + 0x788) * 0x14) {
                local_8604[3] = 1;
              }
              iVar29 = (**(code **)(pbVar58 + 0x954))(0,local_8728,iVar31,iVar17,8);
              if (iVar29 < *(int *)(pbVar58 + 0x788) * 0x14) {
                local_8604[4] = 1;
              }
              if (*(int *)(pbVar58 + 0x176c) == 0) {
                iVar29 = (**(code **)(pbVar58 + 0x954))
                                   (0,local_8710 + iVar26,iVar30 + iVar26,iVar17,8);
                if (iVar29 < *(int *)(pbVar58 + 0x788) * 0x14) {
                  uVar40 = 1;
                  local_8604[5] = 1;
                }
                iVar29 = (**(code **)(pbVar58 + 0x954))
                                   (0,local_8728 + iVar26,iVar31 + iVar26,iVar17,8);
                if (iVar29 < *(int *)(pbVar58 + 0x788) * 0x14) {
                  uVar39 = 1;
                  local_8604[6] = 1;
                }
                iVar29 = *(int *)(pbVar58 + 0x1820);
                local_8700 = local_8608;
                goto joined_r0x00289fd6;
              }
            }
          }
          else {
            if (*(int *)(pbVar58 + 0x28c) << 0xd < 0) {
              pbVar58[0x177c] = 0;
              pbVar58[0x177d] = 0;
              pbVar58[0x177e] = 0;
              pbVar58[0x177f] = 0;
              iVar59 = (**(code **)(pbVar58 + 0xb10))(pbVar58,local_874c,0,iVar50,8);
              iVar44 = (**(code **)(pbVar58 + 0xb10))(pbVar58,local_874c + iVar50 * 8,0,iVar50,8);
              iVar59 = iVar59 + iVar44 + -400;
              if (0 < iVar59) {
                iVar13 = iVar50 << 1;
                local_86e4 = local_874c + iVar50;
                iVar44 = (**(code **)(pbVar58 + 0xb10))(pbVar58,local_874c,0,iVar13,8);
                iVar19 = (**(code **)(pbVar58 + 0xb10))(pbVar58,local_86e4,0,iVar13,8);
                if (iVar44 + iVar19 < iVar59) {
                  pbVar58[0x177c] = 1;
                  pbVar58[0x177d] = 0;
                  pbVar58[0x177e] = 0;
                  pbVar58[0x177f] = 0;
                  iVar29 = iVar50;
                  if (*(int *)(pbVar58 + 0x1764) - 2U < 2) {
                    iVar17 = iVar26 << 1;
                  }
                  goto LAB_00287d0e;
                }
              }
              local_86e4 = local_874c + iVar29;
              iVar13 = iVar50;
              iVar26 = iVar62;
            }
            else {
              local_86e4 = local_874c + iVar29;
              iVar26 = iVar62;
            }
LAB_00287d0e:
            (**(code **)(pbVar58 + 0xb7c))(*(undefined4 *)(pbVar58 + 0x17e4),local_874c,iVar13);
            (**(code **)(pbVar58 + 0xb7c))(*(int *)(pbVar58 + 0x17e4) + 0x80,local_874c + 8,iVar13);
            (**(code **)(pbVar58 + 0xb7c))(*(int *)(pbVar58 + 0x17e4) + 0x100,local_86e4,iVar13);
            local_86b8 = local_874c + iVar29 + 8;
            (**(code **)(pbVar58 + 0xb7c))(*(int *)(pbVar58 + 0x17e4) + 0x180,local_86b8,iVar13);
            if (*(int *)(pbVar58 + 0x28c) << 0x12 < 0) {
              local_8604[3] = 1;
              local_8604[4] = 1;
            }
            else {
              (**(code **)(pbVar58 + 0xb7c))(*(int *)(pbVar58 + 0x17e4) + 0x200,local_8710,iVar17);
              (**(code **)(pbVar58 + 0xb7c))(*(int *)(pbVar58 + 0x17e4) + 0x280,local_8728,iVar17);
              if (*(int *)(pbVar58 + 0x176c) == 0) {
                if (*(int *)(pbVar58 + 0x1768) == 0) {
                  (**(code **)(pbVar58 + 0xb7c))
                            (*(int *)(pbVar58 + 0x17e4) + 0x300,local_8710 + 8,iVar17);
                  (**(code **)(pbVar58 + 0xb7c))
                            (*(int *)(pbVar58 + 0x17e4) + 0x380,local_8728 + 8,iVar17);
                  (**(code **)(pbVar58 + 0xb7c))
                            (*(int *)(pbVar58 + 0x17e4) + 0x400,local_8710 + iVar26,iVar17);
                  (**(code **)(pbVar58 + 0xb7c))
                            (*(int *)(pbVar58 + 0x17e4) + 0x480,local_8728 + iVar26,iVar17);
                  (**(code **)(pbVar58 + 0xb7c))
                            (*(int *)(pbVar58 + 0x17e4) + 0x500,local_8710 + iVar26 + 8,iVar17);
                  (**(code **)(pbVar58 + 0xb7c))
                            (*(int *)(pbVar58 + 0x17e4) + 0x580,local_8728 + iVar26 + 8,iVar17);
                }
                else {
                  (**(code **)(pbVar58 + 0xb7c))
                            (*(int *)(pbVar58 + 0x17e4) + 0x300,local_8710 + iVar26);
                  (**(code **)(pbVar58 + 0xb7c))
                            (*(int *)(pbVar58 + 0x17e4) + 0x380,local_8728 + iVar26,iVar17);
                }
              }
            }
          }
          iVar29 = *(int *)(pbVar58 + 0x1820);
joined_r0x00289fd6:
          if (iVar29 == 0) {
            local_8748 = pbVar58 + 0x17e4;
            __src = *(short **)local_8748;
          }
          else {
            if (local_8700 == 0) {
              FUN_00282f20(local_85d8,local_874c,iVar13);
            }
            local_86bc = local_874c + 8;
            if (local_8604[0] == 0) {
              FUN_00282f20(auStack_8558,local_86bc,iVar13);
            }
            if (local_8604[1] == 0) {
              FUN_00282f20(auStack_84d8,local_86e4,iVar13);
            }
            if (local_8604[2] == 0) {
              FUN_00282f20(auStack_8458,local_86b8,iVar13);
            }
            if (local_8604[3] == 0) {
              FUN_00282f20(auStack_83d8,local_8710,iVar17);
            }
            if (local_8604[4] == 0) {
              FUN_00282f20(auStack_8358,local_8728,iVar17);
            }
            if (*(int *)(pbVar58 + 0x176c) == 0) {
              if (uVar40 == 0) {
                FUN_00282f20(auStack_82d8,local_8710 + iVar26,iVar17);
              }
              if (uVar39 == 0) {
                FUN_00282f20(auStack_8258,local_8728 + iVar26,iVar17);
              }
            }
            local_8748 = pbVar58 + 0x17e4;
            __src = *(short **)local_8748;
            memcpy(local_7fd8,__src,0x600);
          }
          local_8714 = pbVar58 + 0x1820;
          local_8748 = pbVar58 + 0x17e4;
          pbVar32 = pbVar58 + 0x10;
          iVar26 = 0;
          if (local_8700 != 0) goto LAB_00287e06;
          do {
            iVar59 = 0;
            iVar29 = (**(code **)(pbVar58 + 0x1810))
                               (pbVar58,__src + iVar26 * 0x40,iVar26,
                                *(undefined4 *)(pbVar58 + 0x788),&iStack_869c);
            *(int *)(pbVar32 + iVar26 * 4) = iVar29;
            if (iStack_869c == 0) {
LAB_00287df4:
              __src = *(short **)local_8748;
            }
            else {
              iVar62 = *(int *)(pbVar58 + 0x130c);
              iVar44 = *(int *)(pbVar58 + 0x1308);
              __src = *(short **)local_8748;
              if ((int)(uint)(*(int *)pbVar42 != 0) <= iVar29) {
                pbVar61 = pbVar58 + (*(int *)pbVar42 != 0) + 0xcb;
                do {
                  pbVar61 = pbVar61 + 1;
                  sVar11 = __src[iVar26 * 0x40 + (int)(short)(ushort)*pbVar61];
                  if (iVar62 < sVar11) {
                    iVar59 = iVar59 + 1;
                    sVar11 = (short)iVar62;
                  }
                  else if (sVar11 < iVar44) {
                    iVar59 = iVar59 + 1;
                    sVar11 = (short)iVar44;
                  }
                  __src[iVar26 * 0x40 + (int)(short)(ushort)*pbVar61] = sVar11;
                } while (pbVar58 + iVar29 + 0xcc != pbVar61);
                if ((iVar59 != 0) && (*(int *)(*(int *)(pbVar58 + 0x254) + 0x128) == 0)) {
                  av_log(*(int *)(pbVar58 + 0x254),0x20,
                         "warning, clipping %d dct coefficients to %d..%d\n",iVar59,iVar44,iVar62);
                  goto LAB_00287df4;
                }
              }
            }
            while( true ) {
              iVar26 = iVar26 + 1;
              if (iVar26 == 0xc) {
                if (*(int *)local_8714 != 0) {
                  if (local_8700 == 0) {
                    uVar16 = FUN_00283198(pbVar58,__src,local_85d8,local_7fd8,0,
                                          *(undefined4 *)(pbVar58 + 0x788));
                    __src = *(short **)local_8748;
                    *(undefined4 *)(pbVar58 + 0x10) = uVar16;
                  }
                  if (local_8604[0] == 0) {
                    uVar16 = FUN_00283198(pbVar58,(short *)((int)__src + 0x80),auStack_8558,
                                          auStack_7f58,1,*(undefined4 *)(pbVar58 + 0x788));
                    __src = *(short **)local_8748;
                    *(undefined4 *)(pbVar58 + 0x14) = uVar16;
                  }
                  if (local_8604[1] == 0) {
                    uVar16 = FUN_00283198(pbVar58,(short *)((int)__src + 0x100),auStack_84d8,
                                          auStack_7ed8,2,*(undefined4 *)(pbVar58 + 0x788));
                    __src = *(short **)local_8748;
                    *(undefined4 *)(pbVar58 + 0x18) = uVar16;
                  }
                  if (local_8604[2] == 0) {
                    uVar16 = FUN_00283198(pbVar58,(short *)((int)__src + 0x180),auStack_8458,
                                          auStack_7e58,3,*(undefined4 *)(pbVar58 + 0x788));
                    __src = *(short **)local_8748;
                    *(undefined4 *)(pbVar58 + 0x1c) = uVar16;
                  }
                  if (local_8604[3] == 0) {
                    uVar16 = FUN_00283198(pbVar58,(short *)((int)__src + 0x200),auStack_83d8,
                                          auStack_7dd8,4,*(undefined4 *)(pbVar58 + 0x788));
                    __src = *(short **)local_8748;
                    *(undefined4 *)(pbVar58 + 0x20) = uVar16;
                  }
                  if (local_8604[4] == 0) {
                    uVar16 = FUN_00283198(pbVar58,__src + 0x140,auStack_8358,auStack_7d58,5,
                                          *(undefined4 *)(pbVar58 + 0x788));
                    __src = *(short **)local_8748;
                    *(undefined4 *)(pbVar58 + 0x24) = uVar16;
                  }
                  if (uVar40 == 0) {
                    uVar16 = FUN_00283198(pbVar58,__src + 0x180,auStack_82d8,auStack_7cd8,6,
                                          *(undefined4 *)(pbVar58 + 0x788));
                    __src = *(short **)local_8748;
                    *(undefined4 *)(pbVar58 + 0x28) = uVar16;
                  }
                  if (uVar39 == 0) {
                    uVar16 = FUN_00283198(pbVar58,__src + 0x1c0,auStack_8258,auStack_7c58,7,
                                          *(undefined4 *)(pbVar58 + 0x788));
                    __src = *(short **)local_8748;
                    *(undefined4 *)(pbVar58 + 0x2c) = uVar16;
                  }
                  if (uVar25 == 0) {
                    uVar16 = FUN_00283198(pbVar58,__src + 0x200,auStack_81d8,auStack_7bd8,8,
                                          *(undefined4 *)(pbVar58 + 0x788));
                    *(undefined4 *)(pbVar58 + 0x30) = uVar16;
                    uVar16 = FUN_00283198(pbVar58,*(int *)local_8748 + 0x480,auStack_8158,
                                          auStack_7b58,9,*(undefined4 *)(pbVar58 + 0x788));
                    *(undefined4 *)(pbVar58 + 0x34) = uVar16;
                    uVar16 = FUN_00283198(pbVar58,*(int *)local_8748 + 0x500,auStack_80d8,
                                          auStack_7ad8,10,*(undefined4 *)(pbVar58 + 0x788));
                    *(undefined4 *)(pbVar58 + 0x38) = uVar16;
                    uVar16 = FUN_00283198(pbVar58,*(int *)local_8748 + 0x580,auStack_8058,
                                          auStack_7a58,0xb,*(undefined4 *)(pbVar58 + 0x788));
                    __src = *(short **)local_8748;
                    *(undefined4 *)(pbVar58 + 0x3c) = uVar16;
                  }
                }
                iVar26 = *(int *)(pbVar58 + 0x298);
                if (iVar26 == 0) {
                  iVar26 = *(int *)(pbVar58 + 0x29c);
                  if ((iVar26 == 0) || (*(int *)pbVar42 != 0)) goto LAB_0028802e;
                  goto LAB_00287f5e;
                }
                if (*(int *)pbVar42 != 0) goto LAB_0028802e;
                uVar25 = (uint)(iVar26 >= 0);
                if (iVar26 < 0) {
                  iVar26 = -iVar26;
                }
                psVar14 = __src;
                goto LAB_00287ec4;
              }
              puVar53 = puVar53 + 1;
              if (*puVar53 == 0) break;
LAB_00287e06:
              pbVar61 = pbVar32 + iVar26 * 4;
              pbVar61[0] = 0xff;
              pbVar61[1] = 0xff;
              pbVar61[2] = 0xff;
              pbVar61[3] = 0xff;
            }
          } while( true );
        }
        local_8728 = *(uint *)(pbVar58 + 0x7dc);
        iVar26 = *(int *)(pbVar58 + 0x2e4);
        iVar59 = *(int *)pbVar27;
        iVar44 = *(int *)pbVar28;
        local_874c = *(int *)(pbVar58 + 0x2e0);
        iVar29 = local_874c * 8;
        iVar62 = iVar26 << 3;
        local_8604[0] = local_8728;
        local_8604[1] = local_8728;
        local_8604[2] = local_8728;
        local_8604[3] = local_8728;
        local_8604[4] = local_8728;
        if (*(int *)(pbVar58 + 0x79c) == 0) {
          if (uVar40 != 0) {
            FUN_0028266c(pbVar58,*(int *)(pbVar58 + 0x788) + *(int *)(pbVar58 + 0x7a0));
            local_874c = *(int *)(pbVar58 + 0x2e0);
            iVar26 = *(int *)(pbVar58 + 0x2e4);
          }
        }
        else {
          iVar26 = *(int *)(pbVar58 + 0x2cc) * iVar44 + iVar59;
          iVar13 = *(int *)(pbVar58 + 0x788);
          uVar25 = *(uint *)(*(int *)(pbVar58 + 0x254) + 500);
          uVar18 = *(uint *)(*(int *)(pbVar58 + 0x254) + 0x1f8);
          iVar50 = *(int *)(*(int *)(pbVar58 + 0x798) + iVar26 * 4);
          *(int *)(pbVar58 + 0x790) = iVar50;
          uVar39 = iVar50 * 0x8b + 0x2000;
          uVar54 = uVar39 >> 0xe;
          if (((int)uVar25 <= (int)(uVar39 >> 0xe)) && (uVar25 = uVar54, (int)uVar18 <= (int)uVar54)
             ) {
            uVar25 = uVar18;
          }
          *(uint *)(pbVar58 + 0x788) = uVar25;
          *(uint *)(pbVar58 + 0x794) = iVar50 * iVar50 + 0x40U >> 7;
          if (uVar40 == 0) {
            iVar26 = (int)*(char *)(*(int *)(*(int *)(pbVar58 + 0x720) + 0x14) + iVar26);
            iVar50 = iVar26 - iVar13;
            *(int *)(pbVar58 + 0x7a0) = iVar50;
            *(int *)(pbVar58 + 0x788) = iVar26;
            if (*(int *)(pbVar58 + 0x26c) == 2) {
              if (1 < iVar50) {
                iVar50 = 2;
              }
              if (iVar50 < -2) {
                iVar50 = -2;
              }
              *(int *)(pbVar58 + 0x7a0) = iVar50;
              if ((*(int *)(pbVar58 + 0x280) == 0xd) && (*(int *)pbVar42 == 0)) {
                if ((*(int *)(pbVar58 + 0x7a8) == 3) &&
                   ((iVar50 << 0x1f < 0 || (*(int *)(pbVar58 + 0xdc8) << 0x1d < 0)))) {
                  iVar50 = 0;
                  pbVar58[0x7a0] = 0;
                  pbVar58[0x7a1] = 0;
                  pbVar58[0x7a2] = 0;
                  pbVar58[0x7a3] = 0;
                }
                if (*(int *)(pbVar58 + 0xdcc) == 1) {
                  pbVar58[0x7a0] = 0;
                  pbVar58[0x7a1] = 0;
                  pbVar58[0x7a2] = 0;
                  pbVar58[0x7a3] = 0;
                  iVar26 = iVar13;
                  goto LAB_0028ab1e;
                }
              }
              iVar26 = iVar50 + iVar13;
            }
          }
          else {
            iVar26 = *(int *)(pbVar58 + 0x7a0) + iVar13;
          }
LAB_0028ab1e:
          FUN_0028266c(pbVar58,iVar26);
          local_874c = *(int *)(pbVar58 + 0x2e0);
          iVar26 = *(int *)(pbVar58 + 0x2e4);
        }
        iVar19 = iVar44 * 8;
        piVar20 = *(int **)(pbVar58 + 0x568);
        iVar30 = iVar59 * 8;
        iVar17 = iVar59 * 0x10;
        iVar13 = iVar26 * iVar19 + iVar30;
        iVar50 = *(int *)(pbVar58 + 600);
        iVar55 = *piVar20 + iVar17 + local_874c * iVar44 * 0x10;
        iVar31 = piVar20[1] + iVar13;
        iVar13 = piVar20[2] + iVar13;
        local_8730 = iVar55;
        local_8710 = iVar13;
        local_8704 = iVar31;
        if (((iVar50 < iVar17 + 0x10) || (*(int *)(pbVar58 + 0x25c) < (iVar44 + 1) * 0x10)) &&
           (*(int *)(pbVar58 + 0x280) != 0x6c)) {
          local_8730 = local_874c * 0x24 + *(int *)(pbVar58 + 0x778);
          iVar43 = (int)(*(int *)(pbVar58 + 0x25c) + *(uint *)(pbVar58 + 0x176c)) >>
                   (*(uint *)(pbVar58 + 0x176c) & 0xff);
          iVar21 = (int)(iVar50 + *(uint *)(pbVar58 + 0x1768)) >>
                   (*(uint *)(pbVar58 + 0x1768) & 0xff);
          (**(code **)(pbVar58 + 0xd04))
                    (local_8730,iVar55,local_874c,local_874c,0x10,0x10,iVar17,iVar44 << 4,iVar50,
                     *(int *)(pbVar58 + 0x25c));
          local_8704 = local_8730 + local_874c * 0x10;
          (**(code **)(pbVar58 + 0xd04))
                    (local_8704,iVar31,iVar26,iVar26,8,8,iVar30,iVar19,iVar21,iVar43);
          local_8710 = local_874c * 0x10 + 0x10 + local_8730;
          (**(code **)(pbVar58 + 0xd04))
                    (local_8710,iVar13,iVar26,iVar26,8,8,iVar30,iVar19,iVar21,iVar43);
        }
        local_8700 = local_8728;
        iVar50 = iVar26;
        local_86cc = local_8728;
        local_86c8 = local_8728;
        if (*(int *)pbVar42 == 0) {
          iVar19 = *(int *)(pbVar58 + 0x10f0);
          iVar13 = *(int *)(pbVar58 + 0x10f4);
          iVar17 = *(int *)(pbVar58 + 0x10f8);
          if ((*(int *)(pbVar58 + 0x10a8) == 0) || (*(int *)(pbVar58 + 0x7a8) == 3)) {
            iVar30 = *(int *)(pbVar58 + 0xdc8);
            pbVar61 = pbVar58 + 0x820;
            pbVar32 = pbVar58 + 0xb84;
          }
          else {
            pbVar61 = pbVar58 + 0x8a0;
            pbVar32 = pbVar58 + 0xc84;
            iVar30 = *(int *)(pbVar58 + 0xdc8);
          }
          if (iVar30 << 0x1f < 0) {
            FUN_00290350(pbVar58,iVar19,iVar13,iVar17,0,*(undefined4 *)(pbVar58 + 0x3b8),pbVar61,
                         pbVar32);
            iVar30 = *(int *)(pbVar58 + 0xdc8);
            pbVar61 = pbVar58 + 0x860;
            pbVar32 = pbVar58 + 0xc04;
          }
          if (iVar30 << 0x1e < 0) {
            FUN_00290350(pbVar58,iVar19,iVar13,iVar17,1,*(undefined4 *)(pbVar58 + 0x490),pbVar61,
                         pbVar32);
          }
          if (*(int *)(pbVar58 + 0x28c) << 0xd < 0) {
            pbVar58[0x177c] = 0;
            pbVar58[0x177d] = 0;
            pbVar58[0x177e] = 0;
            pbVar58[0x177f] = 0;
            iVar30 = (**(code **)(pbVar58 + 0xb00))(pbVar58,iVar19,local_8730,local_874c,8);
            iVar31 = (**(code **)(pbVar58 + 0xb00))
                               (pbVar58,local_874c * 8 + iVar19,local_8730 + local_874c * 8,
                                local_874c,8);
            if (*(int *)(*(int *)(pbVar58 + 0x254) + 0xf4) == 9) {
              iVar30 = iVar30 + iVar31 + -800;
            }
            else {
              iVar30 = iVar30 + iVar31 + -400;
            }
            if (iVar30 < 1) goto LAB_0028a2b8;
            local_86c8 = iVar19 + local_874c;
            iVar21 = local_874c << 1;
            local_86e0 = local_8730 + local_874c;
            iVar31 = (**(code **)(pbVar58 + 0xb00))(pbVar58,iVar19,local_8730,iVar21,8);
            iVar55 = (**(code **)(pbVar58 + 0xb00))(pbVar58,local_86c8,local_86e0,iVar21,8);
            local_86b4 = local_874c;
            if (iVar31 + iVar55 < iVar30) {
              pbVar58[0x177c] = 1;
              pbVar58[0x177d] = 0;
              pbVar58[0x177e] = 0;
              pbVar58[0x177f] = 0;
              local_874c = iVar21;
              if (*(int *)(pbVar58 + 0x1764) == 2) {
                iVar50 = iVar26 << 1;
              }
            }
            else {
              local_86e0 = local_8730 + iVar29;
              local_86c8 = iVar19 + iVar29;
              iVar26 = iVar62;
              local_86b4 = iVar29;
            }
          }
          else {
LAB_0028a2b8:
            local_86e0 = local_8730 + iVar29;
            local_86c8 = iVar19 + iVar29;
            iVar26 = iVar62;
            local_86b4 = iVar29;
          }
          (**(code **)(pbVar58 + 0xb80))
                    (*(undefined4 *)(pbVar58 + 0x17e4),local_8730,iVar19,local_874c);
          (**(code **)(pbVar58 + 0xb80))
                    (*(int *)(pbVar58 + 0x17e4) + 0x80,local_8730 + 8,iVar19 + 8,local_874c);
          (**(code **)(pbVar58 + 0xb80))
                    (*(int *)(pbVar58 + 0x17e4) + 0x100,local_86e0,local_86c8,local_874c);
          iVar29 = local_8730 + local_86b4 + 8;
          iVar62 = iVar19 + local_86b4 + 8;
          (**(code **)(pbVar58 + 0xb80))
                    (*(int *)(pbVar58 + 0x17e4) + 0x180,iVar29,iVar62,local_874c);
          if (*(int *)(pbVar58 + 0x28c) << 0x12 < 0) {
            local_8604[3] = 1;
            local_8604[4] = 1;
          }
          else {
            (**(code **)(pbVar58 + 0xb80))
                      (*(int *)(pbVar58 + 0x17e4) + 0x200,local_8704,iVar13,iVar50);
            (**(code **)(pbVar58 + 0xb80))
                      (*(int *)(pbVar58 + 0x17e4) + 0x280,local_8710,iVar17,iVar50);
            if (*(int *)(pbVar58 + 0x176c) == 0) {
              (**(code **)(pbVar58 + 0xb80))
                        (*(int *)(pbVar58 + 0x17e4) + 0x300,local_8704 + iVar26,iVar13 + iVar26,
                         iVar50);
              (**(code **)(pbVar58 + 0xb80))
                        (*(int *)(pbVar58 + 0x17e4) + 0x380,local_8710 + iVar26,iVar17 + iVar26,
                         iVar50);
            }
          }
          if ((int)(uint)*(ushort *)
                          (*(int *)(pbVar58 + 0x694) +
                          (*(int *)(pbVar58 + 0x2cc) * iVar44 + iVar59) * 2) <
              *(int *)(pbVar58 + 0x788) * *(int *)(pbVar58 + 0x788) * 2) {
            iVar59 = (**(code **)(pbVar58 + 0x954))(0,local_8730,iVar19,local_874c,8);
            if (iVar59 < *(int *)(pbVar58 + 0x788) * 0x14) {
              local_8700 = 1;
            }
            iVar59 = (**(code **)(pbVar58 + 0x954))(0,local_8730 + 8,iVar19 + 8,local_874c,8);
            if (iVar59 < *(int *)(pbVar58 + 0x788) * 0x14) {
              local_86cc = 1;
              local_8604[0] = 1;
            }
            iVar59 = (**(code **)(pbVar58 + 0x954))(0,local_86e0,local_86c8,local_874c,8);
            if (iVar59 < *(int *)(pbVar58 + 0x788) * 0x14) {
              local_86c8 = 1;
              local_8604[1] = 1;
            }
            else {
              local_86c8 = local_8728;
            }
            iVar59 = (**(code **)(pbVar58 + 0x954))(0,iVar29,iVar62,local_874c,8);
            if (iVar59 < *(int *)(pbVar58 + 0x788) * 0x14) {
              local_8728 = 1;
              local_8604[2] = 1;
            }
            uVar25 = 1;
            if (*(int *)(pbVar58 + 0x788) * 0x14 <= iVar59) {
              uVar25 = local_8728;
            }
            local_8728 = uVar25;
            iVar59 = (**(code **)(pbVar58 + 0x954))(0,local_8704,iVar13,iVar50,8);
            if (iVar59 < *(int *)(pbVar58 + 0x788) * 0x14) {
              local_8604[3] = 1;
            }
            iVar59 = (**(code **)(pbVar58 + 0x954))(0,local_8710,iVar17,iVar50,8);
            if (iVar59 < *(int *)(pbVar58 + 0x788) * 0x14) {
              local_8604[4] = 1;
            }
            if (*(int *)(pbVar58 + 0x176c) == 0) {
              iVar59 = (**(code **)(pbVar58 + 0x954))
                                 (0,local_8704 + iVar26,iVar13 + iVar26,iVar50,8);
              if (iVar59 < *(int *)(pbVar58 + 0x788) * 0x14) {
                local_8604[5] = 1;
              }
              (**(code **)(pbVar58 + 0x954))(0,local_8710 + iVar26,iVar17 + iVar26,iVar50,8);
            }
          }
          else {
LAB_0028b5f4:
            local_86c8 = local_8728;
          }
        }
        else {
          iVar59 = local_874c;
          if (*(int *)(pbVar58 + 0x28c) << 0xd < 0) {
            pbVar58[0x177c] = 0;
            pbVar58[0x177d] = 0;
            pbVar58[0x177e] = 0;
            pbVar58[0x177f] = 0;
            iVar44 = (**(code **)(pbVar58 + 0xb10))(pbVar58,local_8730,0,local_874c,8);
            iVar13 = (**(code **)(pbVar58 + 0xb10))
                               (pbVar58,local_8730 + local_874c * 8,0,local_874c,8);
            iVar44 = iVar44 + iVar13 + -400;
            if (iVar44 < 1) {
              local_86e0 = local_8730 + iVar29;
              iVar26 = iVar62;
            }
            else {
              iVar59 = local_874c << 1;
              local_86e0 = local_8730 + local_874c;
              iVar13 = (**(code **)(pbVar58 + 0xb10))(pbVar58,local_8730,0,iVar59,8);
              iVar17 = (**(code **)(pbVar58 + 0xb10))(pbVar58,local_86e0,0,iVar59,8);
              if (iVar13 + iVar17 < iVar44) {
                pbVar58[0x177c] = 1;
                pbVar58[0x177d] = 0;
                pbVar58[0x177e] = 0;
                pbVar58[0x177f] = 0;
                iVar29 = local_874c;
                if (*(int *)(pbVar58 + 0x1764) - 2U < 2) {
                  iVar50 = iVar26 << 1;
                }
              }
              else {
                local_86e0 = local_8730 + iVar29;
                iVar59 = local_874c;
                iVar26 = iVar62;
              }
            }
          }
          else {
            local_86e0 = local_8730 + iVar29;
            iVar26 = iVar62;
          }
          local_874c = iVar59;
          iVar29 = iVar29 + 8 + local_8730;
          (**(code **)(pbVar58 + 0xb7c))(*(undefined4 *)(pbVar58 + 0x17e4),local_8730,local_874c);
          (**(code **)(pbVar58 + 0xb7c))
                    (*(int *)(pbVar58 + 0x17e4) + 0x80,local_8730 + 8,local_874c);
          (**(code **)(pbVar58 + 0xb7c))(*(int *)(pbVar58 + 0x17e4) + 0x100,local_86e0,local_874c);
          (**(code **)(pbVar58 + 0xb7c))(*(int *)(pbVar58 + 0x17e4) + 0x180,iVar29,local_874c);
          if (*(int *)(pbVar58 + 0x28c) << 0x12 < 0) {
            local_8604[3] = 1;
            local_8604[4] = 1;
            iVar59 = *(int *)(pbVar58 + 0x1820);
            goto joined_r0x0028a51e;
          }
          (**(code **)(pbVar58 + 0xb7c))(*(int *)(pbVar58 + 0x17e4) + 0x200,local_8704,iVar50);
          (**(code **)(pbVar58 + 0xb7c))(*(int *)(pbVar58 + 0x17e4) + 0x280,local_8710,iVar50);
          if (*(int *)(pbVar58 + 0x176c) != 0) goto LAB_0028b5f4;
          if (*(int *)(pbVar58 + 0x1768) == 0) {
            (**(code **)(pbVar58 + 0xb7c))(*(int *)(pbVar58 + 0x17e4) + 0x300,local_8704 + 8,iVar50)
            ;
            (**(code **)(pbVar58 + 0xb7c))(*(int *)(pbVar58 + 0x17e4) + 0x380,local_8710 + 8,iVar50)
            ;
            (**(code **)(pbVar58 + 0xb7c))
                      (*(int *)(pbVar58 + 0x17e4) + 0x400,local_8704 + iVar26,iVar50);
            (**(code **)(pbVar58 + 0xb7c))
                      (*(int *)(pbVar58 + 0x17e4) + 0x480,local_8710 + iVar26,iVar50);
            (**(code **)(pbVar58 + 0xb7c))
                      (*(int *)(pbVar58 + 0x17e4) + 0x500,local_8704 + iVar26 + 8,iVar50);
            (**(code **)(pbVar58 + 0xb7c))
                      (*(int *)(pbVar58 + 0x17e4) + 0x580,local_8710 + iVar26 + 8,iVar50);
          }
          else {
            (**(code **)(pbVar58 + 0xb7c))(*(int *)(pbVar58 + 0x17e4) + 0x300,local_8704 + iVar26);
            (**(code **)(pbVar58 + 0xb7c))
                      (*(int *)(pbVar58 + 0x17e4) + 0x380,local_8710 + iVar26,iVar50);
          }
        }
        iVar59 = *(int *)(pbVar58 + 0x1820);
joined_r0x0028a51e:
        if (iVar59 == 0) {
          local_8748 = pbVar58 + 0x17e4;
          __src = *(short **)local_8748;
        }
        else {
          local_86b8 = local_8730 + 8;
          local_8748 = pbVar58 + 0x17e4;
          if (local_8700 == 0) {
            FUN_00282f20(local_85d8,local_8730,local_874c);
          }
          if (local_86cc == 0) {
            FUN_00282f20(auStack_8558,local_86b8,local_874c);
          }
          if (local_86c8 == 0) {
            FUN_00282f20(auStack_84d8,local_86e0,local_874c);
          }
          if (local_8728 == 0) {
            FUN_00282f20(auStack_8458,iVar29,local_874c);
          }
          if (local_8604[3] == 0) {
            FUN_00282f20(auStack_83d8,local_8704,iVar50);
          }
          if (local_8604[4] == 0) {
            FUN_00282f20(auStack_8358,local_8710,iVar50);
          }
          if (local_8604[5] == 0 && *(int *)(pbVar58 + 0x176c) == 0) {
            FUN_00282f20(auStack_82d8,local_8704 + iVar26,iVar50);
          }
          __src = *(short **)local_8748;
          memcpy(local_7fd8,__src,0x300);
        }
        local_8714 = pbVar58 + 0x1820;
        local_8748 = pbVar58 + 0x17e4;
        iVar26 = 0;
        puVar53 = local_8604;
        pbVar32 = pbVar58 + 0x10;
        if (local_8700 != 0) goto LAB_0028a59a;
        do {
          iVar59 = 0;
          iVar29 = (**(code **)(pbVar58 + 0x1810))
                             (pbVar58,__src + iVar26 * 0x40,iVar26,*(undefined4 *)(pbVar58 + 0x788),
                              &iStack_869c);
          *(int *)(pbVar32 + iVar26 * 4) = iVar29;
          puVar63 = puVar53;
          if (iStack_869c == 0) {
LAB_0028a588:
            __src = *(short **)local_8748;
          }
          else {
            iVar62 = *(int *)(pbVar58 + 0x130c);
            iVar44 = *(int *)(pbVar58 + 0x1308);
            __src = *(short **)local_8748;
            if ((int)(uint)(*(int *)pbVar42 != 0) <= iVar29) {
              pbVar61 = pbVar58 + (*(int *)pbVar42 != 0) + 0xcb;
              do {
                pbVar61 = pbVar61 + 1;
                sVar11 = __src[iVar26 * 0x40 + (int)(short)(ushort)*pbVar61];
                if (iVar62 < sVar11) {
                  iVar59 = iVar59 + 1;
                  sVar11 = (short)iVar62;
                }
                else if (sVar11 < iVar44) {
                  iVar59 = iVar59 + 1;
                  sVar11 = (short)iVar44;
                }
                __src[iVar26 * 0x40 + (int)(short)(ushort)*pbVar61] = sVar11;
              } while (pbVar58 + iVar29 + 0xcc != pbVar61);
              if ((iVar59 != 0) && (*(int *)(*(int *)(pbVar58 + 0x254) + 0x128) == 0)) {
                av_log(*(int *)(pbVar58 + 0x254),0x20,
                       "warning, clipping %d dct coefficients to %d..%d\n",iVar59,iVar44,iVar62);
                goto LAB_0028a588;
              }
            }
          }
          while( true ) {
            iVar26 = iVar26 + 1;
            if (iVar26 == 6) {
              if (*(int *)local_8714 != 0) {
                if (local_8700 == 0) {
                  uVar16 = FUN_00283198(pbVar58,__src,local_85d8,local_7fd8,0,
                                        *(undefined4 *)(pbVar58 + 0x788));
                  __src = *(short **)local_8748;
                  *(undefined4 *)(pbVar58 + 0x10) = uVar16;
                }
                if (local_86cc == 0) {
                  uVar16 = FUN_00283198(pbVar58,__src + 0x40,auStack_8558,auStack_7f58,1,
                                        *(undefined4 *)(pbVar58 + 0x788));
                  __src = *(short **)local_8748;
                  *(undefined4 *)(pbVar58 + 0x14) = uVar16;
                }
                if (local_86c8 == 0) {
                  uVar16 = FUN_00283198(pbVar58,__src + 0x80,auStack_84d8,auStack_7ed8,2,
                                        *(undefined4 *)(pbVar58 + 0x788));
                  __src = *(short **)local_8748;
                  *(undefined4 *)(pbVar58 + 0x18) = uVar16;
                }
                if (local_8728 == 0) {
                  uVar16 = FUN_00283198(pbVar58,__src + 0xc0,auStack_8458,auStack_7e58,3,
                                        *(undefined4 *)(pbVar58 + 0x788));
                  __src = *(short **)local_8748;
                  *(undefined4 *)(pbVar58 + 0x1c) = uVar16;
                }
                if (local_8604[3] == 0) {
                  uVar16 = FUN_00283198(pbVar58,__src + 0x100,auStack_83d8,auStack_7dd8,4,
                                        *(undefined4 *)(pbVar58 + 0x788));
                  __src = *(short **)local_8748;
                  *(undefined4 *)(pbVar58 + 0x20) = uVar16;
                }
                if (local_8604[4] == 0) {
                  uVar16 = FUN_00283198(pbVar58,__src + 0x140,auStack_8358,auStack_7d58,5,
                                        *(undefined4 *)(pbVar58 + 0x788));
                  __src = *(short **)local_8748;
                  *(undefined4 *)(pbVar58 + 0x24) = uVar16;
                }
              }
              iVar26 = *(int *)(pbVar58 + 0x298);
              if (iVar26 == 0) {
                iVar26 = *(int *)(pbVar58 + 0x29c);
                if ((iVar26 == 0) || (*(int *)pbVar42 != 0)) goto LAB_0028a7a2;
                goto LAB_0028a6ce;
              }
              if (*(int *)pbVar42 != 0) goto LAB_0028a7a2;
              bVar64 = iVar26 < 0;
              if (bVar64) {
                iVar26 = -iVar26;
              }
              uVar25 = (uint)!bVar64;
              psVar14 = __src;
              pbVar61 = pbVar32;
              goto LAB_0028a638;
            }
            puVar53 = puVar63 + 1;
            if (*puVar63 == 0) break;
LAB_0028a59a:
            pbVar61 = pbVar32 + iVar26 * 4;
            pbVar61[0] = 0xff;
            pbVar61[1] = 0xff;
            pbVar61[2] = 0xff;
            pbVar61[3] = 0xff;
            puVar63 = puVar53;
          }
        } while( true );
      }
LAB_00288a1e:
      local_8734 = local_8734 + 1;
    } while (local_8734 < *(int *)(pbVar58 + 0x32c));
  }
  FUN_00283fb4(pbVar58);
  pcVar52 = *(code **)(*(int *)(pbVar58 + 0x254) + 0x270);
  if (pcVar52 != (code *)0x0) {
    (*pcVar52)(*(int *)(pbVar58 + 0x254),*(int *)(pbVar58 + 0x17a8),
               *(int *)(pbVar58 + 0x31c) - *(int *)(pbVar58 + 0x17a8),
               *(int *)(pbVar58 + 0x2c4) * (local_8734 - *(int *)(pbVar58 + 0x1574)) -
               *(int *)(pbVar58 + 0x1570));
  }
  return 0;
LAB_002899c8:
  do {
    pbVar35 = pbVar61 + 4;
    iVar29 = *(int *)pbVar61;
    if ((int)uVar25 <= iVar29) {
      iVar44 = 0;
      iVar59 = 0;
      pbVar34 = pbVar58 + 0xcb;
      do {
        while( true ) {
          pbVar33 = pbVar34 + 1;
          uVar40 = (uint)psVar14[*pbVar33];
          if ((int)uVar40 < 0) {
            uVar40 = -uVar40;
          }
          if ((uVar40 & 0xffff) == 1) break;
          if (1 < (uVar40 & 0xffff)) goto LAB_00289a4a;
          iVar59 = iVar59 + 1;
LAB_002899de:
          pbVar38 = pbVar34 + (-0xca - (int)pbVar58);
          pbVar34 = pbVar33;
          if (iVar29 < (int)pbVar38) goto LAB_00289a22;
        }
        if (pbVar58 == pbVar34 + -0xcb) {
          uVar40 = uVar25;
        }
        else {
          uVar40 = 0;
        }
        if (uVar40 != 0) goto LAB_002899de;
        pbVar38 = pbVar34 + (-0xca - (int)pbVar58);
        iVar44 = iVar44 + (uint)(byte)(&DAT_004a98c0)[iVar59];
        iVar59 = 0;
        pbVar34 = pbVar33;
      } while ((int)pbVar38 <= iVar29);
LAB_00289a22:
      if (iVar44 < iVar26) {
        pbVar34 = pbVar58 + uVar25 + 0xcc;
        do {
          pbVar33 = pbVar34 + 1;
          psVar14[*pbVar34] = 0;
          pbVar34 = pbVar33;
        } while (pbVar58 + iVar29 + 0xcd != pbVar33);
        if (*psVar14 == 0) {
          pbVar61[0] = 0xff;
          pbVar61[1] = 0xff;
          pbVar61[2] = 0xff;
          pbVar61[3] = 0xff;
        }
        else {
          pbVar61[0] = 0;
          pbVar61[1] = 0;
          pbVar61[2] = 0;
          pbVar61[3] = 0;
        }
      }
    }
LAB_00289a4a:
    psVar14 = psVar14 + 0x40;
    pbVar61 = pbVar35;
  } while (pbVar58 + 0x20 != pbVar35);
  iVar26 = *(int *)(pbVar58 + 0x29c);
  if (iVar26 != 0) {
LAB_00289a5e:
    local_8748 = pbVar58 + 0x20;
    bVar64 = iVar26 < 0;
    if (bVar64) {
      iVar26 = -iVar26;
    }
    uVar25 = (uint)!bVar64;
    psVar14 = __src + 0x100;
    do {
      while( true ) {
        pbVar61 = local_8748 + 4;
        iVar29 = *(int *)local_8748;
        if ((int)uVar25 <= iVar29) break;
LAB_00289b22:
        psVar14 = psVar14 + 0x40;
        local_8748 = pbVar61;
        if (pbVar58 + 0x30 == pbVar61) goto LAB_00289b32;
      }
      iVar44 = 0;
      iVar59 = 0;
      pbVar35 = pbVar58 + 0xcb;
      do {
        while( true ) {
          pbVar34 = pbVar35 + 1;
          uVar40 = (uint)psVar14[*pbVar34];
          if ((int)uVar40 < 0) {
            uVar40 = -uVar40;
          }
          if ((uVar40 & 0xffff) == 1) break;
          if (1 < (uVar40 & 0xffff)) goto LAB_00289b22;
          iVar59 = iVar59 + 1;
LAB_00289ab6:
          pbVar33 = pbVar35 + (-0xca - (int)pbVar58);
          pbVar35 = pbVar34;
          if (iVar29 < (int)pbVar33) goto LAB_00289afa;
        }
        if (pbVar58 == pbVar35 + -0xcb) {
          uVar40 = uVar25;
        }
        else {
          uVar40 = 0;
        }
        if (uVar40 != 0) goto LAB_00289ab6;
        pbVar33 = pbVar35 + (-0xca - (int)pbVar58);
        iVar44 = iVar44 + (uint)(byte)(&DAT_004a98c0)[iVar59];
        iVar59 = 0;
        pbVar35 = pbVar34;
      } while ((int)pbVar33 <= iVar29);
LAB_00289afa:
      if (iVar26 <= iVar44) goto LAB_00289b22;
      pbVar35 = pbVar58 + uVar25 + 0xcc;
      do {
        pbVar34 = pbVar35 + 1;
        psVar14[*pbVar35] = 0;
        pbVar35 = pbVar34;
      } while (pbVar58 + iVar29 + 0xcd != pbVar34);
      if (*psVar14 != 0) {
        local_8748[0] = 0;
        local_8748[1] = 0;
        local_8748[2] = 0;
        local_8748[3] = 0;
        goto LAB_00289b22;
      }
      psVar14 = psVar14 + 0x40;
      local_8748[0] = 0xff;
      local_8748[1] = 0xff;
      local_8748[2] = 0xff;
      local_8748[3] = 0xff;
      local_8748 = pbVar61;
    } while (pbVar58 + 0x30 != pbVar61);
  }
LAB_00289b32:
  if (*(int *)(pbVar58 + 0x181c) << 0x1c < 0) {
    if (*(int *)(pbVar58 + 0x10) == -1) {
      pbVar58[0x1328] = 0xff;
      pbVar58[0x1329] = 0xff;
      pbVar58[0x132a] = 0x7f;
      pbVar58[0x132b] = 0;
    }
    if (*(int *)(pbVar58 + 0x14) == -1) {
      pbVar58[0x132c] = 0xff;
      pbVar58[0x132d] = 0xff;
      pbVar58[0x132e] = 0x7f;
      pbVar58[0x132f] = 0;
    }
    if (*(int *)(pbVar58 + 0x18) == -1) {
      pbVar58[0x1330] = 0xff;
      pbVar58[0x1331] = 0xff;
      pbVar58[0x1332] = 0x7f;
      pbVar58[0x1333] = 0;
    }
    if (*(int *)(pbVar58 + 0x1c) == -1) {
      pbVar58[0x1334] = 0xff;
      pbVar58[0x1335] = 0xff;
      pbVar58[0x1336] = 0x7f;
      pbVar58[0x1337] = 0;
    }
    if (*(int *)(pbVar58 + 0x20) == -1) {
      pbVar58[0x1338] = 0xff;
      pbVar58[0x1339] = 0xff;
      pbVar58[0x133a] = 0x7f;
      pbVar58[0x133b] = 0;
    }
    if (*(int *)(pbVar58 + 0x24) == -1) {
      pbVar58[0x133c] = 0xff;
      pbVar58[0x133d] = 0xff;
      pbVar58[0x133e] = 0x7f;
      pbVar58[0x133f] = 0;
    }
    if (*(int *)(pbVar58 + 0x28) == -1) {
      pbVar58[0x1340] = 0xff;
      pbVar58[0x1341] = 0xff;
      pbVar58[0x1342] = 0x7f;
      pbVar58[0x1343] = 0;
    }
    if (*(int *)(pbVar58 + 0x2c) == -1) {
      pbVar58[0x1344] = 0xff;
      pbVar58[0x1345] = 0xff;
      pbVar58[0x1346] = 0x7f;
      pbVar58[0x1347] = 0;
    }
  }
  if ((*(int *)(pbVar58 + 0x28c) << 0x12 < 0) && (*(int *)pbVar42 != 0)) {
    pbVar58[0x20] = 0;
    pbVar58[0x21] = 0;
    pbVar58[0x22] = 0;
    pbVar58[0x23] = 0;
    pbVar58[0x24] = 0;
    pbVar58[0x25] = 0;
    pbVar58[0x26] = 0;
    pbVar58[0x27] = 0;
    sVar11 = FUN_003e7d00(*(int *)(pbVar58 + 8) / 2 + 0x400);
    iVar26 = *(int *)(pbVar58 + 0x176c);
    __src[0x140] = sVar11;
    __src[0x100] = sVar11;
    if (iVar26 == 0) {
      pbVar58[0x28] = 0;
      pbVar58[0x29] = 0;
      pbVar58[0x2a] = 0;
      pbVar58[0x2b] = 0;
      __src[0x180] = sVar11;
      pbVar58[0x2c] = 0;
      pbVar58[0x2d] = 0;
      pbVar58[0x2e] = 0;
      pbVar58[0x2f] = 0;
      __src[0x1c0] = sVar11;
      pbVar58[0x30] = 0;
      pbVar58[0x31] = 0;
      pbVar58[0x32] = 0;
      pbVar58[0x33] = 0;
      __src[0x200] = sVar11;
      pbVar58[0x34] = 0;
      pbVar58[0x35] = 0;
      pbVar58[0x36] = 0;
      pbVar58[0x37] = 0;
      __src[0x240] = sVar11;
      pbVar58[0x38] = 0;
      pbVar58[0x39] = 0;
      pbVar58[0x3a] = 0;
      pbVar58[0x3b] = 0;
      __src[0x280] = sVar11;
      pbVar58[0x3c] = 0;
      pbVar58[0x3d] = 0;
      pbVar58[0x3e] = 0;
      pbVar58[0x3f] = 0;
      __src[0x2c0] = sVar11;
    }
  }
  if ((*(int *)(pbVar58 + 0x1754) != 0) && (*(code **)(pbVar58 + 0x1810) != FUN_00283d58 + 1)) {
    psVar14 = __src;
    do {
      pbVar42 = pbVar32 + 4;
      if (0 < *(int *)pbVar32) {
        pbVar61 = pbVar58 + 0x10c;
        iVar26 = 0x3f;
        do {
          pbVar61 = pbVar61 + -1;
          if (psVar14[*pbVar61] != 0) break;
          iVar26 = iVar26 + -1;
        } while (iVar26 != 0);
        *(int *)pbVar32 = iVar26;
      }
      psVar14 = psVar14 + 0x40;
      pbVar32 = pbVar42;
    } while (pbVar58 + 0x30 != pbVar42);
  }
  goto LAB_002881f2;
LAB_00287ec4:
  do {
    pbVar61 = pbVar32 + 4;
    iVar29 = *(int *)pbVar32;
    if ((int)uVar25 <= iVar29) {
      iVar44 = 0;
      iVar59 = 0;
      pbVar35 = pbVar58 + 0xcb;
      do {
        while( true ) {
          pbVar34 = pbVar35 + 1;
          uVar40 = (uint)psVar14[*pbVar34];
          if ((int)uVar40 < 0) {
            uVar40 = -uVar40;
          }
          if ((uVar40 & 0xffff) == 1) break;
          if (1 < (uVar40 & 0xffff)) goto LAB_00287f46;
          iVar59 = iVar59 + 1;
LAB_00287eda:
          pbVar33 = pbVar35 + (-0xca - (int)pbVar58);
          pbVar35 = pbVar34;
          if (iVar29 < (int)pbVar33) goto LAB_00287f1e;
        }
        if (pbVar58 == pbVar35 + -0xcb) {
          uVar40 = uVar25;
        }
        else {
          uVar40 = 0;
        }
        if (uVar40 != 0) goto LAB_00287eda;
        pbVar33 = pbVar35 + (-0xca - (int)pbVar58);
        iVar44 = iVar44 + (uint)(byte)(&DAT_004a98c0)[iVar59];
        iVar59 = 0;
        pbVar35 = pbVar34;
      } while ((int)pbVar33 <= iVar29);
LAB_00287f1e:
      if (iVar44 < iVar26) {
        pbVar35 = pbVar58 + uVar25 + 0xcc;
        do {
          pbVar34 = pbVar35 + 1;
          psVar14[*pbVar35] = 0;
          pbVar35 = pbVar34;
        } while (pbVar58 + iVar29 + 0xcd != pbVar34);
        if (*psVar14 == 0) {
          pbVar32[0] = 0xff;
          pbVar32[1] = 0xff;
          pbVar32[2] = 0xff;
          pbVar32[3] = 0xff;
          psVar14 = psVar14 + 0x40;
          pbVar32 = pbVar61;
          if (pbVar58 + 0x20 == pbVar61) break;
          goto LAB_00287ec4;
        }
        pbVar32[0] = 0;
        pbVar32[1] = 0;
        pbVar32[2] = 0;
        pbVar32[3] = 0;
      }
    }
LAB_00287f46:
    psVar14 = psVar14 + 0x40;
    pbVar32 = pbVar61;
  } while (pbVar58 + 0x20 != pbVar61);
  iVar26 = *(int *)(pbVar58 + 0x29c);
  if (iVar26 != 0) {
LAB_00287f5e:
    local_8748 = pbVar58 + 0x20;
    psVar14 = __src + 0x100;
    uVar25 = (uint)(iVar26 >= 0);
    if (iVar26 < 0) {
      iVar26 = -iVar26;
    }
    do {
      while( true ) {
        pbVar32 = local_8748 + 4;
        iVar29 = *(int *)local_8748;
        if ((int)uVar25 <= iVar29) break;
LAB_0028801e:
        psVar14 = psVar14 + 0x40;
        local_8748 = pbVar32;
        if (pbVar58 + 0x40 == pbVar32) goto LAB_0028802e;
      }
      iVar44 = 0;
      iVar59 = 0;
      pbVar61 = pbVar58 + 0xcb;
      do {
        while( true ) {
          pbVar35 = pbVar61 + 1;
          uVar40 = (uint)psVar14[*pbVar35];
          if ((int)uVar40 < 0) {
            uVar40 = -uVar40;
          }
          if ((uVar40 & 0xffff) == 1) break;
          if (1 < (uVar40 & 0xffff)) goto LAB_0028801e;
          iVar59 = iVar59 + 1;
LAB_00287fb2:
          pbVar34 = pbVar61 + (-0xca - (int)pbVar58);
          pbVar61 = pbVar35;
          if (iVar29 < (int)pbVar34) goto LAB_00287ff6;
        }
        if (pbVar58 == pbVar61 + -0xcb) {
          uVar40 = uVar25;
        }
        else {
          uVar40 = 0;
        }
        if (uVar40 != 0) goto LAB_00287fb2;
        pbVar34 = pbVar61 + (-0xca - (int)pbVar58);
        iVar44 = iVar44 + (uint)(byte)(&DAT_004a98c0)[iVar59];
        iVar59 = 0;
        pbVar61 = pbVar35;
      } while ((int)pbVar34 <= iVar29);
LAB_00287ff6:
      if (iVar26 <= iVar44) goto LAB_0028801e;
      pbVar61 = pbVar58 + uVar25 + 0xcc;
      do {
        pbVar35 = pbVar61 + 1;
        psVar14[*pbVar61] = 0;
        pbVar61 = pbVar35;
      } while (pbVar58 + iVar29 + 0xcd != pbVar35);
      if (*psVar14 != 0) {
        local_8748[0] = 0;
        local_8748[1] = 0;
        local_8748[2] = 0;
        local_8748[3] = 0;
        goto LAB_0028801e;
      }
      psVar14 = psVar14 + 0x40;
      local_8748[0] = 0xff;
      local_8748[1] = 0xff;
      local_8748[2] = 0xff;
      local_8748[3] = 0xff;
      local_8748 = pbVar32;
    } while (pbVar58 + 0x40 != pbVar32);
  }
LAB_0028802e:
  if (*(int *)(pbVar58 + 0x181c) << 0x1c < 0) {
    if (*(int *)(pbVar58 + 0x10) == -1) {
      pbVar58[0x1328] = 0xff;
      pbVar58[0x1329] = 0xff;
      pbVar58[0x132a] = 0x7f;
      pbVar58[0x132b] = 0;
    }
    if (*(int *)(pbVar58 + 0x14) == -1) {
      pbVar58[0x132c] = 0xff;
      pbVar58[0x132d] = 0xff;
      pbVar58[0x132e] = 0x7f;
      pbVar58[0x132f] = 0;
    }
    if (*(int *)(pbVar58 + 0x18) == -1) {
      pbVar58[0x1330] = 0xff;
      pbVar58[0x1331] = 0xff;
      pbVar58[0x1332] = 0x7f;
      pbVar58[0x1333] = 0;
    }
    if (*(int *)(pbVar58 + 0x1c) == -1) {
      pbVar58[0x1334] = 0xff;
      pbVar58[0x1335] = 0xff;
      pbVar58[0x1336] = 0x7f;
      pbVar58[0x1337] = 0;
    }
    if (*(int *)(pbVar58 + 0x20) == -1) {
      pbVar58[0x1338] = 0xff;
      pbVar58[0x1339] = 0xff;
      pbVar58[0x133a] = 0x7f;
      pbVar58[0x133b] = 0;
    }
    if (*(int *)(pbVar58 + 0x24) == -1) {
      pbVar58[0x133c] = 0xff;
      pbVar58[0x133d] = 0xff;
      pbVar58[0x133e] = 0x7f;
      pbVar58[0x133f] = 0;
    }
    if (*(int *)(pbVar58 + 0x28) == -1) {
      pbVar58[0x1340] = 0xff;
      pbVar58[0x1341] = 0xff;
      pbVar58[0x1342] = 0x7f;
      pbVar58[0x1343] = 0;
    }
    if (*(int *)(pbVar58 + 0x2c) == -1) {
      pbVar58[0x1344] = 0xff;
      pbVar58[0x1345] = 0xff;
      pbVar58[0x1346] = 0x7f;
      pbVar58[0x1347] = 0;
    }
    if (*(int *)(pbVar58 + 0x30) == -1) {
      pbVar58[0x1348] = 0xff;
      pbVar58[0x1349] = 0xff;
      pbVar58[0x134a] = 0x7f;
      pbVar58[0x134b] = 0;
    }
    if (*(int *)(pbVar58 + 0x34) == -1) {
      pbVar58[0x134c] = 0xff;
      pbVar58[0x134d] = 0xff;
      pbVar58[0x134e] = 0x7f;
      pbVar58[0x134f] = 0;
    }
    if (*(int *)(pbVar58 + 0x38) == -1) {
      pbVar58[0x1350] = 0xff;
      pbVar58[0x1351] = 0xff;
      pbVar58[0x1352] = 0x7f;
      pbVar58[0x1353] = 0;
    }
    if (*(int *)(pbVar58 + 0x3c) == -1) {
      pbVar58[0x1354] = 0xff;
      pbVar58[0x1355] = 0xff;
      pbVar58[0x1356] = 0x7f;
      pbVar58[0x1357] = 0;
    }
  }
  if ((*(int *)(pbVar58 + 0x28c) << 0x12 < 0) && (*(int *)pbVar42 != 0)) {
    pbVar58[0x20] = 0;
    pbVar58[0x21] = 0;
    pbVar58[0x22] = 0;
    pbVar58[0x23] = 0;
    pbVar58[0x24] = 0;
    pbVar58[0x25] = 0;
    pbVar58[0x26] = 0;
    pbVar58[0x27] = 0;
    sVar11 = FUN_003e7d00(*(int *)(pbVar58 + 8) / 2 + 0x400);
    iVar26 = *(int *)(pbVar58 + 0x176c);
    __src[0x140] = sVar11;
    __src[0x100] = sVar11;
    if (iVar26 == 0) {
      pbVar58[0x28] = 0;
      pbVar58[0x29] = 0;
      pbVar58[0x2a] = 0;
      pbVar58[0x2b] = 0;
      __src[0x180] = sVar11;
      pbVar58[0x2c] = 0;
      pbVar58[0x2d] = 0;
      pbVar58[0x2e] = 0;
      pbVar58[0x2f] = 0;
      __src[0x1c0] = sVar11;
      pbVar58[0x30] = 0;
      pbVar58[0x31] = 0;
      pbVar58[0x32] = 0;
      pbVar58[0x33] = 0;
      __src[0x200] = sVar11;
      pbVar58[0x34] = 0;
      pbVar58[0x35] = 0;
      pbVar58[0x36] = 0;
      pbVar58[0x37] = 0;
      __src[0x240] = sVar11;
      pbVar58[0x38] = 0;
      pbVar58[0x39] = 0;
      pbVar58[0x3a] = 0;
      pbVar58[0x3b] = 0;
      __src[0x280] = sVar11;
      pbVar58[0x3c] = 0;
      pbVar58[0x3d] = 0;
      pbVar58[0x3e] = 0;
      pbVar58[0x3f] = 0;
      __src[0x2c0] = sVar11;
    }
  }
  if ((*(int *)(pbVar58 + 0x1754) != 0) && (*(code **)(pbVar58 + 0x1810) != FUN_00283d58 + 1)) {
    pbVar42 = pbVar58 + 0xc;
    psVar14 = __src;
    do {
      while (pbVar42 = pbVar42 + 4, *(int *)pbVar42 < 1) {
        psVar14 = psVar14 + 0x40;
        if (pbVar58 + 0x3c == pbVar42) goto LAB_002881f2;
      }
      pbVar32 = pbVar58 + 0x10c;
      iVar26 = 0x3f;
      do {
        pbVar32 = pbVar32 + -1;
        if (psVar14[*pbVar32] != 0) break;
        iVar26 = iVar26 + -1;
      } while (iVar26 != 0);
      psVar14 = psVar14 + 0x40;
      *(int *)pbVar42 = iVar26;
    } while (pbVar58 + 0x3c != pbVar42);
  }
  goto LAB_002881f2;
LAB_0028a638:
  do {
    pbVar35 = pbVar61 + 4;
    iVar29 = *(int *)pbVar61;
    if ((int)uVar25 <= iVar29) {
      iVar44 = 0;
      iVar59 = 0;
      pbVar34 = pbVar58 + 0xcb;
      do {
        while( true ) {
          pbVar33 = pbVar34 + 1;
          uVar40 = (uint)psVar14[*pbVar33];
          if ((int)uVar40 < 0) {
            uVar40 = -uVar40;
          }
          if ((uVar40 & 0xffff) == 1) break;
          if (1 < (uVar40 & 0xffff)) goto LAB_0028a6ba;
          iVar59 = iVar59 + 1;
LAB_0028a64e:
          pbVar38 = pbVar34 + (-0xca - (int)pbVar58);
          pbVar34 = pbVar33;
          if (iVar29 < (int)pbVar38) goto LAB_0028a692;
        }
        if (pbVar58 == pbVar34 + -0xcb) {
          uVar40 = uVar25;
        }
        else {
          uVar40 = 0;
        }
        if (uVar40 != 0) goto LAB_0028a64e;
        pbVar38 = pbVar34 + (-0xca - (int)pbVar58);
        iVar44 = iVar44 + (uint)(byte)(&DAT_004a98c0)[iVar59];
        iVar59 = 0;
        pbVar34 = pbVar33;
      } while ((int)pbVar38 <= iVar29);
LAB_0028a692:
      if (iVar44 < iVar26) {
        pbVar34 = pbVar58 + uVar25 + 0xcc;
        do {
          pbVar33 = pbVar34 + 1;
          psVar14[*pbVar34] = 0;
          pbVar34 = pbVar33;
        } while (pbVar58 + iVar29 + 0xcd != pbVar33);
        if (*psVar14 == 0) {
          pbVar61[0] = 0xff;
          pbVar61[1] = 0xff;
          pbVar61[2] = 0xff;
          pbVar61[3] = 0xff;
        }
        else {
          pbVar61[0] = 0;
          pbVar61[1] = 0;
          pbVar61[2] = 0;
          pbVar61[3] = 0;
        }
      }
    }
LAB_0028a6ba:
    psVar14 = psVar14 + 0x40;
    pbVar61 = pbVar35;
  } while (pbVar58 + 0x20 != pbVar35);
  iVar26 = *(int *)(pbVar58 + 0x29c);
  if (iVar26 != 0) {
LAB_0028a6ce:
    local_8748 = pbVar58 + 0x20;
    bVar64 = iVar26 < 0;
    if (bVar64) {
      iVar26 = -iVar26;
    }
    uVar25 = (uint)!bVar64;
    psVar14 = __src + 0x100;
    do {
      while( true ) {
        pbVar61 = local_8748 + 4;
        iVar29 = *(int *)local_8748;
        if ((int)uVar25 <= iVar29) break;
LAB_0028a792:
        psVar14 = psVar14 + 0x40;
        local_8748 = pbVar61;
        if (pbVar58 + 0x28 == pbVar61) goto LAB_0028a7a2;
      }
      iVar44 = 0;
      iVar59 = 0;
      pbVar35 = pbVar58 + 0xcb;
      do {
        while( true ) {
          pbVar34 = pbVar35 + 1;
          uVar40 = (uint)psVar14[*pbVar34];
          if ((int)uVar40 < 0) {
            uVar40 = -uVar40;
          }
          if ((uVar40 & 0xffff) == 1) break;
          if (1 < (uVar40 & 0xffff)) goto LAB_0028a792;
          iVar59 = iVar59 + 1;
LAB_0028a726:
          pbVar33 = pbVar35 + (-0xca - (int)pbVar58);
          pbVar35 = pbVar34;
          if (iVar29 < (int)pbVar33) goto LAB_0028a76a;
        }
        if (pbVar58 == pbVar35 + -0xcb) {
          uVar40 = uVar25;
        }
        else {
          uVar40 = 0;
        }
        if (uVar40 != 0) goto LAB_0028a726;
        pbVar33 = pbVar35 + (-0xca - (int)pbVar58);
        iVar44 = iVar44 + (uint)(byte)(&DAT_004a98c0)[iVar59];
        iVar59 = 0;
        pbVar35 = pbVar34;
      } while ((int)pbVar33 <= iVar29);
LAB_0028a76a:
      if (iVar26 <= iVar44) goto LAB_0028a792;
      pbVar35 = pbVar58 + uVar25 + 0xcc;
      do {
        pbVar34 = pbVar35 + 1;
        psVar14[*pbVar35] = 0;
        pbVar35 = pbVar34;
      } while (pbVar58 + iVar29 + 0xcd != pbVar34);
      if (*psVar14 != 0) {
        local_8748[0] = 0;
        local_8748[1] = 0;
        local_8748[2] = 0;
        local_8748[3] = 0;
        goto LAB_0028a792;
      }
      psVar14 = psVar14 + 0x40;
      local_8748[0] = 0xff;
      local_8748[1] = 0xff;
      local_8748[2] = 0xff;
      local_8748[3] = 0xff;
      local_8748 = pbVar61;
    } while (pbVar58 + 0x28 != pbVar61);
  }
LAB_0028a7a2:
  if (*(int *)(pbVar58 + 0x181c) << 0x1c < 0) {
    if (*(int *)(pbVar58 + 0x10) == -1) {
      pbVar58[0x1328] = 0xff;
      pbVar58[0x1329] = 0xff;
      pbVar58[0x132a] = 0x7f;
      pbVar58[0x132b] = 0;
    }
    if (*(int *)(pbVar58 + 0x14) == -1) {
      pbVar58[0x132c] = 0xff;
      pbVar58[0x132d] = 0xff;
      pbVar58[0x132e] = 0x7f;
      pbVar58[0x132f] = 0;
    }
    if (*(int *)(pbVar58 + 0x18) == -1) {
      pbVar58[0x1330] = 0xff;
      pbVar58[0x1331] = 0xff;
      pbVar58[0x1332] = 0x7f;
      pbVar58[0x1333] = 0;
    }
    if (*(int *)(pbVar58 + 0x1c) == -1) {
      pbVar58[0x1334] = 0xff;
      pbVar58[0x1335] = 0xff;
      pbVar58[0x1336] = 0x7f;
      pbVar58[0x1337] = 0;
    }
    if (*(int *)(pbVar58 + 0x20) == -1) {
      pbVar58[0x1338] = 0xff;
      pbVar58[0x1339] = 0xff;
      pbVar58[0x133a] = 0x7f;
      pbVar58[0x133b] = 0;
    }
    if (*(int *)(pbVar58 + 0x24) == -1) {
      pbVar58[0x133c] = 0xff;
      pbVar58[0x133d] = 0xff;
      pbVar58[0x133e] = 0x7f;
      pbVar58[0x133f] = 0;
    }
  }
  if ((*(int *)(pbVar58 + 0x28c) << 0x12 < 0) && (*(int *)pbVar42 != 0)) {
    pbVar58[0x20] = 0;
    pbVar58[0x21] = 0;
    pbVar58[0x22] = 0;
    pbVar58[0x23] = 0;
    pbVar58[0x24] = 0;
    pbVar58[0x25] = 0;
    pbVar58[0x26] = 0;
    pbVar58[0x27] = 0;
    sVar11 = FUN_003e7d00(*(int *)(pbVar58 + 8) / 2 + 0x400);
    iVar26 = *(int *)(pbVar58 + 0x176c);
    __src[0x140] = sVar11;
    __src[0x100] = sVar11;
    if (iVar26 == 0) {
      pbVar58[0x28] = 0;
      pbVar58[0x29] = 0;
      pbVar58[0x2a] = 0;
      pbVar58[0x2b] = 0;
      __src[0x180] = sVar11;
      pbVar58[0x2c] = 0;
      pbVar58[0x2d] = 0;
      pbVar58[0x2e] = 0;
      pbVar58[0x2f] = 0;
      __src[0x1c0] = sVar11;
      pbVar58[0x30] = 0;
      pbVar58[0x31] = 0;
      pbVar58[0x32] = 0;
      pbVar58[0x33] = 0;
      __src[0x200] = sVar11;
      pbVar58[0x34] = 0;
      pbVar58[0x35] = 0;
      pbVar58[0x36] = 0;
      pbVar58[0x37] = 0;
      __src[0x240] = sVar11;
      pbVar58[0x38] = 0;
      pbVar58[0x39] = 0;
      pbVar58[0x3a] = 0;
      pbVar58[0x3b] = 0;
      __src[0x280] = sVar11;
      pbVar58[0x3c] = 0;
      pbVar58[0x3d] = 0;
      pbVar58[0x3e] = 0;
      pbVar58[0x3f] = 0;
      __src[0x2c0] = sVar11;
    }
  }
  if ((*(int *)(pbVar58 + 0x1754) != 0) && (*(code **)(pbVar58 + 0x1810) != FUN_00283d58 + 1)) {
    psVar14 = __src;
    do {
      pbVar42 = pbVar32 + 4;
      if (0 < *(int *)pbVar32) {
        pbVar61 = pbVar58 + 0x10c;
        iVar26 = 0x3f;
        do {
          pbVar61 = pbVar61 + -1;
          if (psVar14[*pbVar61] != 0) break;
          iVar26 = iVar26 + -1;
        } while (iVar26 != 0);
        *(int *)pbVar32 = iVar26;
      }
      psVar14 = psVar14 + 0x40;
      pbVar32 = pbVar42;
    } while (pbVar58 + 0x28 != pbVar42);
  }
LAB_002881f2:
  *(undefined4 *)(pbVar58 + 0x171c) = *(undefined4 *)(pbVar58 + 0xdc8);
  FUN_0028043c(pbVar58,__src);
LAB_002888aa:
  if (*(int *)(pbVar58 + 0x10b8) != 0) {
    iVar26 = *(int *)(pbVar58 + 0xd64);
    *(undefined2 *)(iVar26 + iVar41 * 4) = 0;
    *(undefined2 *)(iVar26 + iVar41 * 4 + 2) = 0;
  }
  if (*(int *)(pbVar58 + 0x28c) << 0x10 < 0) {
    pbVar42 = pbVar58 + 0x968;
    iVar59 = *(int *)(pbVar58 + 600);
    pbVar32 = pbVar58 + 0x96c;
    iVar29 = *(int *)(pbVar58 + 0x25c);
    iVar26 = (*(int *)pbVar27 + 1) * 0x10;
    iVar41 = (*(int *)pbVar27 + 1) * 0x10 + -0x10;
    if (iVar59 < iVar26) {
      iVar44 = iVar59 - iVar41;
    }
    else {
      __src = (short *)&DAT_00000008;
      iVar44 = 0x10;
    }
    if (iVar59 < iVar26) {
      __src = (short *)(iVar44 >> 1);
    }
    iVar59 = *(int *)pbVar28 + 1;
    iVar26 = iVar59 * 0x10;
    if (iVar29 < iVar26) {
      iVar59 = iVar29 - (iVar59 * 0x10 + -0x10);
    }
    if (iVar26 <= iVar29) {
      iVar59 = 0x10;
    }
    uVar25 = FUN_00283ef0(pbVar42,pbVar32,
                          iVar41 + *(int *)(pbVar58 + 0x2e0) * *(int *)pbVar28 * 0x10 +
                          **(int **)(pbVar58 + 0x568),*(undefined4 *)(pbVar58 + 0x10f0),iVar44,
                          iVar59,*(int *)(pbVar58 + 0x2e0));
    uVar40 = *puVar15;
    iVar26 = *(int *)(*(int *)(pbVar58 + 0x568) + 4);
    *puVar15 = uVar40 + uVar25;
    *(uint *)(pbVar58 + 0x6dc) =
         *(int *)(pbVar58 + 0x6dc) + ((int)uVar25 >> 0x1f) + (uint)CARRY4(uVar40,uVar25);
    uVar25 = FUN_00283ef0(pbVar42,pbVar32,
                          iVar26 + iVar24 * *(int *)pbVar28 * *(int *)(pbVar58 + 0x2e4) +
                                   *(int *)pbVar27 * 8,*(undefined4 *)(pbVar58 + 0x10f4),__src,
                          iVar59 >> (*(uint *)(pbVar58 + 0x176c) & 0xff),*(int *)(pbVar58 + 0x2e4));
    uVar40 = *(uint *)(pbVar58 + 0x6e0);
    *(uint *)(pbVar58 + 0x6e0) = uVar40 + uVar25;
    *(uint *)(pbVar58 + 0x6e4) =
         *(int *)(pbVar58 + 0x6e4) + ((int)uVar25 >> 0x1f) + (uint)CARRY4(uVar40,uVar25);
    uVar25 = FUN_00283ef0(pbVar42,pbVar32,
                          iVar24 * *(int *)pbVar28 * *(int *)(pbVar58 + 0x2e4) + *(int *)pbVar27 * 8
                          + *(int *)(*(int *)(pbVar58 + 0x568) + 8),
                          *(undefined4 *)(pbVar58 + 0x10f8),__src,
                          iVar59 >> (*(uint *)(pbVar58 + 0x176c) & 0xff),*(int *)(pbVar58 + 0x2e4));
    uVar40 = *puVar47;
    *puVar47 = uVar40 + uVar25;
    *(uint *)(pbVar58 + 0x6ec) =
         *(int *)(pbVar58 + 0x6ec) + ((int)uVar25 >> 0x1f) + (uint)CARRY4(uVar40,uVar25);
  }
  iVar26 = *(int *)(pbVar58 + 0x2c4);
  local_8744 = local_8744 + 1;
  if (iVar26 <= local_8744) goto LAB_00288a1e;
  goto LAB_0028780c;
}
