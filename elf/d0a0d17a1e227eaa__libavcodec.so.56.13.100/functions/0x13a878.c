// 功能：内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT、av_log，使用字符串 "cpb_count %d invalid "，并访问全局量 DAT_0043feb8，根据条件分支处理。
// 名称：FUN_0013a878
// 地址：0x13a878
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_0013a878(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;

  uVar1 = *(uint *)(param_1 + 0x4f0);
  iVar8 = *(int *)(param_1 + 0x4e8);
  uVar7 = *(uint *)(param_1 + 0x4f8);
  uVar4 = *(uint *)(iVar8 + (uVar1 >> 3));
  uVar5 = ((uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
           uVar4 >> 0x18) << (uVar1 & 7)) >> 0x17;
  uVar4 = (byte)(&DAT_0043feb8)[uVar5] + uVar1;
  if (uVar7 <= (byte)(&DAT_0043feb8)[uVar5] + uVar1) {
    uVar4 = uVar7;
  }
  *(uint *)(param_1 + 0x4f0) = uVar4;
  uVar1 = (byte)(&DAT_0043fcb8)[uVar5] + 1;
  if (uVar1 < 0x21) {
    uVar2 = 0;
    uVar5 = uVar4 + 4;
    if (uVar7 <= uVar4 + 4) {
      uVar5 = uVar7;
    }
    uVar4 = uVar5 + 4;
    if (uVar7 <= uVar5 + 4) {
      uVar4 = uVar7;
    }
    *(uint *)(param_1 + 0x4f0) = uVar4;
    do {
      while( true ) {
        uVar9 = *(uint *)(iVar8 + (uVar4 >> 3));
        uVar5 = uVar4 + 0x10;
        if (uVar7 <= uVar4 + 0x10) {
          uVar5 = uVar7;
        }
        uVar10 = *(uint *)(iVar8 + (uVar5 >> 3));
        iVar6 = LZCOUNT((uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
                        uVar9 >> 0x18) << (uVar4 & 7) & 0xffff0000 |
                        ((uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 |
                          (uVar10 >> 0x10 & 0xff) << 8 | uVar10 >> 0x18) << (uVar5 & 7)) >> 0x10 | 1
                       );
        if (iVar6 < (int)-uVar4) {
          iVar11 = 0;
        }
        else if (iVar6 < (int)(uVar7 - uVar4)) {
          iVar11 = uVar4 + iVar6;
        }
        else {
          iVar11 = uVar4 + (uVar7 - uVar4);
        }
        if (iVar6 + 1U < 0x1a) {
          uVar4 = iVar6 + 1U + iVar11;
          if (uVar7 <= uVar4) {
            uVar4 = uVar7;
          }
          *(uint *)(param_1 + 0x4f0) = uVar4;
        }
        else {
          uVar4 = iVar11 + 0x10;
          if (uVar7 < uVar4) {
            uVar4 = uVar7;
          }
          uVar4 = iVar6 + -0xf + uVar4;
          if (uVar7 <= uVar4) {
            uVar4 = uVar7;
          }
          *(uint *)(param_1 + 0x4f0) = uVar4;
        }
        uVar9 = *(uint *)(iVar8 + (uVar4 >> 3));
        uVar5 = uVar4 + 0x10;
        if (uVar7 <= uVar4 + 0x10) {
          uVar5 = uVar7;
        }
        uVar10 = *(uint *)(iVar8 + (uVar5 >> 3));
        iVar6 = LZCOUNT((uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
                        uVar9 >> 0x18) << (uVar4 & 7) & 0xffff0000 |
                        ((uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 |
                          (uVar10 >> 0x10 & 0xff) << 8 | uVar10 >> 0x18) << (uVar5 & 7)) >> 0x10 | 1
                       );
        if (iVar6 < (int)-uVar4) {
          iVar11 = 0;
        }
        else if (iVar6 < (int)(uVar7 - uVar4)) {
          iVar11 = uVar4 + iVar6;
        }
        else {
          iVar11 = uVar4 + (uVar7 - uVar4);
        }
        if (iVar6 + 1U < 0x1a) {
          uVar4 = iVar11 + iVar6 + 1U;
          if (uVar7 <= uVar4) {
            uVar4 = uVar7;
          }
        }
        else {
          uVar4 = iVar11 + 0x10;
          if (uVar7 < uVar4) {
            uVar4 = uVar7;
          }
          uVar4 = iVar6 + -0xf + uVar4;
          if (uVar7 <= uVar4) {
            uVar4 = uVar7;
          }
        }
        if ((int)uVar7 <= (int)uVar4) break;
        uVar2 = uVar2 + 1;
        uVar4 = uVar4 + 1;
        *(uint *)(param_1 + 0x4f0) = uVar4;
        if (uVar1 == uVar2) goto LAB_0013a9d6;
      }
      uVar2 = uVar2 + 1;
      *(uint *)(param_1 + 0x4f0) = uVar4;
    } while (uVar2 != uVar1);
LAB_0013a9d6:
    uVar3 = 0;
    uVar2 = *(uint *)(iVar8 + (uVar4 >> 3));
    uVar5 = uVar4 + 5;
    if (uVar7 <= uVar4 + 5) {
      uVar5 = uVar7;
    }
    *(uint *)(param_1 + 0x4f0) = uVar5;
    *(uint *)(param_2 + 0x494) =
         (((uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
           uVar2 >> 0x18) << (uVar4 & 7)) >> 0x1b) + 1;
    uVar2 = *(uint *)(iVar8 + (uVar5 >> 3));
    uVar4 = uVar5 + 5;
    if (uVar7 <= uVar5 + 5) {
      uVar4 = uVar7;
    }
    *(uint *)(param_1 + 0x4f0) = uVar4;
    *(uint *)(param_2 + 0x498) =
         (((uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
           uVar2 >> 0x18) << (uVar5 & 7)) >> 0x1b) + 1;
    uVar2 = *(uint *)(iVar8 + (uVar4 >> 3));
    uVar5 = uVar4 + 5;
    if (uVar7 <= uVar4 + 5) {
      uVar5 = uVar7;
    }
    *(uint *)(param_1 + 0x4f0) = uVar5;
    *(uint *)(param_2 + 0x49c) =
         (((uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
           uVar2 >> 0x18) << (uVar4 & 7)) >> 0x1b) + 1;
    uVar4 = *(uint *)(iVar8 + (uVar5 >> 3));
    if (uVar5 + 5 <= uVar7) {
      uVar7 = uVar5 + 5;
    }
    *(uint *)(param_1 + 0x4f0) = uVar7;
    *(uint *)(param_2 + 0x490) = uVar1;
    *(uint *)(param_2 + 0x48c) =
         ((uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 | uVar4 >> 0x18
          ) << (uVar5 & 7)) >> 0x1b;
  }
  else {
    av_log(*(undefined4 *)(param_1 + 4),0x10,"cpb_count %d invalid\n");
    uVar3 = 0xbebbb1b7;
  }
  return uVar3;
}
