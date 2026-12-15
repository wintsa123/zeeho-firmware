// 功能：内部函数：中止执行流程或报告断言失败；调用 av_log、abort、FUN_0028266c、FUN_00290350、FUN_00282f20，使用字符串 "Assertion %s failed at %s:%d "，并访问全局量 LAB_002858d6，根据条件分支处理。
// 名称：FUN_0028402c
// 地址：0x28402c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0028402c(byte *param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int *param_7,uint *param_8)

{
  undefined2 uVar1;
  bool bVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  short *psVar8;
  uint uVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  short sVar13;
  undefined4 uVar14;
  int iVar15;
  int iVar16;
  undefined4 uVar17;
  int iVar18;
  byte *pbVar19;
  byte *pbVar20;
  byte *pbVar21;
  byte *pbVar22;
  int iVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  int iVar27;
  int iVar28;
  undefined4 uVar29;
  int iVar30;
  int iVar31;
  undefined4 *puVar32;
  undefined4 uVar33;
  int iVar34;
  int iVar35;
  byte *pbVar36;
  undefined4 uVar37;
  undefined4 uVar38;
  byte *local_cb4;
  byte *local_ca8;
  int local_ca4;
  short *local_c9c;
  int local_c90;
  int local_c8c;
  int local_c88;
  int local_c84;
  int local_c80;
  int local_c78;
  int local_c74;
  int local_c70;
  int local_c68;
  undefined4 local_c64;
  undefined4 uStack_c60;
  undefined4 uStack_c5c;
  int local_c58;
  int local_c54 [8];
  int local_c34;
  int iStack_c30;
  int local_c2c;
  undefined1 auStack_c28 [128];
  undefined1 auStack_ba8 [128];
  undefined1 auStack_b28 [128];
  undefined1 auStack_aa8 [128];
  undefined1 auStack_a28 [128];
  undefined1 auStack_9a8 [128];
  undefined1 auStack_928 [128];
  undefined1 auStack_8a8 [128];
  undefined1 auStack_828 [128];
  undefined1 auStack_7a8 [128];
  undefined1 auStack_728 [128];
  undefined1 auStack_6a8 [128];
  undefined1 auStack_628 [128];
  undefined1 auStack_5a8 [128];
  undefined1 auStack_528 [128];
  undefined1 auStack_4a8 [128];
  undefined1 auStack_428 [128];
  undefined1 auStack_3a8 [128];
  undefined1 auStack_328 [128];
  undefined1 auStack_2a8 [128];
  undefined1 auStack_228 [128];
  undefined1 auStack_1a8 [128];
  undefined1 auStack_128 [128];
  undefined1 auStack_a8 [132];

  uVar10 = *(undefined4 *)(param_2 + 0xe24);
  uVar14 = *(undefined4 *)(param_2 + 0xe28);
  uVar17 = *(undefined4 *)(param_2 + 0xe2c);
  *(undefined4 *)(param_1 + 0xe20) = *(undefined4 *)(param_2 + 0xe20);
  *(undefined4 *)(param_1 + 0xe24) = uVar10;
  *(undefined4 *)(param_1 + 0xe28) = uVar14;
  *(undefined4 *)(param_1 + 0xe2c) = uVar17;
  uVar10 = *(undefined4 *)(param_2 + 0xe34);
  uVar14 = *(undefined4 *)(param_2 + 0xe38);
  uVar17 = *(undefined4 *)(param_2 + 0xe3c);
  *(undefined4 *)(param_1 + 0xe30) = *(undefined4 *)(param_2 + 0xe30);
  *(undefined4 *)(param_1 + 0xe34) = uVar10;
  *(undefined4 *)(param_1 + 0xe38) = uVar14;
  *(undefined4 *)(param_1 + 0xe3c) = uVar17;
  uVar10 = *(undefined4 *)(param_2 + 0x10b4);
  *(undefined4 *)(param_1 + 0x724) = *(undefined4 *)(param_2 + 0x724);
  uVar14 = *(undefined4 *)(param_2 + 0x728);
  *(undefined4 *)(param_1 + 0x10b4) = uVar10;
  uVar10 = *(undefined4 *)(param_2 + 0x1548);
  *(undefined4 *)(param_1 + 0x728) = uVar14;
  uVar14 = *(undefined4 *)(param_2 + 0x1550);
  *(undefined4 *)(param_1 + 0x72c) = *(undefined4 *)(param_2 + 0x72c);
  *(undefined4 *)(param_1 + 0x1548) = uVar10;
  *(undefined4 *)(param_1 + 0x1550) = uVar14;
  uVar14 = *(undefined4 *)(param_2 + 0x1558);
  uVar17 = *(undefined4 *)(param_2 + 0x1560);
  *(undefined4 *)(param_1 + 0x1554) = *(undefined4 *)(param_2 + 0x1554);
  uVar10 = *(undefined4 *)(param_2 + 0x155c);
  uVar37 = *(undefined4 *)(param_2 + 0x1564);
  *(undefined4 *)(param_1 + 0x1558) = uVar14;
  *(undefined4 *)(param_1 + 0x155c) = uVar10;
  uVar14 = *(undefined4 *)(param_2 + 0x1568);
  *(undefined4 *)(param_1 + 0x1560) = uVar17;
  uVar10 = *(undefined4 *)(param_2 + 0x16f0);
  iVar34 = *(int *)(param_2 + 0x788);
  *(undefined4 *)(param_1 + 0x1564) = uVar37;
  iVar27 = *(int *)(param_2 + 0x7a0);
  *(undefined4 *)(param_1 + 0x16f0) = uVar10;
  *(undefined4 *)(param_1 + 0x1568) = uVar14;
  param_1[0x156c] = 0;
  param_1[0x156d] = 0;
  param_1[0x156e] = 0;
  param_1[0x156f] = 0;
  param_1[0x764] = 0;
  param_1[0x765] = 0;
  param_1[0x766] = 0;
  param_1[0x767] = 0;
  *(int *)(param_1 + 0x788) = iVar34;
  *(int *)(param_1 + 0x7a0) = iVar27;
  puVar32 = (undefined4 *)(*param_8 * 0x18 + param_4);
  uVar10 = *puVar32;
  uVar14 = puVar32[1];
  uVar17 = puVar32[2];
  uVar37 = puVar32[3];
  *(uint *)(param_1 + 0x17e4) = *param_8 * 0x600 + *(int *)(param_1 + 0x17e8);
  *(undefined4 *)(param_1 + 0x310) = uVar10;
  *(undefined4 *)(param_1 + 0x314) = uVar14;
  *(undefined4 *)(param_1 + 0x318) = uVar17;
  *(undefined4 *)(param_1 + 0x31c) = uVar37;
  uVar10 = puVar32[5];
  *(undefined4 *)(param_1 + 800) = puVar32[4];
  *(undefined4 *)(param_1 + 0x324) = uVar10;
  if (*(int *)(param_1 + 0x1658) != 0) {
    puVar32 = (undefined4 *)(*param_8 * 0x18 + param_5);
    uVar10 = puVar32[1];
    uVar14 = puVar32[2];
    uVar17 = puVar32[3];
    *(undefined4 *)(param_1 + 0x1680) = *puVar32;
    *(undefined4 *)(param_1 + 0x1684) = uVar10;
    *(undefined4 *)(param_1 + 0x1688) = uVar14;
    *(undefined4 *)(param_1 + 0x168c) = uVar17;
    uVar10 = puVar32[5];
    *(undefined4 *)(param_1 + 0x1690) = puVar32[4];
    *(undefined4 *)(param_1 + 0x1694) = uVar10;
    puVar32 = (undefined4 *)(*param_8 * 0x18 + param_6);
    uVar10 = puVar32[1];
    uVar14 = puVar32[2];
    uVar17 = puVar32[3];
    *(undefined4 *)(param_1 + 0x1668) = *puVar32;
    *(undefined4 *)(param_1 + 0x166c) = uVar10;
    *(undefined4 *)(param_1 + 0x1670) = uVar14;
    *(undefined4 *)(param_1 + 0x1674) = uVar17;
    uVar10 = puVar32[5];
    *(undefined4 *)(param_1 + 0x1678) = puVar32[4];
    *(undefined4 *)(param_1 + 0x167c) = uVar10;
  }
  iVar31 = *(int *)(param_1 + 0x2e0);
  if (*param_8 != 0) {
    iVar5 = *(int *)(param_1 + 0x77c);
    uStack_c60 = *(undefined4 *)(param_1 + 0x10f4);
    uStack_c5c = *(undefined4 *)(param_1 + 0x10f8);
    local_c64 = *(undefined4 *)(param_1 + 0x10f0);
    *(int *)(param_1 + 0x10f8) = iVar31 * 0x10 + 8 + iVar5;
    *(int *)(param_1 + 0x10f0) = iVar5;
    *(int *)(param_1 + 0x10f4) = iVar31 * 0x10 + iVar5;
    if (iVar31 < 0x20) {
      av_log(0,0,"Assertion %s failed at %s:%d\n","s->linesize >= 32","libavcodec/mpegvideo_enc.c",
             0x9d3);
                    /* WARNING: Subroutine does not return */
      abort();
    }
  }
  local_cb4 = *(byte **)(param_1 + 0x2e4);
  piVar7 = &local_c58;
  if (*(int *)(param_1 + 0x1764) != 1) {
    if (*(int *)(param_1 + 0x1764) == 2) {
      local_c58 = *(int *)(param_1 + 0x7dc);
      iVar4 = *(int *)(param_1 + 0x10ac);
      local_c88 = (int)local_cb4 << 3;
      iVar11 = *(int *)(param_1 + 0x10b0);
      iVar5 = iVar31 * 8;
      local_c54[0] = local_c58;
      local_c54[1] = local_c58;
      local_c54[2] = local_c58;
      local_c54[3] = local_c58;
      local_c54[4] = local_c58;
      local_c54[5] = local_c58;
      local_c54[6] = local_c58;
      if (*(int *)(param_1 + 0x79c) == 0) {
        if (*(int *)(param_1 + 0x181c) << 0x1d < 0) {
LAB_002858d6:
          iVar27 = iVar34 + iVar27;
          goto LAB_002858da;
        }
      }
      else {
        iVar31 = *(int *)(param_1 + 0x2cc) * iVar11 + iVar4;
        uVar9 = *(uint *)(*(int *)(param_1 + 0x254) + 500);
        uVar24 = *(uint *)(*(int *)(param_1 + 0x254) + 0x1f8);
        iVar15 = *(int *)(*(int *)(param_1 + 0x798) + iVar31 * 4);
        *(int *)(param_1 + 0x790) = iVar15;
        uVar25 = iVar15 * 0x8b + 0x2000;
        uVar26 = uVar25 >> 0xe;
        if (((int)uVar9 <= (int)(uVar25 >> 0xe)) && (uVar9 = uVar26, (int)uVar24 <= (int)uVar26)) {
          uVar9 = uVar24;
        }
        *(uint *)(param_1 + 0x788) = uVar9;
        *(uint *)(param_1 + 0x794) = iVar15 * iVar15 + 0x40U >> 7;
        if (*(int *)(param_1 + 0x181c) << 0x1d < 0) goto LAB_002858d6;
        iVar27 = (int)*(char *)(*(int *)(*(int *)(param_1 + 0x720) + 0x14) + iVar31);
        iVar31 = iVar27 - iVar34;
        *(int *)(param_1 + 0x7a0) = iVar31;
        *(int *)(param_1 + 0x788) = iVar27;
        if (*(int *)(param_1 + 0x26c) == 2) {
          if (1 < iVar31) {
            iVar31 = 2;
          }
          if (iVar31 < -2) {
            iVar31 = -2;
          }
          *(int *)(param_1 + 0x7a0) = iVar31;
          if ((*(int *)(param_1 + 0x280) == 0xd) && (*(int *)(param_1 + 0x10b8) == 0)) {
            if ((*(int *)(param_1 + 0x7a8) == 3) &&
               ((iVar31 << 0x1f < 0 || (*(int *)(param_1 + 0xdc8) << 0x1d < 0)))) {
              iVar31 = 0;
              param_1[0x7a0] = 0;
              param_1[0x7a1] = 0;
              param_1[0x7a2] = 0;
              param_1[0x7a3] = 0;
            }
            if (*(int *)(param_1 + 0xdcc) == 1) {
              param_1[0x7a0] = 0;
              param_1[0x7a1] = 0;
              param_1[0x7a2] = 0;
              param_1[0x7a3] = 0;
              iVar27 = iVar34;
              goto LAB_002858da;
            }
          }
          iVar27 = iVar31 + iVar34;
        }
LAB_002858da:
        FUN_0028266c(param_1,iVar27);
        iVar31 = *(int *)(param_1 + 0x2e0);
        local_cb4 = *(byte **)(param_1 + 0x2e4);
      }
      piVar6 = *(int **)(param_1 + 0x568);
      iVar30 = iVar11 * 0x10;
      iVar34 = *(int *)(param_1 + 600);
      iVar15 = iVar4 * 8;
      iVar18 = iVar4 * 0x10;
      iVar12 = (int)local_cb4 * iVar30 + iVar15;
      iVar35 = iVar18 + iVar31 * iVar11 * 0x10 + *piVar6;
      iVar23 = piVar6[1] + iVar12;
      iVar12 = iVar12 + piVar6[2];
      iVar27 = iVar35;
      local_ca4 = iVar12;
      local_c9c = (short *)iVar23;
      if (((iVar34 < iVar18 + 0x10) || (*(int *)(param_1 + 0x25c) < iVar30 + 0x10)) &&
         (*(int *)(param_1 + 0x280) != 0x6c)) {
        iVar27 = iVar31 * 0x24 + *(int *)(param_1 + 0x778);
        iVar16 = (int)(iVar34 + *(uint *)(param_1 + 0x1768)) >> (*(uint *)(param_1 + 0x1768) & 0xff)
        ;
        iVar28 = (int)(*(int *)(param_1 + 0x25c) + *(uint *)(param_1 + 0x176c)) >>
                 (*(uint *)(param_1 + 0x176c) & 0xff);
        local_c9c = (short *)(iVar27 + iVar31 * 0x10);
        (**(code **)(param_1 + 0xd04))
                  (iVar27,iVar35,iVar31,iVar31,0x10,0x10,iVar18,iVar30,iVar34,
                   *(int *)(param_1 + 0x25c));
        (**(code **)(param_1 + 0xd04))
                  (local_c9c,iVar23,local_cb4,local_cb4,8,0x10,iVar15,iVar30,iVar16,iVar28);
        local_ca4 = iVar31 * 0x10 + 0x10 + iVar27;
        (**(code **)(param_1 + 0xd04))
                  (local_ca4,iVar12,local_cb4,local_cb4,8,0x10,iVar15,iVar30,iVar16,iVar28);
      }
      if (*(int *)(param_1 + 0x10b8) == 0) {
        iVar34 = *(int *)(param_1 + 0x10f4);
        iVar15 = *(int *)(param_1 + 0x10f8);
        iVar12 = *(int *)(param_1 + 0x10f0);
        if ((*(int *)(param_1 + 0x10a8) == 0) || (*(int *)(param_1 + 0x7a8) == 3)) {
          pbVar19 = param_1 + 0x820;
          pbVar36 = param_1 + 0xb84;
        }
        else {
          pbVar19 = param_1 + 0x8a0;
          pbVar36 = param_1 + 0xc84;
        }
        iVar18 = *(int *)(param_1 + 0xdc8);
        if (iVar18 << 0x1f < 0) {
          FUN_00290350(param_1,iVar12,iVar34,iVar15,0,*(undefined4 *)(param_1 + 0x3b8),pbVar19,
                       pbVar36);
          iVar18 = *(int *)(param_1 + 0xdc8);
          pbVar19 = param_1 + 0x860;
          pbVar36 = param_1 + 0xc04;
        }
        if (iVar18 << 0x1e < 0) {
          FUN_00290350(param_1,iVar12,iVar34,iVar15,1,*(undefined4 *)(param_1 + 0x490),pbVar19,
                       pbVar36);
        }
        if (*(int *)(param_1 + 0x28c) << 0xd < 0) {
          param_1[0x177c] = 0;
          param_1[0x177d] = 0;
          param_1[0x177e] = 0;
          param_1[0x177f] = 0;
          iVar18 = (**(code **)(param_1 + 0xb00))(param_1,iVar12,iVar27,iVar31,8);
          iVar23 = (**(code **)(param_1 + 0xb00))
                             (param_1,iVar31 * 8 + iVar12,iVar27 + iVar31 * 8,iVar31,8);
          if (*(int *)(*(int *)(param_1 + 0x254) + 0xf4) == 9) {
            iVar18 = iVar18 + iVar23 + -800;
          }
          else {
            iVar18 = iVar18 + iVar23 + -400;
          }
          if (iVar18 < 1) goto LAB_00286480;
          iVar23 = iVar31 << 1;
          local_c8c = iVar27 + iVar31;
          local_c78 = iVar12 + iVar31;
          iVar30 = (**(code **)(param_1 + 0xb00))(param_1,iVar12,iVar27,iVar23,8);
          iVar35 = (**(code **)(param_1 + 0xb00))(param_1,local_c78,local_c8c,iVar23,8);
          if (iVar18 <= iVar30 + iVar35) goto LAB_00286480;
          param_1[0x177c] = 1;
          param_1[0x177d] = 0;
          param_1[0x177e] = 0;
          param_1[0x177f] = 0;
          local_c88 = (int)local_cb4;
          iVar5 = iVar31;
          if (*(int *)(param_1 + 0x1764) == 2) {
            local_cb4 = (byte *)((int)local_cb4 << 1);
          }
        }
        else {
LAB_00286480:
          local_c8c = iVar27 + iVar5;
          local_c78 = iVar12 + iVar5;
          iVar23 = iVar31;
        }
        (**(code **)(param_1 + 0xb80))(*(undefined4 *)(param_1 + 0x17e4),iVar27,iVar12,iVar23);
        (**(code **)(param_1 + 0xb80))
                  (*(int *)(param_1 + 0x17e4) + 0x80,iVar27 + 8,iVar12 + 8,iVar23);
        (**(code **)(param_1 + 0xb80))
                  (*(int *)(param_1 + 0x17e4) + 0x100,local_c8c,local_c78,iVar23);
        iVar18 = iVar27 + iVar5 + 8;
        iVar31 = iVar12 + iVar5 + 8;
        (**(code **)(param_1 + 0xb80))(*(int *)(param_1 + 0x17e4) + 0x180,iVar18,iVar31,iVar23);
        if (*(int *)(param_1 + 0x28c) << 0x12 < 0) {
          local_c54[3] = 1;
          local_c54[4] = 1;
        }
        else {
          (**(code **)(param_1 + 0xb80))
                    (*(int *)(param_1 + 0x17e4) + 0x200,local_c9c,iVar34,local_cb4);
          (**(code **)(param_1 + 0xb80))
                    (*(int *)(param_1 + 0x17e4) + 0x280,local_ca4,iVar15,local_cb4);
          if (*(int *)(param_1 + 0x176c) == 0) {
            (**(code **)(param_1 + 0xb80))
                      (*(int *)(param_1 + 0x17e4) + 0x300,(int)local_c9c + local_c88,
                       iVar34 + local_c88,local_cb4);
            (**(code **)(param_1 + 0xb80))
                      (*(int *)(param_1 + 0x17e4) + 0x380,local_ca4 + local_c88,iVar15 + local_c88,
                       local_cb4);
          }
        }
        local_c80 = iVar27 + 8;
        if ((int)(uint)*(ushort *)
                        (*(int *)(param_1 + 0x694) +
                        (*(int *)(param_1 + 0x2cc) * iVar11 + iVar4) * 2) <
            *(int *)(param_1 + 0x788) * *(int *)(param_1 + 0x788) * 2) {
          iVar5 = (**(code **)(param_1 + 0x954))(0,iVar27,iVar12,iVar23,8);
          if (iVar5 < *(int *)(param_1 + 0x788) * 0x14) {
            local_c58 = 1;
          }
          iVar5 = (**(code **)(param_1 + 0x954))(0,local_c80,iVar12 + 8,iVar23,8);
          if (iVar5 < *(int *)(param_1 + 0x788) * 0x14) {
            local_c54[0] = 1;
          }
          iVar5 = (**(code **)(param_1 + 0x954))(0,local_c8c,local_c78,iVar23,8);
          if (iVar5 < *(int *)(param_1 + 0x788) * 0x14) {
            local_c54[1] = 1;
          }
          iVar31 = (**(code **)(param_1 + 0x954))(0,iVar18,iVar31,iVar23,8);
          if (iVar31 < *(int *)(param_1 + 0x788) * 0x14) {
            local_c54[2] = 1;
          }
          iVar31 = (**(code **)(param_1 + 0x954))(0,local_c9c,iVar34,local_cb4,8);
          if (iVar31 < *(int *)(param_1 + 0x788) * 0x14) {
            local_c54[3] = 1;
          }
          iVar31 = (**(code **)(param_1 + 0x954))(0,local_ca4,iVar15,local_cb4,8);
          if (iVar31 < *(int *)(param_1 + 0x788) * 0x14) {
            local_c54[4] = 1;
          }
          if (*(int *)(param_1 + 0x176c) == 0) {
            iVar34 = (**(code **)(param_1 + 0x954))
                               (0,(int)local_c9c + local_c88,iVar34 + local_c88,local_cb4,8);
            if (iVar34 < *(int *)(param_1 + 0x788) * 0x14) {
              local_c54[5] = 1;
            }
            iVar34 = (**(code **)(param_1 + 0x954))
                               (0,local_ca4 + local_c88,iVar15 + local_c88,local_cb4,8);
            if (iVar34 < *(int *)(param_1 + 0x788) * 0x14) {
              local_c54[6] = 1;
            }
          }
        }
        goto LAB_00285954;
      }
      if (*(int *)(param_1 + 0x28c) << 0xd < 0) {
        param_1[0x177c] = 0;
        param_1[0x177d] = 0;
        param_1[0x177e] = 0;
        param_1[0x177f] = 0;
        iVar34 = (**(code **)(param_1 + 0xb10))(param_1,iVar27,0,iVar31,8);
        iVar4 = (**(code **)(param_1 + 0xb10))(param_1,iVar27 + iVar31 * 8,0,iVar31,8);
        iVar34 = iVar34 + iVar4 + -400;
        if (iVar34 < 1) goto LAB_002858ea;
        iVar23 = iVar31 << 1;
        local_c8c = iVar27 + iVar31;
        iVar4 = (**(code **)(param_1 + 0xb10))(param_1,iVar27,0,iVar23,8);
        iVar11 = (**(code **)(param_1 + 0xb10))(param_1,local_c8c,0,iVar23,8);
        if (iVar34 <= iVar4 + iVar11) goto LAB_002858ea;
        param_1[0x177c] = 1;
        param_1[0x177d] = 0;
        param_1[0x177e] = 0;
        param_1[0x177f] = 0;
        local_c88 = (int)local_cb4;
        iVar5 = iVar31;
        if (*(int *)(param_1 + 0x1764) - 2U < 2) {
          local_cb4 = (byte *)((int)local_cb4 << 1);
        }
      }
      else {
LAB_002858ea:
        local_c8c = iVar27 + iVar5;
        iVar23 = iVar31;
      }
      (**(code **)(param_1 + 0xb7c))(*(undefined4 *)(param_1 + 0x17e4),iVar27,iVar23);
      (**(code **)(param_1 + 0xb7c))(*(int *)(param_1 + 0x17e4) + 0x80,iVar27 + 8,iVar23);
      (**(code **)(param_1 + 0xb7c))(*(int *)(param_1 + 0x17e4) + 0x100,local_c8c,iVar23);
      iVar18 = iVar27 + iVar5 + 8;
      (**(code **)(param_1 + 0xb7c))(*(int *)(param_1 + 0x17e4) + 0x180,iVar18,iVar23);
      if (*(int *)(param_1 + 0x28c) << 0x12 < 0) {
        local_c54[3] = 1;
        local_c54[4] = 1;
      }
      else {
        (**(code **)(param_1 + 0xb7c))(*(int *)(param_1 + 0x17e4) + 0x200,local_c9c,local_cb4);
        (**(code **)(param_1 + 0xb7c))(*(int *)(param_1 + 0x17e4) + 0x280,local_ca4,local_cb4);
        if (*(int *)(param_1 + 0x176c) == 0) {
          if (*(int *)(param_1 + 0x1768) == 0) {
            (**(code **)(param_1 + 0xb7c))
                      (*(int *)(param_1 + 0x17e4) + 0x300,(int)local_c9c + 8,local_cb4);
            (**(code **)(param_1 + 0xb7c))
                      (*(int *)(param_1 + 0x17e4) + 0x380,local_ca4 + 8,local_cb4);
            (**(code **)(param_1 + 0xb7c))
                      (*(int *)(param_1 + 0x17e4) + 0x400,(int)local_c9c + local_c88,local_cb4);
            (**(code **)(param_1 + 0xb7c))
                      (*(int *)(param_1 + 0x17e4) + 0x480,local_ca4 + local_c88,local_cb4);
            (**(code **)(param_1 + 0xb7c))
                      (*(int *)(param_1 + 0x17e4) + 0x500,(int)local_c9c + local_c88 + 8,local_cb4);
            (**(code **)(param_1 + 0xb7c))
                      (*(int *)(param_1 + 0x17e4) + 0x580,local_ca4 + local_c88 + 8,local_cb4);
          }
          else {
            (**(code **)(param_1 + 0xb7c))
                      (*(int *)(param_1 + 0x17e4) + 0x300,(int)local_c9c + local_c88,local_cb4);
            (**(code **)(param_1 + 0xb7c))
                      (*(int *)(param_1 + 0x17e4) + 0x380,local_ca4 + local_c88,local_cb4);
          }
        }
      }
LAB_00285954:
      iVar34 = local_c58;
      local_c80 = iVar27 + 8;
      if (*(int *)(param_1 + 0x1820) != 0) {
        if (local_c58 == 0) {
          FUN_00282f20(auStack_c28,iVar27,iVar23);
        }
        if (local_c54[0] == 0) {
          FUN_00282f20(auStack_ba8,local_c80,iVar23);
        }
        if (local_c54[1] == 0) {
          FUN_00282f20(auStack_b28,local_c8c,iVar23);
        }
        if (local_c54[2] == 0) {
          FUN_00282f20(auStack_aa8,iVar18,iVar23);
        }
        if (local_c54[3] == 0) {
          FUN_00282f20(auStack_a28,local_c9c,local_cb4);
        }
        if (local_c54[4] == 0) {
          FUN_00282f20(auStack_9a8,local_ca4,local_cb4);
        }
        if (*(int *)(param_1 + 0x176c) == 0) {
          if (local_c54[5] == 0) {
            FUN_00282f20(auStack_928,(int)local_c9c + local_c88,local_cb4);
          }
          if (local_c54[6] == 0) {
            FUN_00282f20(auStack_8a8,local_ca4 + local_c88,local_cb4);
          }
        }
        memcpy(auStack_628,*(void **)(param_1 + 0x17e4),0x400);
      }
      iVar27 = 0;
      if (iVar34 != 0) goto LAB_002859ca;
      do {
        iVar5 = 0;
        iVar31 = (**(code **)(param_1 + 0x1810))
                           (param_1,*(int *)(param_1 + 0x17e4) + iVar27 * 0x80,iVar27,
                            *(undefined4 *)(param_1 + 0x788),&local_c68);
        *(int *)(param_1 + iVar27 * 4 + 0x10) = iVar31;
        if (local_c68 != 0) {
          iVar15 = *(int *)(param_1 + 0x130c);
          iVar11 = *(int *)(param_1 + 0x1308);
          iVar4 = *(int *)(param_1 + 0x17e4);
          if ((int)(uint)(*(int *)(param_1 + 0x10b8) != 0) <= iVar31) {
            pbVar19 = param_1 + (*(int *)(param_1 + 0x10b8) != 0) + 0xcb;
            do {
              pbVar19 = pbVar19 + 1;
              iVar12 = iVar27 * 0x80 + (uint)*pbVar19 * 2;
              sVar13 = *(short *)(iVar4 + iVar12);
              if (iVar15 < sVar13) {
                iVar5 = iVar5 + 1;
                sVar13 = (short)iVar15;
              }
              else if (sVar13 < iVar11) {
                iVar5 = iVar5 + 1;
                sVar13 = (short)iVar11;
              }
              *(short *)(iVar4 + iVar12) = sVar13;
            } while (pbVar19 != param_1 + iVar31 + 0xcc);
            if ((iVar5 != 0) && (*(int *)(*(int *)(param_1 + 0x254) + 0x128) == 0)) {
              av_log(*(int *)(param_1 + 0x254),0x20,
                     "warning, clipping %d dct coefficients to %d..%d\n",iVar5,iVar11,iVar15);
            }
          }
        }
        while( true ) {
          iVar27 = iVar27 + 1;
          if (iVar27 == 8) {
            if (*(int *)(param_1 + 0x1820) != 0) {
              if (iVar34 == 0) {
                uVar10 = FUN_00283198(param_1,*(undefined4 *)(param_1 + 0x17e4),auStack_c28,
                                      auStack_628,0,*(undefined4 *)(param_1 + 0x788));
                *(undefined4 *)(param_1 + 0x10) = uVar10;
              }
              if (local_c54[0] == 0) {
                uVar10 = FUN_00283198(param_1,*(int *)(param_1 + 0x17e4) + 0x80,auStack_ba8,
                                      auStack_5a8,1,*(undefined4 *)(param_1 + 0x788));
                *(undefined4 *)(param_1 + 0x14) = uVar10;
              }
              if (local_c54[1] == 0) {
                uVar10 = FUN_00283198(param_1,*(int *)(param_1 + 0x17e4) + 0x100,auStack_b28,
                                      auStack_528,2,*(undefined4 *)(param_1 + 0x788));
                *(undefined4 *)(param_1 + 0x18) = uVar10;
              }
              if (local_c54[2] == 0) {
                uVar10 = FUN_00283198(param_1,*(int *)(param_1 + 0x17e4) + 0x180,auStack_aa8,
                                      auStack_4a8,3,*(undefined4 *)(param_1 + 0x788));
                *(undefined4 *)(param_1 + 0x1c) = uVar10;
              }
              if (local_c54[3] == 0) {
                uVar10 = FUN_00283198(param_1,*(int *)(param_1 + 0x17e4) + 0x200,auStack_a28,
                                      auStack_428,4,*(undefined4 *)(param_1 + 0x788));
                *(undefined4 *)(param_1 + 0x20) = uVar10;
              }
              if (local_c54[4] == 0) {
                uVar10 = FUN_00283198(param_1,*(int *)(param_1 + 0x17e4) + 0x280,auStack_9a8,
                                      auStack_3a8,5,*(undefined4 *)(param_1 + 0x788));
                *(undefined4 *)(param_1 + 0x24) = uVar10;
              }
              if (local_c54[5] == 0) {
                uVar10 = FUN_00283198(param_1,*(int *)(param_1 + 0x17e4) + 0x300,auStack_928,
                                      auStack_328,6,*(undefined4 *)(param_1 + 0x788));
                *(undefined4 *)(param_1 + 0x28) = uVar10;
              }
              if (local_c54[6] == 0) {
                uVar10 = FUN_00283198(param_1,*(int *)(param_1 + 0x17e4) + 0x380,auStack_8a8,
                                      auStack_2a8,7,*(undefined4 *)(param_1 + 0x788));
                *(undefined4 *)(param_1 + 0x2c) = uVar10;
              }
            }
            local_cb4 = param_1 + 0x10;
            iVar27 = *(int *)(param_1 + 0x298);
            if (iVar27 == 0) {
              iVar27 = *(int *)(param_1 + 0x29c);
              if ((iVar27 == 0) || (*(int *)(param_1 + 0x10b8) != 0)) goto LAB_00285f60;
              local_c9c = *(short **)(param_1 + 0x17e4);
              goto LAB_00285e9c;
            }
            if (*(int *)(param_1 + 0x10b8) != 0) goto LAB_00285f60;
            local_c9c = *(short **)(param_1 + 0x17e4);
            uVar9 = (uint)(iVar27 >= 0);
            if (iVar27 < 0) {
              iVar27 = -iVar27;
            }
            psVar8 = local_c9c;
            pbVar19 = local_cb4;
            goto LAB_00285a86;
          }
          piVar7 = piVar7 + 1;
          if (*piVar7 == 0) break;
LAB_002859ca:
          pbVar19 = param_1 + iVar27 * 4 + 0x10;
          pbVar19[0] = 0xff;
          pbVar19[1] = 0xff;
          pbVar19[2] = 0xff;
          pbVar19[3] = 0xff;
        }
      } while( true );
    }
    iVar4 = *(int *)(param_1 + 0x7dc);
    local_c88 = (int)local_cb4 << 3;
    iVar11 = *(int *)(param_1 + 0x10ac);
    iVar15 = *(int *)(param_1 + 0x10b0);
    iVar5 = iVar31 * 8;
    local_c58 = iVar4;
    local_c54[0] = iVar4;
    local_c54[1] = iVar4;
    local_c54[2] = iVar4;
    local_c54[3] = iVar4;
    local_c54[4] = iVar4;
    local_c54[5] = iVar4;
    local_c54[6] = iVar4;
    local_c54[7] = iVar4;
    local_c34 = iVar4;
    iStack_c30 = iVar4;
    local_c2c = iVar4;
    if (*(int *)(param_1 + 0x79c) == 0) {
      if (*(int *)(param_1 + 0x181c) << 0x1d < 0) {
LAB_00285814:
        iVar27 = iVar34 + iVar27;
        goto LAB_00285818;
      }
    }
    else {
      iVar31 = *(int *)(param_1 + 0x2cc) * iVar15 + iVar11;
      uVar9 = *(uint *)(*(int *)(param_1 + 0x254) + 500);
      uVar24 = *(uint *)(*(int *)(param_1 + 0x254) + 0x1f8);
      iVar12 = *(int *)(*(int *)(param_1 + 0x798) + iVar31 * 4);
      *(int *)(param_1 + 0x790) = iVar12;
      uVar25 = iVar12 * 0x8b + 0x2000;
      uVar26 = uVar25 >> 0xe;
      if (((int)uVar9 <= (int)(uVar25 >> 0xe)) && (uVar9 = uVar26, (int)uVar24 <= (int)uVar26)) {
        uVar9 = uVar24;
      }
      *(uint *)(param_1 + 0x788) = uVar9;
      *(uint *)(param_1 + 0x794) = iVar12 * iVar12 + 0x40U >> 7;
      if (*(int *)(param_1 + 0x181c) << 0x1d < 0) goto LAB_00285814;
      iVar27 = (int)*(char *)(*(int *)(*(int *)(param_1 + 0x720) + 0x14) + iVar31);
      iVar31 = iVar27 - iVar34;
      *(int *)(param_1 + 0x7a0) = iVar31;
      *(int *)(param_1 + 0x788) = iVar27;
      if (*(int *)(param_1 + 0x26c) == 2) {
        if (1 < iVar31) {
          iVar31 = 2;
        }
        if (iVar31 < -2) {
          iVar31 = -2;
        }
        *(int *)(param_1 + 0x7a0) = iVar31;
        if ((*(int *)(param_1 + 0x280) == 0xd) && (*(int *)(param_1 + 0x10b8) == 0)) {
          if ((*(int *)(param_1 + 0x7a8) == 3) &&
             ((iVar31 << 0x1f < 0 || (*(int *)(param_1 + 0xdc8) << 0x1d < 0)))) {
            iVar31 = 0;
            param_1[0x7a0] = 0;
            param_1[0x7a1] = 0;
            param_1[0x7a2] = 0;
            param_1[0x7a3] = 0;
          }
          if (*(int *)(param_1 + 0xdcc) == 1) {
            param_1[0x7a0] = 0;
            param_1[0x7a1] = 0;
            param_1[0x7a2] = 0;
            param_1[0x7a3] = 0;
            iVar27 = iVar34;
            goto LAB_00285818;
          }
        }
        iVar27 = iVar31 + iVar34;
      }
LAB_00285818:
      FUN_0028266c(param_1,iVar27);
      iVar31 = *(int *)(param_1 + 0x2e0);
      local_cb4 = *(byte **)(param_1 + 0x2e4);
    }
    piVar6 = *(int **)(param_1 + 0x568);
    iVar18 = iVar15 * 0x10;
    iVar23 = iVar11 * 0x10;
    iVar12 = *(int *)(param_1 + 600);
    iVar34 = (int)local_cb4 * iVar18 + iVar23;
    iVar35 = iVar23 + iVar31 * iVar15 * 0x10 + *piVar6;
    iVar30 = piVar6[1] + iVar34;
    iVar34 = piVar6[2] + iVar34;
    iVar27 = iVar35;
    local_ca4 = iVar34;
    local_c9c = (short *)iVar30;
    if (((iVar12 < iVar23 + 0x10) || (*(int *)(param_1 + 0x25c) < iVar18 + 0x10)) &&
       (*(int *)(param_1 + 0x280) != 0x6c)) {
      iVar27 = iVar31 * 0x24 + *(int *)(param_1 + 0x778);
      local_c9c = (short *)(iVar27 + iVar31 * 0x10);
      iVar16 = (int)(iVar12 + *(uint *)(param_1 + 0x1768)) >> (*(uint *)(param_1 + 0x1768) & 0xff);
      iVar28 = (int)(*(int *)(param_1 + 0x25c) + *(uint *)(param_1 + 0x176c)) >>
               (*(uint *)(param_1 + 0x176c) & 0xff);
      (**(code **)(param_1 + 0xd04))
                (iVar27,iVar35,iVar31,iVar31,0x10,0x10,iVar23,iVar18,iVar12,
                 *(int *)(param_1 + 0x25c));
      (**(code **)(param_1 + 0xd04))
                (local_c9c,iVar30,local_cb4,local_cb4,0x10,0x10,iVar23,iVar18,iVar16,iVar28);
      local_ca4 = iVar31 * 0x10 + 0x10 + iVar27;
      (**(code **)(param_1 + 0xd04))
                (local_ca4,iVar34,local_cb4,local_cb4,0x10,0x10,iVar23,iVar18,iVar16,iVar28);
    }
    if (*(int *)(param_1 + 0x10b8) == 0) {
      iVar34 = *(int *)(param_1 + 0x10f4);
      iVar12 = *(int *)(param_1 + 0x10f8);
      iVar18 = *(int *)(param_1 + 0x10f0);
      if ((*(int *)(param_1 + 0x10a8) == 0) || (*(int *)(param_1 + 0x7a8) == 3)) {
        pbVar19 = param_1 + 0x820;
        pbVar36 = param_1 + 0xb84;
      }
      else {
        pbVar19 = param_1 + 0x8a0;
        pbVar36 = param_1 + 0xc84;
      }
      iVar23 = *(int *)(param_1 + 0xdc8);
      if (iVar23 << 0x1f < 0) {
        FUN_00290350(param_1,iVar18,iVar34,iVar12,0,*(undefined4 *)(param_1 + 0x3b8),pbVar19,pbVar36
                    );
        iVar23 = *(int *)(param_1 + 0xdc8);
        pbVar19 = param_1 + 0x860;
        pbVar36 = param_1 + 0xc04;
      }
      if (iVar23 << 0x1e < 0) {
        FUN_00290350(param_1,iVar18,iVar34,iVar12,1,*(undefined4 *)(param_1 + 0x490),pbVar19,pbVar36
                    );
      }
      if (*(int *)(param_1 + 0x28c) << 0xd < 0) {
        param_1[0x177c] = 0;
        param_1[0x177d] = 0;
        param_1[0x177e] = 0;
        param_1[0x177f] = 0;
        iVar23 = (**(code **)(param_1 + 0xb00))(param_1,iVar18,iVar27,iVar31,8);
        iVar30 = (**(code **)(param_1 + 0xb00))
                           (param_1,iVar31 * 8 + iVar18,iVar27 + iVar31 * 8,iVar31,8);
        if (*(int *)(*(int *)(param_1 + 0x254) + 0xf4) == 9) {
          iVar23 = iVar23 + iVar30 + -800;
        }
        else {
          iVar23 = iVar23 + iVar30 + -400;
        }
        if (iVar23 < 1) goto LAB_0028504c;
        iVar30 = iVar31 << 1;
        local_c8c = iVar27 + iVar31;
        local_c70 = iVar18 + iVar31;
        iVar35 = (**(code **)(param_1 + 0xb00))(param_1,iVar18,iVar27,iVar30,8);
        iVar16 = (**(code **)(param_1 + 0xb00))(param_1,local_c70,local_c8c,iVar30,8);
        if (iVar23 <= iVar35 + iVar16) goto LAB_0028504c;
        param_1[0x177c] = 1;
        param_1[0x177d] = 0;
        param_1[0x177e] = 0;
        param_1[0x177f] = 0;
        local_c88 = (int)local_cb4;
        iVar5 = iVar31;
        if (*(int *)(param_1 + 0x1764) == 2) {
          local_cb4 = (byte *)((int)local_cb4 << 1);
        }
      }
      else {
LAB_0028504c:
        local_c8c = iVar27 + iVar5;
        local_c70 = iVar18 + iVar5;
        iVar30 = iVar31;
      }
      (**(code **)(param_1 + 0xb80))(*(undefined4 *)(param_1 + 0x17e4),iVar27,iVar18,iVar30);
      (**(code **)(param_1 + 0xb80))(*(int *)(param_1 + 0x17e4) + 0x80,iVar27 + 8,iVar18 + 8,iVar30)
      ;
      (**(code **)(param_1 + 0xb80))(*(int *)(param_1 + 0x17e4) + 0x100,local_c8c,local_c70,iVar30);
      local_c74 = iVar27 + iVar5 + 8;
      iVar31 = iVar5 + 8 + iVar18;
      (**(code **)(param_1 + 0xb80))(*(int *)(param_1 + 0x17e4) + 0x180,local_c74,iVar31,iVar30);
      if (*(int *)(param_1 + 0x28c) << 0x12 < 0) {
        local_c54[3] = 1;
        local_c54[4] = 1;
      }
      else {
        (**(code **)(param_1 + 0xb80))
                  (*(int *)(param_1 + 0x17e4) + 0x200,local_c9c,iVar34,local_cb4);
        (**(code **)(param_1 + 0xb80))
                  (*(int *)(param_1 + 0x17e4) + 0x280,local_ca4,iVar12,local_cb4);
        if (*(int *)(param_1 + 0x176c) == 0) {
          (**(code **)(param_1 + 0xb80))
                    (*(int *)(param_1 + 0x17e4) + 0x300,(int)local_c9c + local_c88,
                     iVar34 + local_c88,local_cb4);
          (**(code **)(param_1 + 0xb80))
                    (*(int *)(param_1 + 0x17e4) + 0x380,local_ca4 + local_c88,iVar12 + local_c88,
                     local_cb4);
        }
      }
      local_c84 = iVar27 + 8;
      if ((int)(uint)*(ushort *)
                      (*(int *)(param_1 + 0x694) + (*(int *)(param_1 + 0x2cc) * iVar15 + iVar11) * 2
                      ) < *(int *)(param_1 + 0x788) * *(int *)(param_1 + 0x788) * 2) {
        iVar5 = (**(code **)(param_1 + 0x954))(0,iVar27,iVar18,iVar30,8);
        if (iVar5 < *(int *)(param_1 + 0x788) * 0x14) {
          local_c58 = 1;
        }
        iVar5 = (**(code **)(param_1 + 0x954))(0,local_c84,iVar18 + 8,iVar30,8);
        if (iVar5 < *(int *)(param_1 + 0x788) * 0x14) {
          local_c54[0] = 1;
        }
        iVar5 = (**(code **)(param_1 + 0x954))(0,local_c8c,local_c70,iVar30,8);
        if (iVar5 < *(int *)(param_1 + 0x788) * 0x14) {
          local_c54[1] = 1;
        }
        iVar31 = (**(code **)(param_1 + 0x954))(0,local_c74,iVar31,iVar30,8);
        if (iVar31 < *(int *)(param_1 + 0x788) * 0x14) {
          local_c54[2] = 1;
        }
        iVar31 = (**(code **)(param_1 + 0x954))(0,local_c9c,iVar34,local_cb4,8);
        if (iVar31 < *(int *)(param_1 + 0x788) * 0x14) {
          local_c54[3] = 1;
        }
        iVar31 = (**(code **)(param_1 + 0x954))(0,local_ca4,iVar12,local_cb4,8);
        if (iVar31 < *(int *)(param_1 + 0x788) * 0x14) {
          local_c54[4] = 1;
        }
        if (*(int *)(param_1 + 0x176c) == 0) {
          iVar34 = (**(code **)(param_1 + 0x954))
                             (0,(int)local_c9c + local_c88,iVar34 + local_c88,local_cb4,8);
          if (iVar34 < *(int *)(param_1 + 0x788) * 0x14) {
            local_c54[5] = 1;
          }
          iVar34 = (**(code **)(param_1 + 0x954))
                             (0,local_ca4 + local_c88,iVar12 + local_c88,local_cb4,8);
          if (iVar34 < *(int *)(param_1 + 0x788) * 0x14) {
            local_c54[6] = 1;
          }
        }
      }
      goto LAB_002843b0;
    }
    if (*(int *)(param_1 + 0x28c) << 0xd < 0) {
      param_1[0x177c] = 0;
      param_1[0x177d] = 0;
      param_1[0x177e] = 0;
      param_1[0x177f] = 0;
      iVar34 = (**(code **)(param_1 + 0xb10))(param_1,iVar27,0,iVar31,8);
      iVar11 = (**(code **)(param_1 + 0xb10))(param_1,iVar27 + iVar31 * 8,0,iVar31,8);
      iVar34 = iVar34 + iVar11 + -400;
      if (iVar34 < 1) goto LAB_00284344;
      iVar30 = iVar31 << 1;
      local_c8c = iVar27 + iVar31;
      iVar11 = (**(code **)(param_1 + 0xb10))(param_1,iVar27,0,iVar30,8);
      iVar15 = (**(code **)(param_1 + 0xb10))(param_1,local_c8c,0,iVar30,8);
      if (iVar34 <= iVar11 + iVar15) goto LAB_00284344;
      param_1[0x177c] = 1;
      param_1[0x177d] = 0;
      param_1[0x177e] = 0;
      param_1[0x177f] = 0;
      local_c88 = (int)local_cb4;
      iVar5 = iVar31;
      if (*(int *)(param_1 + 0x1764) - 2U < 2) {
        local_cb4 = (byte *)((int)local_cb4 << 1);
      }
    }
    else {
LAB_00284344:
      local_c8c = iVar27 + iVar5;
      iVar30 = iVar31;
    }
    (**(code **)(param_1 + 0xb7c))(*(undefined4 *)(param_1 + 0x17e4),iVar27,iVar30);
    (**(code **)(param_1 + 0xb7c))(*(int *)(param_1 + 0x17e4) + 0x80,iVar27 + 8,iVar30);
    (**(code **)(param_1 + 0xb7c))(*(int *)(param_1 + 0x17e4) + 0x100,local_c8c,iVar30);
    local_c74 = iVar5 + 8 + iVar27;
    (**(code **)(param_1 + 0xb7c))(*(int *)(param_1 + 0x17e4) + 0x180,local_c74,iVar30);
    if (*(int *)(param_1 + 0x28c) << 0x12 < 0) {
      local_c54[3] = 1;
      local_c54[4] = 1;
    }
    else {
      (**(code **)(param_1 + 0xb7c))(*(int *)(param_1 + 0x17e4) + 0x200,local_c9c,local_cb4);
      (**(code **)(param_1 + 0xb7c))(*(int *)(param_1 + 0x17e4) + 0x280,local_ca4,local_cb4);
      if (*(int *)(param_1 + 0x176c) == 0) {
        if (*(int *)(param_1 + 0x1768) == 0) {
          (**(code **)(param_1 + 0xb7c))
                    (*(int *)(param_1 + 0x17e4) + 0x300,(int)local_c9c + 8,local_cb4);
          (**(code **)(param_1 + 0xb7c))(*(int *)(param_1 + 0x17e4) + 0x380,local_ca4 + 8,local_cb4)
          ;
          (**(code **)(param_1 + 0xb7c))
                    (*(int *)(param_1 + 0x17e4) + 0x400,(int)local_c9c + local_c88,local_cb4);
          (**(code **)(param_1 + 0xb7c))
                    (*(int *)(param_1 + 0x17e4) + 0x480,local_ca4 + local_c88,local_cb4);
          (**(code **)(param_1 + 0xb7c))
                    (*(int *)(param_1 + 0x17e4) + 0x500,(int)local_c9c + local_c88 + 8,local_cb4);
          (**(code **)(param_1 + 0xb7c))
                    (*(int *)(param_1 + 0x17e4) + 0x580,local_ca4 + local_c88 + 8,local_cb4);
        }
        else {
          (**(code **)(param_1 + 0xb7c))
                    (*(int *)(param_1 + 0x17e4) + 0x300,(int)local_c9c + local_c88,local_cb4);
          (**(code **)(param_1 + 0xb7c))
                    (*(int *)(param_1 + 0x17e4) + 0x380,local_ca4 + local_c88,local_cb4);
        }
      }
    }
LAB_002843b0:
    iVar34 = local_c58;
    local_c84 = iVar27 + 8;
    if (*(int *)(param_1 + 0x1820) != 0) {
      if (local_c58 == 0) {
        FUN_00282f20(auStack_c28,iVar27,iVar30);
      }
      if (local_c54[0] == 0) {
        FUN_00282f20(auStack_ba8,local_c84,iVar30);
      }
      if (local_c54[1] == 0) {
        FUN_00282f20(auStack_b28,local_c8c,iVar30);
      }
      if (local_c54[2] == 0) {
        FUN_00282f20(auStack_aa8,local_c74,iVar30);
      }
      if (local_c54[3] == 0) {
        FUN_00282f20(auStack_a28,local_c9c,local_cb4);
      }
      if (local_c54[4] == 0) {
        FUN_00282f20(auStack_9a8,local_ca4,local_cb4);
      }
      if (*(int *)(param_1 + 0x176c) == 0) {
        if (local_c54[5] == 0) {
          FUN_00282f20(auStack_928,(int)local_c9c + local_c88,local_cb4);
        }
        if (local_c54[6] == 0) {
          FUN_00282f20(auStack_8a8,local_ca4 + local_c88,local_cb4);
        }
      }
      memcpy(auStack_628,*(void **)(param_1 + 0x17e4),0x600);
    }
    iVar27 = 0;
    pbVar19 = param_1 + 0x10;
    if (iVar34 != 0) goto LAB_00284420;
    do {
      iVar5 = 0;
      iVar31 = (**(code **)(param_1 + 0x1810))
                         (param_1,*(int *)(param_1 + 0x17e4) + iVar27 * 0x80,iVar27,
                          *(undefined4 *)(param_1 + 0x788),&local_c68);
      *(int *)(pbVar19 + iVar27 * 4) = iVar31;
      if (local_c68 != 0) {
        iVar12 = *(int *)(param_1 + 0x130c);
        iVar15 = *(int *)(param_1 + 0x1308);
        iVar11 = *(int *)(param_1 + 0x17e4);
        if ((int)(uint)(*(int *)(param_1 + 0x10b8) != 0) <= iVar31) {
          pbVar36 = param_1 + (*(int *)(param_1 + 0x10b8) != 0) + 0xcb;
          do {
            pbVar36 = pbVar36 + 1;
            iVar18 = (short)(ushort)*pbVar36 * 2 + iVar27 * 0x80;
            sVar13 = *(short *)(iVar11 + iVar18);
            if (iVar12 < sVar13) {
              iVar5 = iVar5 + 1;
              sVar13 = (short)iVar12;
            }
            else if (sVar13 < iVar15) {
              iVar5 = iVar5 + 1;
              sVar13 = (short)iVar15;
            }
            *(short *)(iVar11 + iVar18) = sVar13;
          } while (pbVar36 != param_1 + iVar31 + 0xcc);
          if ((iVar5 != 0) && (*(int *)(*(int *)(param_1 + 0x254) + 0x128) == 0)) {
            av_log(*(int *)(param_1 + 0x254),0x20,
                   "warning, clipping %d dct coefficients to %d..%d\n",iVar5,iVar15,iVar12);
          }
        }
      }
      while( true ) {
        iVar27 = iVar27 + 1;
        if (iVar27 == 0xc) {
          if (*(int *)(param_1 + 0x1820) != 0) {
            if (iVar34 == 0) {
              uVar10 = FUN_00283198(param_1,*(undefined4 *)(param_1 + 0x17e4),auStack_c28,
                                    auStack_628,0,*(undefined4 *)(param_1 + 0x788));
              *(undefined4 *)(param_1 + 0x10) = uVar10;
            }
            if (local_c54[0] == 0) {
              uVar10 = FUN_00283198(param_1,*(int *)(param_1 + 0x17e4) + 0x80,auStack_ba8,
                                    auStack_5a8,1,*(undefined4 *)(param_1 + 0x788));
              *(undefined4 *)(param_1 + 0x14) = uVar10;
            }
            if (local_c54[1] == 0) {
              uVar10 = FUN_00283198(param_1,*(int *)(param_1 + 0x17e4) + 0x100,auStack_b28,
                                    auStack_528,2,*(undefined4 *)(param_1 + 0x788));
              *(undefined4 *)(param_1 + 0x18) = uVar10;
            }
            if (local_c54[2] == 0) {
              uVar10 = FUN_00283198(param_1,*(int *)(param_1 + 0x17e4) + 0x180,auStack_aa8,
                                    auStack_4a8,3,*(undefined4 *)(param_1 + 0x788));
              *(undefined4 *)(param_1 + 0x1c) = uVar10;
            }
            if (local_c54[3] == 0) {
              uVar10 = FUN_00283198(param_1,*(int *)(param_1 + 0x17e4) + 0x200,auStack_a28,
                                    auStack_428,4,*(undefined4 *)(param_1 + 0x788));
              *(undefined4 *)(param_1 + 0x20) = uVar10;
            }
            if (local_c54[4] == 0) {
              uVar10 = FUN_00283198(param_1,*(int *)(param_1 + 0x17e4) + 0x280,auStack_9a8,
                                    auStack_3a8,5,*(undefined4 *)(param_1 + 0x788));
              *(undefined4 *)(param_1 + 0x24) = uVar10;
            }
            if (local_c54[5] == 0) {
              uVar10 = FUN_00283198(param_1,*(int *)(param_1 + 0x17e4) + 0x300,auStack_928,
                                    auStack_328,6,*(undefined4 *)(param_1 + 0x788));
              *(undefined4 *)(param_1 + 0x28) = uVar10;
            }
            if (local_c54[6] == 0) {
              uVar10 = FUN_00283198(param_1,*(int *)(param_1 + 0x17e4) + 0x380,auStack_8a8,
                                    auStack_2a8,7,*(undefined4 *)(param_1 + 0x788));
              *(undefined4 *)(param_1 + 0x2c) = uVar10;
            }
            if (iVar4 == 0) {
              uVar10 = FUN_00283198(param_1,*(int *)(param_1 + 0x17e4) + 0x400,auStack_828,
                                    auStack_228,8,*(undefined4 *)(param_1 + 0x788));
              *(undefined4 *)(param_1 + 0x30) = uVar10;
              uVar10 = FUN_00283198(param_1,*(int *)(param_1 + 0x17e4) + 0x480,auStack_7a8,
                                    auStack_1a8,9,*(undefined4 *)(param_1 + 0x788));
              *(undefined4 *)(param_1 + 0x34) = uVar10;
              uVar10 = FUN_00283198(param_1,*(int *)(param_1 + 0x17e4) + 0x500,auStack_728,
                                    auStack_128,10,*(undefined4 *)(param_1 + 0x788));
              *(undefined4 *)(param_1 + 0x38) = uVar10;
              uVar10 = FUN_00283198(param_1,*(int *)(param_1 + 0x17e4) + 0x580,auStack_6a8,
                                    auStack_a8,0xb,*(undefined4 *)(param_1 + 0x788));
              *(undefined4 *)(param_1 + 0x3c) = uVar10;
            }
          }
          iVar27 = *(int *)(param_1 + 0x298);
          if (iVar27 == 0) {
            iVar27 = *(int *)(param_1 + 0x29c);
            if ((iVar27 == 0) || (*(int *)(param_1 + 0x10b8) != 0)) goto LAB_0028463a;
            local_c9c = *(short **)(param_1 + 0x17e4);
            goto LAB_00284576;
          }
          if (*(int *)(param_1 + 0x10b8) != 0) goto LAB_0028463a;
          local_c9c = *(short **)(param_1 + 0x17e4);
          uVar9 = (uint)(iVar27 >= 0);
          if (iVar27 < 0) {
            iVar27 = -iVar27;
          }
          psVar8 = local_c9c;
          goto LAB_002844e4;
        }
        piVar7 = piVar7 + 1;
        if (*piVar7 == 0) break;
LAB_00284420:
        pbVar36 = pbVar19 + iVar27 * 4;
        pbVar36[0] = 0xff;
        pbVar36[1] = 0xff;
        pbVar36[2] = 0xff;
        pbVar36[3] = 0xff;
      }
    } while( true );
  }
  local_c9c = *(short **)(param_1 + 0x7dc);
  local_c84 = (int)local_cb4 << 3;
  iVar4 = *(int *)(param_1 + 0x10ac);
  iVar11 = *(int *)(param_1 + 0x10b0);
  iVar5 = iVar31 * 8;
  local_c58 = (int)local_c9c;
  local_c54[0] = (int)local_c9c;
  local_c54[1] = (int)local_c9c;
  local_c54[2] = (int)local_c9c;
  local_c54[3] = (int)local_c9c;
  local_c54[4] = (int)local_c9c;
  if (*(int *)(param_1 + 0x79c) == 0) {
    if (*(int *)(param_1 + 0x181c) << 0x1d < 0) {
LAB_00285828:
      iVar27 = iVar34 + iVar27;
      goto LAB_0028582c;
    }
  }
  else {
    iVar31 = *(int *)(param_1 + 0x2cc) * iVar11 + iVar4;
    uVar9 = *(uint *)(*(int *)(param_1 + 0x254) + 500);
    uVar24 = *(uint *)(*(int *)(param_1 + 0x254) + 0x1f8);
    iVar15 = *(int *)(*(int *)(param_1 + 0x798) + iVar31 * 4);
    *(int *)(param_1 + 0x790) = iVar15;
    uVar25 = iVar15 * 0x8b + 0x2000;
    uVar26 = uVar25 >> 0xe;
    if (((int)uVar9 <= (int)(uVar25 >> 0xe)) && (uVar9 = uVar26, (int)uVar24 <= (int)uVar26)) {
      uVar9 = uVar24;
    }
    *(uint *)(param_1 + 0x788) = uVar9;
    *(uint *)(param_1 + 0x794) = iVar15 * iVar15 + 0x40U >> 7;
    if (*(int *)(param_1 + 0x181c) << 0x1d < 0) goto LAB_00285828;
    iVar27 = (int)*(char *)(*(int *)(*(int *)(param_1 + 0x720) + 0x14) + iVar31);
    iVar31 = iVar27 - iVar34;
    *(int *)(param_1 + 0x7a0) = iVar31;
    *(int *)(param_1 + 0x788) = iVar27;
    if (*(int *)(param_1 + 0x26c) == 2) {
      if (1 < iVar31) {
        iVar31 = 2;
      }
      if (iVar31 < -2) {
        iVar31 = -2;
      }
      *(int *)(param_1 + 0x7a0) = iVar31;
      if ((*(int *)(param_1 + 0x280) == 0xd) && (*(int *)(param_1 + 0x10b8) == 0)) {
        if ((*(int *)(param_1 + 0x7a8) == 3) &&
           ((iVar31 << 0x1f < 0 || (*(int *)(param_1 + 0xdc8) << 0x1d < 0)))) {
          iVar31 = 0;
          param_1[0x7a0] = 0;
          param_1[0x7a1] = 0;
          param_1[0x7a2] = 0;
          param_1[0x7a3] = 0;
        }
        if (*(int *)(param_1 + 0xdcc) == 1) {
          param_1[0x7a0] = 0;
          param_1[0x7a1] = 0;
          param_1[0x7a2] = 0;
          param_1[0x7a3] = 0;
          iVar27 = iVar34;
          goto LAB_0028582c;
        }
      }
      iVar27 = iVar31 + iVar34;
    }
LAB_0028582c:
    FUN_0028266c(param_1,iVar27);
    iVar31 = *(int *)(param_1 + 0x2e0);
    local_cb4 = *(byte **)(param_1 + 0x2e4);
  }
  piVar7 = *(int **)(param_1 + 0x568);
  iVar12 = iVar11 * 8;
  iVar18 = iVar4 * 8;
  iVar15 = iVar4 * 0x10;
  local_ca4 = (int)local_cb4 * iVar12 + iVar18;
  iVar34 = *(int *)(param_1 + 600);
  iVar27 = iVar15 + iVar31 * iVar11 * 0x10 + *piVar7;
  local_c90 = piVar7[1] + local_ca4;
  local_ca4 = piVar7[2] + local_ca4;
  if (((iVar34 < iVar15 + 0x10) || (*(int *)(param_1 + 0x25c) < (iVar11 + 1) * 0x10)) &&
     (*(int *)(param_1 + 0x280) != 0x6c)) {
    iVar23 = iVar31 * 0x24 + *(int *)(param_1 + 0x778);
    iVar30 = (int)(iVar34 + *(uint *)(param_1 + 0x1768)) >> (*(uint *)(param_1 + 0x1768) & 0xff);
    iVar16 = iVar23 + iVar31 * 0x10;
    iVar35 = (int)(*(int *)(param_1 + 0x25c) + *(uint *)(param_1 + 0x176c)) >>
             (*(uint *)(param_1 + 0x176c) & 0xff);
    (**(code **)(param_1 + 0xd04))
              (iVar23,iVar27,iVar31,iVar31,0x10,0x10,iVar15,iVar11 << 4,iVar34,
               *(int *)(param_1 + 0x25c));
    (**(code **)(param_1 + 0xd04))
              (iVar16,local_c90,local_cb4,local_cb4,8,8,iVar18,iVar12,iVar30,iVar35);
    iVar34 = iVar31 * 0x10 + 0x10 + iVar23;
    (**(code **)(param_1 + 0xd04))
              (iVar34,local_ca4,local_cb4,local_cb4,8,8,iVar18,iVar12,iVar30,iVar35);
    iVar27 = iVar23;
    local_ca4 = iVar34;
    local_c90 = iVar16;
  }
  if (*(int *)(param_1 + 0x10b8) != 0) {
    if (*(int *)(param_1 + 0x28c) << 0xd < 0) {
      param_1[0x177c] = 0;
      param_1[0x177d] = 0;
      param_1[0x177e] = 0;
      param_1[0x177f] = 0;
      iVar34 = (**(code **)(param_1 + 0xb10))(param_1,iVar27,0,iVar31,8);
      iVar4 = (**(code **)(param_1 + 0xb10))(param_1,iVar27 + iVar31 * 8,0,iVar31,8);
      iVar34 = iVar34 + iVar4 + -400;
      if (iVar34 < 1) goto LAB_002852c0;
      iVar15 = iVar31 << 1;
      local_c88 = iVar27 + iVar31;
      iVar4 = (**(code **)(param_1 + 0xb10))(param_1,iVar27,0,iVar15,8);
      iVar11 = (**(code **)(param_1 + 0xb10))(param_1,local_c88,0,iVar15,8);
      if (iVar34 <= iVar4 + iVar11) goto LAB_002852c0;
      param_1[0x177c] = 1;
      param_1[0x177d] = 0;
      param_1[0x177e] = 0;
      param_1[0x177f] = 0;
      local_c84 = (int)local_cb4;
      iVar5 = iVar31;
      if (*(int *)(param_1 + 0x1764) - 2U < 2) {
        local_cb4 = (byte *)((int)local_cb4 << 1);
      }
    }
    else {
LAB_002852c0:
      local_c88 = iVar27 + iVar5;
      iVar15 = iVar31;
    }
    (**(code **)(param_1 + 0xb7c))(*(undefined4 *)(param_1 + 0x17e4),iVar27,iVar15);
    (**(code **)(param_1 + 0xb7c))(*(int *)(param_1 + 0x17e4) + 0x80,iVar27 + 8,iVar15);
    (**(code **)(param_1 + 0xb7c))(*(int *)(param_1 + 0x17e4) + 0x100,local_c88,iVar15);
    iVar34 = iVar27 + iVar5 + 8;
    (**(code **)(param_1 + 0xb7c))(*(int *)(param_1 + 0x17e4) + 0x180,iVar34,iVar15);
    if (*(int *)(param_1 + 0x28c) << 0x12 < 0) {
      local_c54[3] = 1;
      local_c54[4] = 1;
    }
    else {
      (**(code **)(param_1 + 0xb7c))(*(int *)(param_1 + 0x17e4) + 0x200,local_c90,local_cb4);
      (**(code **)(param_1 + 0xb7c))(*(int *)(param_1 + 0x17e4) + 0x280,local_ca4,local_cb4);
      if (*(int *)(param_1 + 0x176c) == 0) {
        if (*(int *)(param_1 + 0x1768) == 0) {
          (**(code **)(param_1 + 0xb7c))(*(int *)(param_1 + 0x17e4) + 0x300,local_c90 + 8,local_cb4)
          ;
          (**(code **)(param_1 + 0xb7c))(*(int *)(param_1 + 0x17e4) + 0x380,local_ca4 + 8,local_cb4)
          ;
          (**(code **)(param_1 + 0xb7c))
                    (*(int *)(param_1 + 0x17e4) + 0x400,local_c90 + local_c84,local_cb4);
          (**(code **)(param_1 + 0xb7c))
                    (*(int *)(param_1 + 0x17e4) + 0x480,local_ca4 + local_c84,local_cb4);
          (**(code **)(param_1 + 0xb7c))
                    (*(int *)(param_1 + 0x17e4) + 0x500,local_c90 + local_c84 + 8,local_cb4);
          (**(code **)(param_1 + 0xb7c))
                    (*(int *)(param_1 + 0x17e4) + 0x580,local_ca4 + local_c84 + 8,local_cb4);
        }
        else {
          (**(code **)(param_1 + 0xb7c))
                    (*(int *)(param_1 + 0x17e4) + 0x300,local_c90 + local_c84,local_cb4);
          (**(code **)(param_1 + 0xb7c))
                    (*(int *)(param_1 + 0x17e4) + 0x380,local_ca4 + local_c84,local_cb4);
        }
      }
    }
    goto LAB_0028532a;
  }
  iVar12 = *(int *)(param_1 + 0x10f4);
  iVar18 = *(int *)(param_1 + 0x10f8);
  iVar23 = *(int *)(param_1 + 0x10f0);
  if ((*(int *)(param_1 + 0x10a8) == 0) || (*(int *)(param_1 + 0x7a8) == 3)) {
    pbVar19 = param_1 + 0x820;
    pbVar36 = param_1 + 0xb84;
  }
  else {
    pbVar19 = param_1 + 0x8a0;
    pbVar36 = param_1 + 0xc84;
  }
  iVar34 = *(int *)(param_1 + 0xdc8);
  if (iVar34 << 0x1f < 0) {
    FUN_00290350(param_1,iVar23,iVar12,iVar18,0,*(undefined4 *)(param_1 + 0x3b8),pbVar19,pbVar36);
    iVar34 = *(int *)(param_1 + 0xdc8);
    pbVar19 = param_1 + 0x860;
    pbVar36 = param_1 + 0xc04;
  }
  if (iVar34 << 0x1e < 0) {
    FUN_00290350(param_1,iVar23,iVar12,iVar18,1,*(undefined4 *)(param_1 + 0x490),pbVar19,pbVar36);
  }
  if (*(int *)(param_1 + 0x28c) << 0xd < 0) {
    param_1[0x177c] = 0;
    param_1[0x177d] = 0;
    param_1[0x177e] = 0;
    param_1[0x177f] = 0;
    iVar34 = (**(code **)(param_1 + 0xb00))(param_1,iVar23,iVar27,iVar31,8);
    iVar15 = (**(code **)(param_1 + 0xb00))
                       (param_1,iVar31 * 8 + iVar23,iVar27 + iVar31 * 8,iVar31,8);
    if (*(int *)(*(int *)(param_1 + 0x254) + 0xf4) == 9) {
      iVar34 = iVar34 + iVar15 + -800;
    }
    else {
      iVar34 = iVar34 + iVar15 + -400;
    }
    if (iVar34 < 1) goto LAB_00284d22;
    iVar15 = iVar31 << 1;
    local_c88 = iVar27 + iVar31;
    local_c74 = iVar23 + iVar31;
    iVar30 = (**(code **)(param_1 + 0xb00))(param_1,iVar23,iVar27,iVar15,8);
    iVar35 = (**(code **)(param_1 + 0xb00))(param_1,local_c74,local_c88,iVar15,8);
    if (iVar34 <= iVar30 + iVar35) goto LAB_00284d22;
    param_1[0x177c] = 1;
    param_1[0x177d] = 0;
    param_1[0x177e] = 0;
    param_1[0x177f] = 0;
    local_c84 = (int)local_cb4;
    iVar5 = iVar31;
    if (*(int *)(param_1 + 0x1764) == 2) {
      local_cb4 = (byte *)((int)local_cb4 << 1);
    }
  }
  else {
LAB_00284d22:
    local_c88 = iVar27 + iVar5;
    local_c74 = iVar23 + iVar5;
    iVar15 = iVar31;
  }
  (**(code **)(param_1 + 0xb80))(*(undefined4 *)(param_1 + 0x17e4),iVar27,iVar23,iVar15);
  (**(code **)(param_1 + 0xb80))(*(int *)(param_1 + 0x17e4) + 0x80,iVar27 + 8,iVar23 + 8,iVar15);
  (**(code **)(param_1 + 0xb80))(*(int *)(param_1 + 0x17e4) + 0x100,local_c88,local_c74,iVar15);
  iVar34 = iVar27 + iVar5 + 8;
  iVar31 = iVar23 + iVar5 + 8;
  (**(code **)(param_1 + 0xb80))(*(int *)(param_1 + 0x17e4) + 0x180,iVar34,iVar31,iVar15);
  if (*(int *)(param_1 + 0x28c) << 0x12 < 0) {
    local_c54[3] = 1;
    local_c54[4] = 1;
  }
  else {
    (**(code **)(param_1 + 0xb80))(*(int *)(param_1 + 0x17e4) + 0x200,local_c90,iVar12,local_cb4);
    (**(code **)(param_1 + 0xb80))(*(int *)(param_1 + 0x17e4) + 0x280,local_ca4,iVar18,local_cb4);
    if (*(int *)(param_1 + 0x176c) == 0) {
      (**(code **)(param_1 + 0xb80))
                (*(int *)(param_1 + 0x17e4) + 0x300,local_c90 + local_c84,iVar12 + local_c84,
                 local_cb4);
      (**(code **)(param_1 + 0xb80))
                (*(int *)(param_1 + 0x17e4) + 0x380,local_ca4 + local_c84,iVar18 + local_c84,
                 local_cb4);
    }
  }
  if ((int)(uint)*(ushort *)
                  (*(int *)(param_1 + 0x694) + (*(int *)(param_1 + 0x2cc) * iVar11 + iVar4) * 2) <
      *(int *)(param_1 + 0x788) * *(int *)(param_1 + 0x788) * 2) {
    iVar5 = (**(code **)(param_1 + 0x954))(0,iVar27,iVar23,iVar15,8);
    if (iVar5 < *(int *)(param_1 + 0x788) * 0x14) {
      local_c9c = (short *)0x1;
    }
    iVar5 = (**(code **)(param_1 + 0x954))(0,iVar27 + 8,iVar23 + 8,iVar15,8);
    if (iVar5 < *(int *)(param_1 + 0x788) * 0x14) {
      local_c54[0] = 1;
    }
    iVar5 = (**(code **)(param_1 + 0x954))(0,local_c88,local_c74,iVar15,8);
    if (iVar5 < *(int *)(param_1 + 0x788) * 0x14) {
      local_c54[1] = 1;
    }
    iVar31 = (**(code **)(param_1 + 0x954))(0,iVar34,iVar31,iVar15,8);
    if (iVar31 < *(int *)(param_1 + 0x788) * 0x14) {
      local_c54[2] = 1;
    }
    iVar31 = (**(code **)(param_1 + 0x954))(0,local_c90,iVar12,local_cb4,8);
    if (iVar31 < *(int *)(param_1 + 0x788) * 0x14) {
      local_c54[3] = 1;
    }
    iVar31 = (**(code **)(param_1 + 0x954))(0,local_ca4,iVar18,local_cb4,8);
    if (iVar31 < *(int *)(param_1 + 0x788) * 0x14) {
      local_c54[4] = 1;
    }
    if (*(int *)(param_1 + 0x176c) == 0) {
      iVar31 = (**(code **)(param_1 + 0x954))
                         (0,local_c90 + local_c84,iVar12 + local_c84,local_cb4,8);
      if (iVar31 < *(int *)(param_1 + 0x788) * 0x14) {
        local_c54[5] = 1;
      }
      (**(code **)(param_1 + 0x954))(0,local_ca4 + local_c84,iVar18 + local_c84,local_cb4,8);
    }
  }
LAB_0028532a:
  local_c80 = iVar27 + 8;
  if (*(int *)(param_1 + 0x1820) != 0) {
    if (local_c9c == (short *)0x0) {
      FUN_00282f20(auStack_c28,iVar27,iVar15);
    }
    if (local_c54[0] == 0) {
      FUN_00282f20(auStack_ba8,local_c80,iVar15);
    }
    if (local_c54[1] == 0) {
      FUN_00282f20(auStack_b28,local_c88,iVar15);
    }
    if (local_c54[2] == 0) {
      FUN_00282f20(auStack_aa8,iVar34,iVar15);
    }
    if (local_c54[3] == 0) {
      FUN_00282f20(auStack_a28,local_c90,local_cb4);
    }
    if (local_c54[4] == 0) {
      FUN_00282f20(auStack_9a8,local_ca4,local_cb4);
    }
    if (local_c54[5] == 0 && *(int *)(param_1 + 0x176c) == 0) {
      FUN_00282f20(auStack_928,local_c90 + local_c84,local_cb4);
    }
    memcpy(auStack_628,*(void **)(param_1 + 0x17e4),0x300);
  }
  piVar7 = local_c54;
  iVar27 = 0;
  if (local_c9c != (short *)0x0) goto LAB_002853f2;
  do {
    iVar31 = 0;
    iVar34 = (**(code **)(param_1 + 0x1810))
                       (param_1,*(int *)(param_1 + 0x17e4) + iVar27 * 0x80,iVar27,
                        *(undefined4 *)(param_1 + 0x788),&local_c68);
    *(int *)(param_1 + iVar27 * 4 + 0x10) = iVar34;
    piVar6 = piVar7;
    if (local_c68 != 0) {
      iVar11 = *(int *)(param_1 + 0x130c);
      iVar4 = *(int *)(param_1 + 0x1308);
      iVar5 = *(int *)(param_1 + 0x17e4);
      if ((int)(uint)(*(int *)(param_1 + 0x10b8) != 0) <= iVar34) {
        pbVar19 = param_1 + (*(int *)(param_1 + 0x10b8) != 0) + 0xcb;
        do {
          pbVar19 = pbVar19 + 1;
          iVar15 = (short)(ushort)*pbVar19 * 2 + iVar27 * 0x80;
          sVar13 = *(short *)(iVar5 + iVar15);
          if (iVar11 < sVar13) {
            iVar31 = iVar31 + 1;
            sVar13 = (short)iVar11;
          }
          else if (sVar13 < iVar4) {
            iVar31 = iVar31 + 1;
            sVar13 = (short)iVar4;
          }
          *(short *)(iVar5 + iVar15) = sVar13;
        } while (param_1 + iVar34 + 0xcc != pbVar19);
        if ((iVar31 != 0) && (*(int *)(*(int *)(param_1 + 0x254) + 0x128) == 0)) {
          av_log(*(int *)(param_1 + 0x254),0x20,"warning, clipping %d dct coefficients to %d..%d\n",
                 iVar31,iVar4,iVar11);
        }
      }
    }
    while( true ) {
      iVar27 = iVar27 + 1;
      if (iVar27 == 6) {
        if (*(int *)(param_1 + 0x1820) != 0) {
          if (local_c9c == (short *)0x0) {
            uVar10 = FUN_00283198(param_1,*(undefined4 *)(param_1 + 0x17e4),auStack_c28,auStack_628,
                                  0,*(undefined4 *)(param_1 + 0x788));
            *(undefined4 *)(param_1 + 0x10) = uVar10;
          }
          if (local_c54[0] == 0) {
            uVar10 = FUN_00283198(param_1,*(int *)(param_1 + 0x17e4) + 0x80,auStack_ba8,auStack_5a8,
                                  1,*(undefined4 *)(param_1 + 0x788));
            *(undefined4 *)(param_1 + 0x14) = uVar10;
          }
          if (local_c54[1] == 0) {
            uVar10 = FUN_00283198(param_1,*(int *)(param_1 + 0x17e4) + 0x100,auStack_b28,auStack_528
                                  ,2,*(undefined4 *)(param_1 + 0x788));
            *(undefined4 *)(param_1 + 0x18) = uVar10;
          }
          if (local_c54[2] == 0) {
            uVar10 = FUN_00283198(param_1,*(int *)(param_1 + 0x17e4) + 0x180,auStack_aa8,auStack_4a8
                                  ,3,*(undefined4 *)(param_1 + 0x788));
            *(undefined4 *)(param_1 + 0x1c) = uVar10;
          }
          if (local_c54[3] == 0) {
            uVar10 = FUN_00283198(param_1,*(int *)(param_1 + 0x17e4) + 0x200,auStack_a28,auStack_428
                                  ,4,*(undefined4 *)(param_1 + 0x788));
            *(undefined4 *)(param_1 + 0x20) = uVar10;
          }
          if (local_c54[4] == 0) {
            uVar10 = FUN_00283198(param_1,*(int *)(param_1 + 0x17e4) + 0x280,auStack_9a8,auStack_3a8
                                  ,5,*(undefined4 *)(param_1 + 0x788));
            *(undefined4 *)(param_1 + 0x24) = uVar10;
          }
        }
        local_cb4 = param_1 + 0x10;
        iVar27 = *(int *)(param_1 + 0x298);
        if (iVar27 == 0) {
          iVar27 = *(int *)(param_1 + 0x29c);
          if ((iVar27 == 0) || (*(int *)(param_1 + 0x10b8) != 0)) goto LAB_002855f0;
          local_c9c = *(short **)(param_1 + 0x17e4);
          goto LAB_0028552c;
        }
        if (*(int *)(param_1 + 0x10b8) != 0) goto LAB_002855f0;
        local_c9c = *(short **)(param_1 + 0x17e4);
        uVar9 = (uint)(iVar27 >= 0);
        if (iVar27 < 0) {
          iVar27 = -iVar27;
        }
        psVar8 = local_c9c;
        pbVar19 = local_cb4;
        goto LAB_0028549a;
      }
      piVar7 = piVar6 + 1;
      if (*piVar6 == 0) break;
LAB_002853f2:
      pbVar19 = param_1 + iVar27 * 4 + 0x10;
      pbVar19[0] = 0xff;
      pbVar19[1] = 0xff;
      pbVar19[2] = 0xff;
      pbVar19[3] = 0xff;
      piVar6 = piVar7;
    }
  } while( true );
LAB_00285a86:
  do {
    pbVar36 = pbVar19 + 4;
    iVar34 = *(int *)pbVar19;
    if ((int)uVar9 <= iVar34) {
      iVar5 = 0;
      iVar31 = 0;
      pbVar22 = param_1 + 0xcb;
      do {
        uVar25 = (uint)psVar8[pbVar22[1]];
        if ((int)uVar25 < 0) {
          uVar25 = -uVar25;
        }
        if ((uVar25 & 0xffff) == 1) {
          if (param_1 == pbVar22 + -0xcb) {
            uVar25 = uVar9;
          }
          else {
            uVar25 = 0;
          }
          if (uVar25 == 0) {
            iVar5 = iVar5 + (uint)(byte)(&DAT_004a98c0)[iVar31];
            iVar31 = 0;
          }
        }
        else {
          if (1 < (uVar25 & 0xffff)) goto LAB_00285e8a;
          iVar31 = iVar31 + 1;
        }
        pbVar21 = pbVar22 + (-0xca - (int)param_1);
        pbVar22 = pbVar22 + 1;
      } while ((int)pbVar21 <= iVar34);
      if (iVar5 < iVar27) {
        pbVar22 = param_1 + uVar9 + 0xcc;
        do {
          pbVar21 = pbVar22 + 1;
          psVar8[*pbVar22] = 0;
          pbVar22 = pbVar21;
        } while (param_1 + iVar34 + 0xcd != pbVar21);
        if (*psVar8 == 0) {
          pbVar19[0] = 0xff;
          pbVar19[1] = 0xff;
          pbVar19[2] = 0xff;
          pbVar19[3] = 0xff;
        }
        else {
          pbVar19[0] = 0;
          pbVar19[1] = 0;
          pbVar19[2] = 0;
          pbVar19[3] = 0;
        }
      }
    }
LAB_00285e8a:
    psVar8 = psVar8 + 0x40;
    pbVar19 = pbVar36;
  } while (pbVar36 != param_1 + 0x20);
  iVar27 = *(int *)(param_1 + 0x29c);
  if (iVar27 != 0) {
LAB_00285e9c:
    local_ca8 = param_1 + 0x20;
    uVar9 = (uint)(iVar27 >= 0);
    local_c9c = local_c9c + 0x100;
    if (iVar27 < 0) {
      iVar27 = -iVar27;
    }
    do {
      pbVar19 = local_ca8 + 4;
      iVar34 = *(int *)local_ca8;
      if ((int)uVar9 <= iVar34) {
        iVar5 = 0;
        iVar31 = 0;
        pbVar36 = param_1 + 0xcb;
        do {
          while( true ) {
            pbVar22 = pbVar36 + 1;
            uVar25 = (uint)local_c9c[*pbVar22];
            if ((int)uVar25 < 0) {
              uVar25 = -uVar25;
            }
            if ((uVar25 & 0xffff) == 1) break;
            if (1 < (uVar25 & 0xffff)) goto LAB_00285f58;
            iVar31 = iVar31 + 1;
LAB_00285eec:
            pbVar21 = pbVar36 + (-0xca - (int)param_1);
            pbVar36 = pbVar22;
            if (iVar34 < (int)pbVar21) goto LAB_00285f30;
          }
          if (param_1 == pbVar36 + -0xcb) {
            uVar25 = uVar9;
          }
          else {
            uVar25 = 0;
          }
          if (uVar25 != 0) goto LAB_00285eec;
          pbVar21 = pbVar36 + (-0xca - (int)param_1);
          iVar5 = iVar5 + (uint)(byte)(&DAT_004a98c0)[iVar31];
          iVar31 = 0;
          pbVar36 = pbVar22;
        } while ((int)pbVar21 <= iVar34);
LAB_00285f30:
        if (iVar5 < iVar27) {
          pbVar36 = param_1 + uVar9 + 0xcc;
          do {
            pbVar22 = pbVar36 + 1;
            local_c9c[*pbVar36] = 0;
            pbVar36 = pbVar22;
          } while (param_1 + iVar34 + 0xcd != pbVar22);
          if (*local_c9c == 0) {
            local_ca8[0] = 0xff;
            local_ca8[1] = 0xff;
            local_ca8[2] = 0xff;
            local_ca8[3] = 0xff;
          }
          else {
            local_ca8[0] = 0;
            local_ca8[1] = 0;
            local_ca8[2] = 0;
            local_ca8[3] = 0;
          }
        }
      }
LAB_00285f58:
      local_c9c = local_c9c + 0x40;
      local_ca8 = pbVar19;
    } while (pbVar19 != param_1 + 0x30);
  }
LAB_00285f60:
  if (*(int *)(param_1 + 0x181c) << 0x1c < 0) {
    if (*(int *)(param_1 + 0x10) == -1) {
      param_1[0x1328] = 0xff;
      param_1[0x1329] = 0xff;
      param_1[0x132a] = 0x7f;
      param_1[0x132b] = 0;
    }
    if (*(int *)(param_1 + 0x14) == -1) {
      param_1[0x132c] = 0xff;
      param_1[0x132d] = 0xff;
      param_1[0x132e] = 0x7f;
      param_1[0x132f] = 0;
    }
    if (*(int *)(param_1 + 0x18) == -1) {
      param_1[0x1330] = 0xff;
      param_1[0x1331] = 0xff;
      param_1[0x1332] = 0x7f;
      param_1[0x1333] = 0;
    }
    if (*(int *)(param_1 + 0x1c) == -1) {
      param_1[0x1334] = 0xff;
      param_1[0x1335] = 0xff;
      param_1[0x1336] = 0x7f;
      param_1[0x1337] = 0;
    }
    if (*(int *)(param_1 + 0x20) == -1) {
      param_1[0x1338] = 0xff;
      param_1[0x1339] = 0xff;
      param_1[0x133a] = 0x7f;
      param_1[0x133b] = 0;
    }
    if (*(int *)(param_1 + 0x24) == -1) {
      param_1[0x133c] = 0xff;
      param_1[0x133d] = 0xff;
      param_1[0x133e] = 0x7f;
      param_1[0x133f] = 0;
    }
    if (*(int *)(param_1 + 0x28) == -1) {
      param_1[0x1340] = 0xff;
      param_1[0x1341] = 0xff;
      param_1[0x1342] = 0x7f;
      param_1[0x1343] = 0;
    }
    if (*(int *)(param_1 + 0x2c) == -1) {
      param_1[0x1344] = 0xff;
      param_1[0x1345] = 0xff;
      param_1[0x1346] = 0x7f;
      param_1[0x1347] = 0;
    }
  }
  if ((*(int *)(param_1 + 0x28c) << 0x12 < 0) && (*(int *)(param_1 + 0x10b8) != 0)) {
    param_1[0x24] = 0;
    param_1[0x25] = 0;
    param_1[0x26] = 0;
    param_1[0x27] = 0;
    param_1[0x20] = 0;
    param_1[0x21] = 0;
    param_1[0x22] = 0;
    param_1[0x23] = 0;
    iVar34 = *(int *)(param_1 + 0x17e4);
    uVar3 = FUN_003e7d00(*(int *)(param_1 + 8) / 2 + 0x400);
    iVar27 = *(int *)(param_1 + 0x176c);
    *(undefined2 *)(iVar34 + 0x280) = uVar3;
    *(undefined2 *)(iVar34 + 0x200) = uVar3;
    if (iVar27 == 0) {
      param_1[0x28] = 0;
      param_1[0x29] = 0;
      param_1[0x2a] = 0;
      param_1[0x2b] = 0;
      uVar1 = *(undefined2 *)(iVar34 + 0x200);
      *(undefined2 *)(iVar34 + 0x300) = uVar3;
      param_1[0x2c] = 0;
      param_1[0x2d] = 0;
      param_1[0x2e] = 0;
      param_1[0x2f] = 0;
      *(undefined2 *)(iVar34 + 0x380) = uVar1;
      uVar3 = *(undefined2 *)(iVar34 + 0x200);
      param_1[0x30] = 0;
      param_1[0x31] = 0;
      param_1[0x32] = 0;
      param_1[0x33] = 0;
      uVar1 = *(undefined2 *)(iVar34 + 0x200);
      *(undefined2 *)(iVar34 + 0x400) = uVar3;
      param_1[0x34] = 0;
      param_1[0x35] = 0;
      param_1[0x36] = 0;
      param_1[0x37] = 0;
      *(undefined2 *)(iVar34 + 0x480) = uVar1;
      uVar3 = *(undefined2 *)(iVar34 + 0x200);
      param_1[0x38] = 0;
      param_1[0x39] = 0;
      param_1[0x3a] = 0;
      param_1[0x3b] = 0;
      uVar1 = *(undefined2 *)(iVar34 + 0x200);
      *(undefined2 *)(iVar34 + 0x500) = uVar3;
      param_1[0x3c] = 0;
      param_1[0x3d] = 0;
      param_1[0x3e] = 0;
      param_1[0x3f] = 0;
      *(undefined2 *)(iVar34 + 0x580) = uVar1;
    }
  }
  if ((*(int *)(param_1 + 0x1754) != 0) && (*(code **)(param_1 + 0x1810) != FUN_00283d58 + 1)) {
    do {
      pbVar19 = local_cb4 + 4;
      if (0 < *(int *)local_cb4) {
        pbVar36 = param_1 + 0x10c;
        iVar27 = 0x3f;
        do {
          pbVar36 = pbVar36 + -1;
          if (*(short *)((int)param_1 * -0x20 + -0x280 + (int)pbVar19 * 0x20 +
                         *(int *)(param_1 + 0x17e4) + (uint)*pbVar36 * 2) != 0) break;
          iVar27 = iVar27 + -1;
        } while (iVar27 != 0);
        *(int *)local_cb4 = iVar27;
      }
      local_cb4 = pbVar19;
    } while (pbVar19 != param_1 + 0x30);
  }
  goto LAB_0028485c;
LAB_0028549a:
  do {
    pbVar36 = pbVar19 + 4;
    iVar34 = *(int *)pbVar19;
    if ((int)uVar9 <= iVar34) {
      iVar5 = 0;
      iVar31 = 0;
      pbVar22 = param_1 + 0xcb;
      do {
        while( true ) {
          pbVar21 = pbVar22 + 1;
          uVar25 = (uint)psVar8[*pbVar21];
          if ((int)uVar25 < 0) {
            uVar25 = -uVar25;
          }
          if ((uVar25 & 0xffff) == 1) break;
          if (1 < (uVar25 & 0xffff)) goto LAB_0028551c;
          iVar31 = iVar31 + 1;
LAB_002854b0:
          pbVar20 = pbVar22 + (-0xca - (int)param_1);
          pbVar22 = pbVar21;
          if (iVar34 < (int)pbVar20) goto LAB_002854f4;
        }
        if (param_1 == pbVar22 + -0xcb) {
          uVar25 = uVar9;
        }
        else {
          uVar25 = 0;
        }
        if (uVar25 != 0) goto LAB_002854b0;
        pbVar20 = pbVar22 + (-0xca - (int)param_1);
        iVar5 = iVar5 + (uint)(byte)(&DAT_004a98c0)[iVar31];
        iVar31 = 0;
        pbVar22 = pbVar21;
      } while ((int)pbVar20 <= iVar34);
LAB_002854f4:
      if (iVar5 < iVar27) {
        pbVar22 = param_1 + uVar9 + 0xcc;
        do {
          pbVar21 = pbVar22 + 1;
          psVar8[*pbVar22] = 0;
          pbVar22 = pbVar21;
        } while (pbVar21 != param_1 + iVar34 + 0xcd);
        if (*psVar8 == 0) {
          pbVar19[0] = 0xff;
          pbVar19[1] = 0xff;
          pbVar19[2] = 0xff;
          pbVar19[3] = 0xff;
        }
        else {
          pbVar19[0] = 0;
          pbVar19[1] = 0;
          pbVar19[2] = 0;
          pbVar19[3] = 0;
        }
      }
    }
LAB_0028551c:
    psVar8 = psVar8 + 0x40;
    pbVar19 = pbVar36;
  } while (pbVar36 != param_1 + 0x20);
  iVar27 = *(int *)(param_1 + 0x29c);
  if (iVar27 != 0) {
LAB_0028552c:
    local_ca8 = param_1 + 0x20;
    uVar9 = (uint)(iVar27 >= 0);
    local_c9c = local_c9c + 0x100;
    if (iVar27 < 0) {
      iVar27 = -iVar27;
    }
    do {
      pbVar19 = local_ca8 + 4;
      iVar34 = *(int *)local_ca8;
      if ((int)uVar9 <= iVar34) {
        iVar5 = 0;
        iVar31 = 0;
        pbVar36 = param_1 + 0xcb;
        do {
          while( true ) {
            pbVar22 = pbVar36 + 1;
            uVar25 = (uint)local_c9c[*pbVar22];
            if ((int)uVar25 < 0) {
              uVar25 = -uVar25;
            }
            if ((uVar25 & 0xffff) == 1) break;
            if (1 < (uVar25 & 0xffff)) goto LAB_002855e8;
            iVar31 = iVar31 + 1;
LAB_0028557c:
            pbVar21 = pbVar36 + (-0xca - (int)param_1);
            pbVar36 = pbVar22;
            if (iVar34 < (int)pbVar21) goto LAB_002855c0;
          }
          if (param_1 == pbVar36 + -0xcb) {
            uVar25 = uVar9;
          }
          else {
            uVar25 = 0;
          }
          if (uVar25 != 0) goto LAB_0028557c;
          pbVar21 = pbVar36 + (-0xca - (int)param_1);
          iVar5 = iVar5 + (uint)(byte)(&DAT_004a98c0)[iVar31];
          iVar31 = 0;
          pbVar36 = pbVar22;
        } while ((int)pbVar21 <= iVar34);
LAB_002855c0:
        if (iVar5 < iVar27) {
          pbVar36 = param_1 + uVar9 + 0xcc;
          do {
            pbVar22 = pbVar36 + 1;
            local_c9c[*pbVar36] = 0;
            pbVar36 = pbVar22;
          } while (param_1 + iVar34 + 0xcd != pbVar22);
          if (*local_c9c == 0) {
            local_ca8[0] = 0xff;
            local_ca8[1] = 0xff;
            local_ca8[2] = 0xff;
            local_ca8[3] = 0xff;
          }
          else {
            local_ca8[0] = 0;
            local_ca8[1] = 0;
            local_ca8[2] = 0;
            local_ca8[3] = 0;
          }
        }
      }
LAB_002855e8:
      local_c9c = local_c9c + 0x40;
      local_ca8 = pbVar19;
    } while (param_1 + 0x28 != pbVar19);
  }
LAB_002855f0:
  if (*(int *)(param_1 + 0x181c) << 0x1c < 0) {
    if (*(int *)(param_1 + 0x10) == -1) {
      param_1[0x1328] = 0xff;
      param_1[0x1329] = 0xff;
      param_1[0x132a] = 0x7f;
      param_1[0x132b] = 0;
    }
    if (*(int *)(param_1 + 0x14) == -1) {
      param_1[0x132c] = 0xff;
      param_1[0x132d] = 0xff;
      param_1[0x132e] = 0x7f;
      param_1[0x132f] = 0;
    }
    if (*(int *)(param_1 + 0x18) == -1) {
      param_1[0x1330] = 0xff;
      param_1[0x1331] = 0xff;
      param_1[0x1332] = 0x7f;
      param_1[0x1333] = 0;
    }
    if (*(int *)(param_1 + 0x1c) == -1) {
      param_1[0x1334] = 0xff;
      param_1[0x1335] = 0xff;
      param_1[0x1336] = 0x7f;
      param_1[0x1337] = 0;
    }
    if (*(int *)(param_1 + 0x20) == -1) {
      param_1[0x1338] = 0xff;
      param_1[0x1339] = 0xff;
      param_1[0x133a] = 0x7f;
      param_1[0x133b] = 0;
    }
    if (*(int *)(param_1 + 0x24) == -1) {
      param_1[0x133c] = 0xff;
      param_1[0x133d] = 0xff;
      param_1[0x133e] = 0x7f;
      param_1[0x133f] = 0;
    }
  }
  if ((*(int *)(param_1 + 0x28c) << 0x12 < 0) && (*(int *)(param_1 + 0x10b8) != 0)) {
    param_1[0x24] = 0;
    param_1[0x25] = 0;
    param_1[0x26] = 0;
    param_1[0x27] = 0;
    param_1[0x20] = 0;
    param_1[0x21] = 0;
    param_1[0x22] = 0;
    param_1[0x23] = 0;
    iVar34 = *(int *)(param_1 + 0x17e4);
    uVar3 = FUN_003e7d00(*(int *)(param_1 + 8) / 2 + 0x400);
    iVar27 = *(int *)(param_1 + 0x176c);
    *(undefined2 *)(iVar34 + 0x280) = uVar3;
    *(undefined2 *)(iVar34 + 0x200) = uVar3;
    if (iVar27 == 0) {
      param_1[0x28] = 0;
      param_1[0x29] = 0;
      param_1[0x2a] = 0;
      param_1[0x2b] = 0;
      uVar1 = *(undefined2 *)(iVar34 + 0x200);
      *(undefined2 *)(iVar34 + 0x300) = uVar3;
      param_1[0x2c] = 0;
      param_1[0x2d] = 0;
      param_1[0x2e] = 0;
      param_1[0x2f] = 0;
      *(undefined2 *)(iVar34 + 0x380) = uVar1;
      uVar3 = *(undefined2 *)(iVar34 + 0x200);
      param_1[0x30] = 0;
      param_1[0x31] = 0;
      param_1[0x32] = 0;
      param_1[0x33] = 0;
      uVar1 = *(undefined2 *)(iVar34 + 0x200);
      *(undefined2 *)(iVar34 + 0x400) = uVar3;
      param_1[0x34] = 0;
      param_1[0x35] = 0;
      param_1[0x36] = 0;
      param_1[0x37] = 0;
      *(undefined2 *)(iVar34 + 0x480) = uVar1;
      uVar3 = *(undefined2 *)(iVar34 + 0x200);
      param_1[0x38] = 0;
      param_1[0x39] = 0;
      param_1[0x3a] = 0;
      param_1[0x3b] = 0;
      uVar1 = *(undefined2 *)(iVar34 + 0x200);
      *(undefined2 *)(iVar34 + 0x500) = uVar3;
      param_1[0x3c] = 0;
      param_1[0x3d] = 0;
      param_1[0x3e] = 0;
      param_1[0x3f] = 0;
      *(undefined2 *)(iVar34 + 0x580) = uVar1;
    }
  }
  if ((*(int *)(param_1 + 0x1754) != 0) && (*(code **)(param_1 + 0x1810) != FUN_00283d58 + 1)) {
    do {
      pbVar19 = local_cb4 + 4;
      if (0 < *(int *)local_cb4) {
        pbVar36 = param_1 + 0x10c;
        iVar27 = 0x3f;
        do {
          pbVar36 = pbVar36 + -1;
          if (*(short *)((int)param_1 * -0x20 + -0x280 + (int)pbVar19 * 0x20 +
                         *(int *)(param_1 + 0x17e4) + (uint)*pbVar36 * 2) != 0) break;
          iVar27 = iVar27 + -1;
        } while (iVar27 != 0);
        *(int *)local_cb4 = iVar27;
      }
      local_cb4 = pbVar19;
    } while (pbVar19 != param_1 + 0x28);
  }
  goto LAB_0028485c;
LAB_002844e4:
  do {
    pbVar36 = pbVar19 + 4;
    iVar34 = *(int *)pbVar19;
    if ((int)uVar9 <= iVar34) {
      iVar5 = 0;
      iVar31 = 0;
      pbVar22 = param_1 + 0xcb;
      do {
        while( true ) {
          pbVar21 = pbVar22 + 1;
          uVar25 = (uint)psVar8[*pbVar21];
          if ((int)uVar25 < 0) {
            uVar25 = -uVar25;
          }
          if ((uVar25 & 0xffff) == 1) break;
          if (1 < (uVar25 & 0xffff)) goto LAB_00284566;
          iVar31 = iVar31 + 1;
LAB_002844fa:
          pbVar20 = pbVar22 + (-0xca - (int)param_1);
          pbVar22 = pbVar21;
          if (iVar34 < (int)pbVar20) goto LAB_0028453e;
        }
        if (param_1 == pbVar22 + -0xcb) {
          uVar25 = uVar9;
        }
        else {
          uVar25 = 0;
        }
        if (uVar25 != 0) goto LAB_002844fa;
        pbVar20 = pbVar22 + (-0xca - (int)param_1);
        iVar5 = iVar5 + (uint)(byte)(&DAT_004a98c0)[iVar31];
        iVar31 = 0;
        pbVar22 = pbVar21;
      } while ((int)pbVar20 <= iVar34);
LAB_0028453e:
      if (iVar5 < iVar27) {
        pbVar22 = param_1 + uVar9 + 0xcc;
        do {
          pbVar21 = pbVar22 + 1;
          psVar8[*pbVar22] = 0;
          pbVar22 = pbVar21;
        } while (pbVar21 != param_1 + iVar34 + 0xcd);
        if (*psVar8 == 0) {
          pbVar19[0] = 0xff;
          pbVar19[1] = 0xff;
          pbVar19[2] = 0xff;
          pbVar19[3] = 0xff;
        }
        else {
          pbVar19[0] = 0;
          pbVar19[1] = 0;
          pbVar19[2] = 0;
          pbVar19[3] = 0;
        }
      }
    }
LAB_00284566:
    psVar8 = psVar8 + 0x40;
    pbVar19 = pbVar36;
  } while (pbVar36 != param_1 + 0x20);
  iVar27 = *(int *)(param_1 + 0x29c);
  if (iVar27 != 0) {
LAB_00284576:
    local_ca8 = param_1 + 0x20;
    uVar9 = (uint)(iVar27 >= 0);
    local_c9c = local_c9c + 0x100;
    if (iVar27 < 0) {
      iVar27 = -iVar27;
    }
    do {
      pbVar19 = local_ca8 + 4;
      iVar34 = *(int *)local_ca8;
      if ((int)uVar9 <= iVar34) {
        iVar5 = 0;
        iVar31 = 0;
        pbVar36 = param_1 + 0xcb;
        do {
          while( true ) {
            pbVar22 = pbVar36 + 1;
            uVar25 = (uint)local_c9c[*pbVar22];
            if ((int)uVar25 < 0) {
              uVar25 = -uVar25;
            }
            if ((uVar25 & 0xffff) == 1) break;
            if (1 < (uVar25 & 0xffff)) goto LAB_00284632;
            iVar31 = iVar31 + 1;
LAB_002845c6:
            pbVar21 = pbVar36 + (-0xca - (int)param_1);
            pbVar36 = pbVar22;
            if (iVar34 < (int)pbVar21) goto LAB_0028460a;
          }
          if (param_1 == pbVar36 + -0xcb) {
            uVar25 = uVar9;
          }
          else {
            uVar25 = 0;
          }
          if (uVar25 != 0) goto LAB_002845c6;
          pbVar21 = pbVar36 + (-0xca - (int)param_1);
          iVar5 = iVar5 + (uint)(byte)(&DAT_004a98c0)[iVar31];
          iVar31 = 0;
          pbVar36 = pbVar22;
        } while ((int)pbVar21 <= iVar34);
LAB_0028460a:
        if (iVar5 < iVar27) {
          pbVar36 = param_1 + uVar9 + 0xcc;
          do {
            pbVar22 = pbVar36 + 1;
            local_c9c[*pbVar36] = 0;
            pbVar36 = pbVar22;
          } while (pbVar22 != param_1 + iVar34 + 0xcd);
          if (*local_c9c == 0) {
            local_ca8[0] = 0xff;
            local_ca8[1] = 0xff;
            local_ca8[2] = 0xff;
            local_ca8[3] = 0xff;
          }
          else {
            local_ca8[0] = 0;
            local_ca8[1] = 0;
            local_ca8[2] = 0;
            local_ca8[3] = 0;
          }
        }
      }
LAB_00284632:
      local_c9c = local_c9c + 0x40;
      local_ca8 = pbVar19;
    } while (pbVar19 != param_1 + 0x40);
  }
LAB_0028463a:
  if (*(int *)(param_1 + 0x181c) << 0x1c < 0) {
    if (*(int *)(param_1 + 0x10) == -1) {
      param_1[0x1328] = 0xff;
      param_1[0x1329] = 0xff;
      param_1[0x132a] = 0x7f;
      param_1[0x132b] = 0;
    }
    if (*(int *)(param_1 + 0x14) == -1) {
      param_1[0x132c] = 0xff;
      param_1[0x132d] = 0xff;
      param_1[0x132e] = 0x7f;
      param_1[0x132f] = 0;
    }
    if (*(int *)(param_1 + 0x18) == -1) {
      param_1[0x1330] = 0xff;
      param_1[0x1331] = 0xff;
      param_1[0x1332] = 0x7f;
      param_1[0x1333] = 0;
    }
    if (*(int *)(param_1 + 0x1c) == -1) {
      param_1[0x1334] = 0xff;
      param_1[0x1335] = 0xff;
      param_1[0x1336] = 0x7f;
      param_1[0x1337] = 0;
    }
    if (*(int *)(param_1 + 0x20) == -1) {
      param_1[0x1338] = 0xff;
      param_1[0x1339] = 0xff;
      param_1[0x133a] = 0x7f;
      param_1[0x133b] = 0;
    }
    if (*(int *)(param_1 + 0x24) == -1) {
      param_1[0x133c] = 0xff;
      param_1[0x133d] = 0xff;
      param_1[0x133e] = 0x7f;
      param_1[0x133f] = 0;
    }
    if (*(int *)(param_1 + 0x28) == -1) {
      param_1[0x1340] = 0xff;
      param_1[0x1341] = 0xff;
      param_1[0x1342] = 0x7f;
      param_1[0x1343] = 0;
    }
    if (*(int *)(param_1 + 0x2c) == -1) {
      param_1[0x1344] = 0xff;
      param_1[0x1345] = 0xff;
      param_1[0x1346] = 0x7f;
      param_1[0x1347] = 0;
    }
    if (*(int *)(param_1 + 0x30) == -1) {
      param_1[0x1348] = 0xff;
      param_1[0x1349] = 0xff;
      param_1[0x134a] = 0x7f;
      param_1[0x134b] = 0;
    }
    if (*(int *)(param_1 + 0x34) == -1) {
      param_1[0x134c] = 0xff;
      param_1[0x134d] = 0xff;
      param_1[0x134e] = 0x7f;
      param_1[0x134f] = 0;
    }
    if (*(int *)(param_1 + 0x38) == -1) {
      param_1[0x1350] = 0xff;
      param_1[0x1351] = 0xff;
      param_1[0x1352] = 0x7f;
      param_1[0x1353] = 0;
    }
    if (*(int *)(param_1 + 0x3c) == -1) {
      param_1[0x1354] = 0xff;
      param_1[0x1355] = 0xff;
      param_1[0x1356] = 0x7f;
      param_1[0x1357] = 0;
    }
  }
  if ((*(int *)(param_1 + 0x28c) << 0x12 < 0) && (*(int *)(param_1 + 0x10b8) != 0)) {
    param_1[0x24] = 0;
    param_1[0x25] = 0;
    param_1[0x26] = 0;
    param_1[0x27] = 0;
    param_1[0x20] = 0;
    param_1[0x21] = 0;
    param_1[0x22] = 0;
    param_1[0x23] = 0;
    iVar34 = *(int *)(param_1 + 0x17e4);
    uVar3 = FUN_003e7d00(*(int *)(param_1 + 8) / 2 + 0x400);
    iVar27 = *(int *)(param_1 + 0x176c);
    *(undefined2 *)(iVar34 + 0x280) = uVar3;
    *(undefined2 *)(iVar34 + 0x200) = uVar3;
    if (iVar27 == 0) {
      param_1[0x28] = 0;
      param_1[0x29] = 0;
      param_1[0x2a] = 0;
      param_1[0x2b] = 0;
      uVar1 = *(undefined2 *)(iVar34 + 0x200);
      *(undefined2 *)(iVar34 + 0x300) = uVar3;
      param_1[0x2c] = 0;
      param_1[0x2d] = 0;
      param_1[0x2e] = 0;
      param_1[0x2f] = 0;
      *(undefined2 *)(iVar34 + 0x380) = uVar1;
      uVar3 = *(undefined2 *)(iVar34 + 0x200);
      param_1[0x30] = 0;
      param_1[0x31] = 0;
      param_1[0x32] = 0;
      param_1[0x33] = 0;
      uVar1 = *(undefined2 *)(iVar34 + 0x200);
      *(undefined2 *)(iVar34 + 0x400) = uVar3;
      param_1[0x34] = 0;
      param_1[0x35] = 0;
      param_1[0x36] = 0;
      param_1[0x37] = 0;
      *(undefined2 *)(iVar34 + 0x480) = uVar1;
      uVar3 = *(undefined2 *)(iVar34 + 0x200);
      param_1[0x38] = 0;
      param_1[0x39] = 0;
      param_1[0x3a] = 0;
      param_1[0x3b] = 0;
      uVar1 = *(undefined2 *)(iVar34 + 0x200);
      *(undefined2 *)(iVar34 + 0x500) = uVar3;
      param_1[0x3c] = 0;
      param_1[0x3d] = 0;
      param_1[0x3e] = 0;
      param_1[0x3f] = 0;
      *(undefined2 *)(iVar34 + 0x580) = uVar1;
    }
  }
  if ((*(int *)(param_1 + 0x1754) != 0) && (*(code **)(param_1 + 0x1810) != FUN_00283d58 + 1)) {
    pbVar19 = param_1 + 0xc;
    do {
      while (pbVar19 = pbVar19 + 4, 0 < *(int *)pbVar19) {
        pbVar36 = param_1 + 0x10c;
        iVar27 = 0x3f;
        do {
          pbVar36 = pbVar36 + -1;
          if (*(short *)((int)param_1 * -0x20 + -0x200 + (int)pbVar19 * 0x20 +
                         *(int *)(param_1 + 0x17e4) + (uint)*pbVar36 * 2) != 0) break;
          iVar27 = iVar27 + -1;
        } while (iVar27 != 0);
        *(int *)pbVar19 = iVar27;
        if (pbVar19 == param_1 + 0x3c) goto LAB_0028485c;
      }
    } while (pbVar19 != param_1 + 0x3c);
  }
LAB_0028485c:
  local_cb4 = param_1 + 0x10;
  iVar27 = ((*(int *)(param_1 + 0x31c) - *(int *)(param_1 + 0x318)) + 4) * 8 -
           *(int *)(param_1 + 0x314);
  if (*(int *)(param_1 + 0x1658) != 0) {
    iVar27 = (((*(int *)(param_1 + 0x1674) - *(int *)(param_1 + 0x1670)) + 4) * 8 -
             *(int *)(param_1 + 0x166c)) +
             (((*(int *)(param_1 + 0x168c) - *(int *)(param_1 + 0x1688)) + 4) * 8 -
             *(int *)(param_1 + 0x1684)) + iVar27;
  }
  if (*(int *)(*(int *)(param_1 + 0x254) + 0x128) != 2) goto LAB_002848b8;
  FUN_0028043c(param_1,*(undefined4 *)(param_1 + 0x17e4));
  iVar34 = *(int *)(param_1 + 0x794);
  iVar4 = (*(int *)(param_1 + 0x10ac) + 1) * 0x10;
  iVar31 = *(int *)(param_1 + 0x25c);
  iVar5 = *(int *)(param_1 + 0x10b0);
  if (*(int *)(param_1 + 600) < (*(int *)(param_1 + 0x10ac) + 1) * 0x10) {
    iVar11 = *(int *)(param_1 + 600) - (iVar4 + -0x10);
    if (iVar31 < (iVar5 + 1) * 0x10) {
      bVar2 = iVar11 == 0x10;
LAB_002868bc:
      iVar31 = iVar31 + iVar5 * -0x10;
      if (iVar31 != 0x10) {
        bVar2 = false;
      }
    }
    else {
      iVar31 = 0x10;
      bVar2 = iVar11 == 0x10;
    }
    if (bVar2) goto LAB_002861e8;
    pbVar19 = param_1 + 0x968;
    pbVar36 = param_1 + 0x96c;
    iVar5 = FUN_00283ef0(pbVar19,pbVar36,
                         **(int **)(param_1 + 0x568) +
                         iVar4 + -0x10 + iVar5 * *(int *)(param_1 + 0x2e0) * 0x10,
                         *(undefined4 *)(param_1 + 0x10f0),iVar11,iVar31,*(int *)(param_1 + 0x2e0));
    iVar4 = FUN_00283ef0(pbVar19,pbVar36,
                         *(int *)(*(int *)(param_1 + 0x568) + 4) +
                         (*(int *)(param_1 + 0x10b0) * *(int *)(param_1 + 0x2e4) +
                         *(int *)(param_1 + 0x10ac)) * 8,*(undefined4 *)(param_1 + 0x10f4),
                         iVar11 >> 1,iVar31 >> 1,*(int *)(param_1 + 0x2e4));
    iVar31 = FUN_00283ef0(pbVar19,pbVar36,
                          *(int *)(*(int *)(param_1 + 0x568) + 8) +
                          (*(int *)(param_1 + 0x10b0) * *(int *)(param_1 + 0x2e4) +
                          *(int *)(param_1 + 0x10ac)) * 8,*(undefined4 *)(param_1 + 0x10f8),
                          iVar11 >> 1,iVar31 >> 1,*(int *)(param_1 + 0x2e4));
    iVar31 = iVar5 + iVar4 + iVar31;
  }
  else {
    if (iVar31 < (iVar5 + 1) * 0x10) {
      bVar2 = true;
      iVar11 = 0x10;
      goto LAB_002868bc;
    }
LAB_002861e8:
    iVar31 = *(int *)(param_1 + 0x2e0);
    if (*(int *)(*(int *)(param_1 + 0x254) + 0xf0) == 10) {
      iVar5 = (**(code **)(param_1 + 0xa28))
                        (param_1,**(int **)(param_1 + 0x568) + iVar4 + -0x10 + iVar5 * iVar31 * 0x10
                         ,*(undefined4 *)(param_1 + 0x10f0),iVar31,0x10);
      iVar4 = (**(code **)(param_1 + 0xa2c))
                        (param_1,*(int *)(*(int *)(param_1 + 0x568) + 4) +
                                 (*(int *)(param_1 + 0x10b0) * *(int *)(param_1 + 0x2e4) +
                                 *(int *)(param_1 + 0x10ac)) * 8,*(undefined4 *)(param_1 + 0x10f4),
                         *(int *)(param_1 + 0x2e4),8);
      iVar31 = (**(code **)(param_1 + 0xa2c))
                         (param_1,*(int *)(*(int *)(param_1 + 0x568) + 8) +
                                  (*(int *)(param_1 + 0x10b0) * *(int *)(param_1 + 0x2e4) +
                                  *(int *)(param_1 + 0x10ac)) * 8,*(undefined4 *)(param_1 + 0x10f8),
                          *(int *)(param_1 + 0x2e4),8);
      iVar31 = iVar5 + iVar4 + iVar31;
    }
    else {
      iVar5 = (**(code **)(param_1 + 0x968))
                        (0,**(int **)(param_1 + 0x568) + iVar4 + -0x10 + iVar5 * iVar31 * 0x10,
                         *(undefined4 *)(param_1 + 0x10f0),iVar31,0x10);
      iVar4 = (**(code **)(param_1 + 0x96c))
                        (0,*(int *)(*(int *)(param_1 + 0x568) + 4) +
                           (*(int *)(param_1 + 0x10b0) * *(int *)(param_1 + 0x2e4) +
                           *(int *)(param_1 + 0x10ac)) * 8,*(undefined4 *)(param_1 + 0x10f4),
                         *(int *)(param_1 + 0x2e4),8);
      iVar31 = (**(code **)(param_1 + 0x96c))
                         (0,*(int *)(*(int *)(param_1 + 0x568) + 8) +
                            (*(int *)(param_1 + 0x10b0) * *(int *)(param_1 + 0x2e4) +
                            *(int *)(param_1 + 0x10ac)) * 8,*(undefined4 *)(param_1 + 0x10f8),
                          *(int *)(param_1 + 0x2e4),8);
      iVar31 = iVar5 + iVar4 + iVar31;
    }
  }
  iVar27 = iVar34 * iVar27 + iVar31 * 0x80;
LAB_002848b8:
  if (*param_8 == 0) {
    iVar34 = *param_7;
  }
  else {
    *(undefined4 *)(param_1 + 0x10f0) = local_c64;
    *(undefined4 *)(param_1 + 0x10f4) = uStack_c60;
    *(undefined4 *)(param_1 + 0x10f8) = uStack_c5c;
    iVar34 = *param_7;
  }
  if (iVar34 <= iVar27) {
    return;
  }
  *param_7 = iVar27;
  *param_8 = *param_8 ^ 1;
  pbVar19 = param_1 + 0xdd0;
  puVar32 = (undefined4 *)(param_3 + 0xdd0);
  do {
    pbVar36 = pbVar19 + 0x10;
    uVar10 = *(undefined4 *)(pbVar19 + 4);
    uVar14 = *(undefined4 *)(pbVar19 + 8);
    uVar17 = *(undefined4 *)(pbVar19 + 0xc);
    *puVar32 = *(undefined4 *)pbVar19;
    puVar32[1] = uVar10;
    puVar32[2] = uVar14;
    puVar32[3] = uVar17;
    pbVar19 = pbVar36;
    puVar32 = puVar32 + 4;
  } while (pbVar36 != param_1 + 0xe10);
  uVar10 = *(undefined4 *)(param_1 + 0xe24);
  uVar14 = *(undefined4 *)(param_1 + 0xe28);
  uVar17 = *(undefined4 *)(param_1 + 0xe2c);
  *(undefined4 *)(param_3 + 0xe20) = *(undefined4 *)(param_1 + 0xe20);
  *(undefined4 *)(param_3 + 0xe24) = uVar10;
  *(undefined4 *)(param_3 + 0xe28) = uVar14;
  *(undefined4 *)(param_3 + 0xe2c) = uVar17;
  uVar10 = *(undefined4 *)(param_1 + 0xe34);
  uVar14 = *(undefined4 *)(param_1 + 0xe38);
  uVar17 = *(undefined4 *)(param_1 + 0xe3c);
  *(undefined4 *)(param_3 + 0xe30) = *(undefined4 *)(param_1 + 0xe30);
  *(undefined4 *)(param_3 + 0xe34) = uVar10;
  *(undefined4 *)(param_3 + 0xe38) = uVar14;
  *(undefined4 *)(param_3 + 0xe3c) = uVar17;
  uVar14 = *(undefined4 *)(param_1 + 0x10b4);
  *(undefined4 *)(param_3 + 0x724) = *(undefined4 *)(param_1 + 0x724);
  uVar10 = *(undefined4 *)(param_1 + 0x728);
  *(undefined4 *)(param_3 + 0x10b4) = uVar14;
  uVar14 = *(undefined4 *)(param_1 + 0x1548);
  *(undefined4 *)(param_3 + 0x728) = uVar10;
  uVar10 = *(undefined4 *)(param_1 + 0x1550);
  *(undefined4 *)(param_3 + 0x72c) = *(undefined4 *)(param_1 + 0x72c);
  *(undefined4 *)(param_3 + 0x1548) = uVar14;
  uVar14 = *(undefined4 *)(param_1 + 0x1554);
  *(undefined4 *)(param_3 + 0x1550) = uVar10;
  uVar10 = *(undefined4 *)(param_1 + 0x1558);
  *(undefined4 *)(param_3 + 0x1554) = uVar14;
  *(undefined4 *)(param_3 + 0x1558) = uVar10;
  uVar33 = *(undefined4 *)(param_1 + 0x1560);
  iVar27 = *(int *)(param_1 + 0x1658);
  *(undefined4 *)(param_3 + 0x155c) = *(undefined4 *)(param_1 + 0x155c);
  uVar10 = *(undefined4 *)(param_1 + 0x310);
  uVar14 = *(undefined4 *)(param_1 + 0x314);
  uVar17 = *(undefined4 *)(param_1 + 0x318);
  uVar37 = *(undefined4 *)(param_1 + 0x31c);
  *(undefined4 *)(param_3 + 0x1560) = uVar33;
  uVar29 = *(undefined4 *)(param_1 + 0x1568);
  *(undefined4 *)(param_3 + 0x1564) = *(undefined4 *)(param_1 + 0x1564);
  uVar33 = *(undefined4 *)(param_1 + 0x10b8);
  *(undefined4 *)(param_3 + 0x1568) = uVar29;
  uVar38 = *(undefined4 *)(param_1 + 0x764);
  uVar29 = *(undefined4 *)(param_1 + 0xdcc);
  *(undefined4 *)(param_3 + 0x10b8) = uVar33;
  uVar33 = *(undefined4 *)(param_1 + 0xdc8);
  *(undefined4 *)(param_3 + 0x764) = uVar38;
  *(undefined4 *)(param_3 + 0xdcc) = uVar29;
  *(undefined4 *)(param_3 + 0xdc8) = uVar33;
  *(undefined4 *)(param_3 + 0x310) = uVar10;
  *(undefined4 *)(param_3 + 0x314) = uVar14;
  *(undefined4 *)(param_3 + 0x318) = uVar17;
  *(undefined4 *)(param_3 + 0x31c) = uVar37;
  uVar10 = *(undefined4 *)(param_1 + 0x324);
  *(undefined4 *)(param_3 + 800) = *(undefined4 *)(param_1 + 800);
  *(undefined4 *)(param_3 + 0x324) = uVar10;
  if (iVar27 != 0) {
    uVar10 = *(undefined4 *)(param_1 + 0x1684);
    uVar14 = *(undefined4 *)(param_1 + 0x1688);
    uVar17 = *(undefined4 *)(param_1 + 0x168c);
    *(undefined4 *)(param_3 + 0x1680) = *(undefined4 *)(param_1 + 0x1680);
    *(undefined4 *)(param_3 + 0x1684) = uVar10;
    *(undefined4 *)(param_3 + 0x1688) = uVar14;
    *(undefined4 *)(param_3 + 0x168c) = uVar17;
    uVar10 = *(undefined4 *)(param_1 + 0x1694);
    *(undefined4 *)(param_3 + 0x1690) = *(undefined4 *)(param_1 + 0x1690);
    *(undefined4 *)(param_3 + 0x1694) = uVar10;
    uVar10 = *(undefined4 *)(param_1 + 0x166c);
    uVar14 = *(undefined4 *)(param_1 + 0x1670);
    uVar17 = *(undefined4 *)(param_1 + 0x1674);
    *(undefined4 *)(param_3 + 0x1668) = *(undefined4 *)(param_1 + 0x1668);
    *(undefined4 *)(param_3 + 0x166c) = uVar10;
    *(undefined4 *)(param_3 + 0x1670) = uVar14;
    *(undefined4 *)(param_3 + 0x1674) = uVar17;
    uVar10 = *(undefined4 *)(param_1 + 0x167c);
    *(undefined4 *)(param_3 + 0x1678) = *(undefined4 *)(param_1 + 0x1678);
    *(undefined4 *)(param_3 + 0x167c) = uVar10;
  }
  *(undefined4 *)(param_3 + 0x17e4) = *(undefined4 *)(param_1 + 0x17e4);
  memmove((void *)(param_3 + 0x10),local_cb4,0x20);
  uVar10 = *(undefined4 *)(param_1 + 0x16f0);
  uVar14 = *(undefined4 *)(param_1 + 0x788);
  *(undefined4 *)(param_3 + 0x177c) = *(undefined4 *)(param_1 + 0x177c);
  *(undefined4 *)(param_3 + 0x16f0) = uVar10;
  *(undefined4 *)(param_3 + 0x788) = uVar14;
  return;
}
