// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0009fdb4、av_log、memset、FUN_002450a8、FUN_0009f8a8，使用字符串 "class=%d index=%d nb_codes=%d "，根据条件分支处理，包含循环遍历。
// 名称：FUN_002460ec
// 地址：0x2460ec
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_002460ec(int param_1)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  short *psVar7;
  short sVar8;
  uint uVar9;
  int iVar10;
  short *psVar11;
  uint uVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  int iVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  int local_65c;
  int local_654;
  undefined1 uStack_63c;
  undefined1 local_63b;
  undefined1 local_63a;
  undefined1 local_639;
  undefined1 local_638;
  undefined1 local_637;
  undefined1 local_636;
  undefined1 local_635;
  undefined1 local_634;
  undefined1 local_633;
  undefined1 local_632;
  undefined1 local_631;
  undefined1 local_630;
  undefined1 local_62f;
  undefined1 local_62e;
  undefined1 local_62d;
  undefined1 local_62c;
  undefined1 auStack_628 [256];
  undefined4 local_528;
  undefined1 auStack_524 [252];
  undefined1 auStack_428 [510];
  short sStack_22a;
  undefined2 local_228 [258];

  uVar9 = *(uint *)(param_1 + 0x10);
  iVar2 = *(int *)(param_1 + 8);
  uVar3 = *(uint *)(param_1 + 0x18);
  uVar17 = *(uint *)(iVar2 + (uVar9 >> 3));
  uVar4 = uVar9 + 0x10;
  if (uVar3 <= uVar9 + 0x10) {
    uVar4 = uVar3;
  }
  *(uint *)(param_1 + 0x10) = uVar4;
  local_65c = (((uVar17 << 0x18 | (uVar17 >> 8 & 0xff) << 0x10 | (uVar17 >> 0x10 & 0xff) << 8 |
                uVar17 >> 0x18) << (uVar9 & 7)) >> 0x10) - 2;
  if (local_65c < 1) {
    return 0;
  }
  if (0x10 < local_65c) {
    while( true ) {
      uVar17 = *(uint *)(iVar2 + (uVar4 >> 3));
      uVar9 = uVar4 + 4;
      if (uVar3 <= uVar4 + 4) {
        uVar9 = uVar3;
      }
      *(uint *)(param_1 + 0x10) = uVar9;
      uVar4 = (uVar17 << 0x18 | (uVar17 >> 8 & 0xff) << 0x10 | (uVar17 >> 0x10 & 0xff) << 8 |
              uVar17 >> 0x18) << (uVar4 & 7);
      uVar17 = uVar4 >> 0x1c;
      if (0x1fffffff < uVar4) break;
      uVar5 = *(uint *)(iVar2 + (uVar9 >> 3));
      uVar4 = uVar9 + 4;
      if (uVar3 <= uVar9 + 4) {
        uVar4 = uVar3;
      }
      *(uint *)(param_1 + 0x10) = uVar4;
      uVar9 = (uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
              uVar5 >> 0x18) << (uVar9 & 7);
      uVar5 = uVar9 >> 0x1c;
      if (0x3fffffff < uVar9) {
        return -0x41444e49;
      }
      uVar15 = *(uint *)(iVar2 + (uVar4 >> 3));
      uVar9 = uVar4 + 8;
      if (uVar3 <= uVar4 + 8) {
        uVar9 = uVar3;
      }
      *(uint *)(param_1 + 0x10) = uVar9;
      local_65c = local_65c + -0x11;
      uVar15 = (uVar15 << 0x18 | (uVar15 >> 8 & 0xff) << 0x10 | (uVar15 >> 0x10 & 0xff) << 8 |
               uVar15 >> 0x18) << (uVar4 & 7);
      local_63b = (undefined1)(uVar15 >> 0x18);
      uVar12 = *(uint *)(iVar2 + (uVar9 >> 3));
      uVar4 = uVar9 + 8;
      if (uVar3 <= uVar9 + 8) {
        uVar4 = uVar3;
      }
      *(uint *)(param_1 + 0x10) = uVar4;
      uVar12 = (uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 | (uVar12 >> 0x10 & 0xff) << 8 |
               uVar12 >> 0x18) << (uVar9 & 7);
      local_63a = (undefined1)(uVar12 >> 0x18);
      uVar22 = *(uint *)(iVar2 + (uVar4 >> 3));
      uVar9 = uVar4 + 8;
      if (uVar3 <= uVar4 + 8) {
        uVar9 = uVar3;
      }
      *(uint *)(param_1 + 0x10) = uVar9;
      uVar22 = (uVar22 << 0x18 | (uVar22 >> 8 & 0xff) << 0x10 | (uVar22 >> 0x10 & 0xff) << 8 |
               uVar22 >> 0x18) << (uVar4 & 7);
      uVar4 = uVar9 + 8;
      if (uVar3 <= uVar9 + 8) {
        uVar4 = uVar3;
      }
      local_639 = (undefined1)(uVar22 >> 0x18);
      uVar6 = *(uint *)(iVar2 + (uVar9 >> 3));
      *(uint *)(param_1 + 0x10) = uVar4;
      uVar16 = uVar4 + 8;
      if (uVar3 <= uVar4 + 8) {
        uVar16 = uVar3;
      }
      uVar6 = (uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
              uVar6 >> 0x18) << (uVar9 & 7);
      local_638 = (undefined1)(uVar6 >> 0x18);
      uVar27 = *(uint *)(iVar2 + (uVar4 >> 3));
      *(uint *)(param_1 + 0x10) = uVar16;
      uVar9 = uVar16 + 8;
      if (uVar3 <= uVar16 + 8) {
        uVar9 = uVar3;
      }
      uVar28 = (uVar27 << 0x18 | (uVar27 >> 8 & 0xff) << 0x10 | (uVar27 >> 0x10 & 0xff) << 8 |
               uVar27 >> 0x18) << (uVar4 & 7);
      local_637 = (undefined1)(uVar28 >> 0x18);
      uVar27 = *(uint *)(iVar2 + (uVar16 >> 3));
      uVar4 = uVar9 + 8;
      if (uVar3 <= uVar9 + 8) {
        uVar4 = uVar3;
      }
      *(uint *)(param_1 + 0x10) = uVar9;
      uVar27 = (uVar27 << 0x18 | (uVar27 >> 8 & 0xff) << 0x10 | (uVar27 >> 0x10 & 0xff) << 8 |
               uVar27 >> 0x18) << (uVar16 & 7);
      local_636 = (undefined1)(uVar27 >> 0x18);
      uVar23 = *(uint *)(iVar2 + (uVar9 >> 3));
      uVar16 = uVar4 + 8;
      if (uVar3 <= uVar4 + 8) {
        uVar16 = uVar3;
      }
      *(uint *)(param_1 + 0x10) = uVar4;
      uVar24 = (uVar23 << 0x18 | (uVar23 >> 8 & 0xff) << 0x10 | (uVar23 >> 0x10 & 0xff) << 8 |
               uVar23 >> 0x18) << (uVar9 & 7);
      local_635 = (undefined1)(uVar24 >> 0x18);
      uVar23 = *(uint *)(iVar2 + (uVar4 >> 3));
      uVar9 = uVar16 + 8;
      if (uVar3 <= uVar16 + 8) {
        uVar9 = uVar3;
      }
      *(uint *)(param_1 + 0x10) = uVar16;
      uVar23 = (uVar23 << 0x18 | (uVar23 >> 8 & 0xff) << 0x10 | (uVar23 >> 0x10 & 0xff) << 8 |
               uVar23 >> 0x18) << (uVar4 & 7);
      local_634 = (undefined1)(uVar23 >> 0x18);
      uVar29 = *(uint *)(iVar2 + (uVar16 >> 3));
      uVar4 = uVar9 + 8;
      if (uVar3 <= uVar9 + 8) {
        uVar4 = uVar3;
      }
      *(uint *)(param_1 + 0x10) = uVar9;
      uVar30 = (uVar29 << 0x18 | (uVar29 >> 8 & 0xff) << 0x10 | (uVar29 >> 0x10 & 0xff) << 8 |
               uVar29 >> 0x18) << (uVar16 & 7);
      local_633 = (undefined1)(uVar30 >> 0x18);
      uVar29 = *(uint *)(iVar2 + (uVar9 >> 3));
      uVar16 = uVar4 + 8;
      if (uVar3 <= uVar4 + 8) {
        uVar16 = uVar3;
      }
      *(uint *)(param_1 + 0x10) = uVar4;
      uVar29 = (uVar29 << 0x18 | (uVar29 >> 8 & 0xff) << 0x10 | (uVar29 >> 0x10 & 0xff) << 8 |
               uVar29 >> 0x18) << (uVar9 & 7);
      local_632 = (undefined1)(uVar29 >> 0x18);
      uVar25 = *(uint *)(iVar2 + (uVar4 >> 3));
      uVar9 = uVar16 + 8;
      if (uVar3 <= uVar16 + 8) {
        uVar9 = uVar3;
      }
      *(uint *)(param_1 + 0x10) = uVar16;
      uVar26 = (uVar25 << 0x18 | (uVar25 >> 8 & 0xff) << 0x10 | (uVar25 >> 0x10 & 0xff) << 8 |
               uVar25 >> 0x18) << (uVar4 & 7);
      local_631 = (undefined1)(uVar26 >> 0x18);
      uVar25 = *(uint *)(iVar2 + (uVar16 >> 3));
      uVar4 = uVar9 + 8;
      if (uVar3 <= uVar9 + 8) {
        uVar4 = uVar3;
      }
      *(uint *)(param_1 + 0x10) = uVar9;
      uVar16 = (uVar25 << 0x18 | (uVar25 >> 8 & 0xff) << 0x10 | (uVar25 >> 0x10 & 0xff) << 8 |
               uVar25 >> 0x18) << (uVar16 & 7);
      local_630 = (undefined1)(uVar16 >> 0x18);
      uVar25 = *(uint *)(iVar2 + (uVar9 >> 3));
      *(uint *)(param_1 + 0x10) = uVar4;
      uVar25 = (uVar25 << 0x18 | (uVar25 >> 8 & 0xff) << 0x10 | (uVar25 >> 0x10 & 0xff) << 8 |
               uVar25 >> 0x18) << (uVar9 & 7);
      uVar9 = uVar4 + 8;
      if (uVar3 <= uVar4 + 8) {
        uVar9 = uVar3;
      }
      local_62f = (undefined1)(uVar25 >> 0x18);
      uVar18 = *(uint *)(iVar2 + (uVar4 >> 3));
      *(uint *)(param_1 + 0x10) = uVar9;
      uVar20 = uVar9 + 8;
      if (uVar3 <= uVar9 + 8) {
        uVar20 = uVar3;
      }
      uVar18 = (uVar18 << 0x18 | (uVar18 >> 8 & 0xff) << 0x10 | (uVar18 >> 0x10 & 0xff) << 8 |
               uVar18 >> 0x18) << (uVar4 & 7);
      local_62e = (undefined1)(uVar18 >> 0x18);
      uVar4 = *(uint *)(iVar2 + (uVar9 >> 3));
      *(uint *)(param_1 + 0x10) = uVar20;
      uVar9 = (uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
              uVar4 >> 0x18) << (uVar9 & 7);
      uVar4 = uVar20 + 8;
      if (uVar3 <= uVar20 + 8) {
        uVar4 = uVar3;
      }
      local_62d = (undefined1)(uVar9 >> 0x18);
      uVar19 = *(uint *)(iVar2 + (uVar20 >> 3));
      iVar10 = local_65c;
      if (0xff < local_65c) {
        iVar10 = 0x100;
      }
      *(uint *)(param_1 + 0x10) = uVar4;
      uVar20 = (uVar19 << 0x18 | (uVar19 >> 8 & 0xff) << 0x10 | (uVar19 >> 0x10 & 0xff) << 8 |
               uVar19 >> 0x18) << (uVar20 & 7);
      local_62c = (undefined1)(uVar20 >> 0x18);
      iVar21 = (uVar20 >> 0x18) +
               (uVar16 >> 0x18) +
               (uVar15 >> 0x18) + (uVar12 >> 0x18) + (uVar22 >> 0x18) + (uVar6 >> 0x18) +
               (uVar28 >> 0x18) + (uVar27 >> 0x18) + (uVar24 >> 0x18) + (uVar23 >> 0x18) +
               (uVar30 >> 0x18) + (uVar29 >> 0x18) + (uVar26 >> 0x18) + (uVar25 >> 0x18) +
               (uVar18 >> 0x18) + (uVar9 >> 0x18);
      if (iVar10 < iVar21) {
        return -0x41444e49;
      }
      if (iVar21 == 0) {
        local_654 = 1;
      }
      else {
        uVar9 = 0;
        puVar13 = auStack_628;
        do {
          uVar22 = uVar4 & 7;
          uVar15 = uVar4 + 8;
          uVar12 = *(uint *)(iVar2 + (uVar4 >> 3));
          uVar4 = uVar15;
          if (uVar3 <= uVar15) {
            uVar4 = uVar3;
          }
          *(uint *)(param_1 + 0x10) = uVar4;
          uVar22 = (uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 | (uVar12 >> 0x10 & 0xff) << 8 |
                   uVar12 >> 0x18) << uVar22;
          uVar15 = uVar22 >> 0x18;
          puVar14 = puVar13 + 1;
          *puVar13 = (char)(uVar22 >> 0x18);
          if (uVar9 < uVar15) {
            uVar9 = uVar15;
          }
          puVar13 = puVar14;
        } while (auStack_628 + iVar21 != puVar14);
        local_654 = uVar9 + 1;
      }
      local_65c = local_65c - iVar21;
      psVar11 = &sStack_22a;
      iVar10 = param_1 + (uVar5 + uVar17 * 4) * 0x10 + 0x228;
      iVar2 = 0;
      FUN_0009fdb4(iVar10);
      av_log(*(undefined4 *)(param_1 + 4),0x30,"class=%d index=%d nb_codes=%d\n",uVar17,uVar5,
             local_654);
      local_528 = 0;
      memset(auStack_524,0,0xfc);
      FUN_002450a8(&local_528,auStack_428,&uStack_63c,auStack_628);
      psVar7 = psVar11;
      do {
        if (uVar17 == 0) {
          sVar8 = 0;
        }
        else {
          sVar8 = 0x10;
        }
        sVar1 = (short)iVar2;
        iVar2 = iVar2 + 1;
        psVar7 = psVar7 + 1;
        *psVar7 = sVar8 + sVar1;
      } while (iVar2 != 0x100);
      if (uVar17 == 1) {
        iVar21 = 0;
        local_228[0] = 0x1000;
        iVar2 = FUN_0009f8a8(iVar10,9,local_654,&local_528,1,1,auStack_428,2,2,local_228,2,2,0);
        if (iVar2 < 0) {
          return iVar2;
        }
        iVar2 = param_1 + uVar5 * 0x10 + 0x2a8;
        FUN_0009fdb4(iVar2);
        local_528 = 0;
        memset(auStack_524,0,0xfc);
        FUN_002450a8(&local_528,auStack_428,&uStack_63c,auStack_628);
        do {
          psVar11 = psVar11 + 1;
          *psVar11 = (short)iVar21;
          iVar21 = iVar21 + 1;
        } while (iVar21 != 0x100);
        iVar2 = FUN_0009f8a8(iVar2,9,local_654,&local_528,1,1,auStack_428,2,2,local_228,2,2,0);
      }
      else {
        iVar2 = FUN_0009f8a8(iVar10,9,local_654,&local_528,1,1,auStack_428,2,2,local_228,2,2,0);
      }
      if (iVar2 < 0) {
        return iVar2;
      }
      if (local_65c < 1) {
        return 0;
      }
      if (local_65c < 0x11) {
        return -0x41444e49;
      }
      uVar4 = *(uint *)(param_1 + 0x10);
      uVar3 = *(uint *)(param_1 + 0x18);
      iVar2 = *(int *)(param_1 + 8);
    }
  }
  return -0x41444e49;
}
