// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0028266c、FUN_0026a324、av_log、FUN_002672c8，使用字符串 "texture corrupted at %d %d %d "，并访问全局量 LAB_0026c7b2，根据条件分支处理。
// 名称：FUN_0026c5c0
// 地址：0x26c5c0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_0026c5c0(int param_1,int param_2)

{
  short sVar1;
  short sVar2;
  short sVar3;
  undefined4 uVar4;
  byte bVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  byte bVar10;
  int iVar11;
  uint uVar12;
  int iVar13;

  iVar11 = *(int *)(param_1 + 0x2cc) * *(int *)(param_1 + 0x10b0) + *(int *)(param_1 + 0x10ac);
  uVar12 = *(uint *)(*(int *)(param_1 + 0x66c) + iVar11 * 4);
  bVar10 = *(byte *)(*(int *)(param_1 + 0x770) + iVar11);
  *(uint *)(param_1 + 0x19f4) = (uint)(*(int *)(param_1 + 0x788) < *(int *)(param_1 + 0x19f8));
  if (*(int *)(param_1 + 0x788) != (int)*(char *)(*(int *)(param_1 + 0x654) + iVar11)) {
    FUN_0028266c();
  }
  if ((*(int *)(param_1 + 0x7a8) - 2U & 0xfffffffd) == 0) {
    iVar6 = *(int *)(param_1 + 0x660);
    sVar2 = *(short *)(iVar6 + *(int *)(param_1 + 0x10c4) * 4);
    sVar1 = *(short *)(iVar6 + *(int *)(param_1 + 0x10c0) * 4 + 2);
    *(int *)(param_1 + 0xdd0) = (int)*(short *)(iVar6 + *(int *)(param_1 + 0x10c0) * 4);
    *(int *)(param_1 + 0xdd8) = (int)sVar2;
    sVar3 = *(short *)(iVar6 + *(int *)(param_1 + 0x10c8) * 4);
    sVar2 = *(short *)(iVar6 + *(int *)(param_1 + 0x10c4) * 4 + 2);
    *(int *)(param_1 + 0xdd4) = (int)sVar1;
    *(int *)(param_1 + 0xde0) = (int)sVar3;
    sVar3 = *(short *)(iVar6 + *(int *)(param_1 + 0x10cc) * 4);
    sVar1 = *(short *)(iVar6 + *(int *)(param_1 + 0x10c8) * 4 + 2);
    *(int *)(param_1 + 0xddc) = (int)sVar2;
    *(int *)(param_1 + 0xde8) = (int)sVar3;
    sVar2 = *(short *)(iVar6 + *(int *)(param_1 + 0x10cc) * 4 + 2);
    *(int *)(param_1 + 0xde4) = (int)sVar1;
    *(uint *)(param_1 + 0x10b8) = uVar12 & 7;
    *(int *)(param_1 + 0xdec) = (int)sVar2;
    if ((uVar12 & 0x800) == 0) {
      if ((uVar12 & 7) == 0) {
        *(undefined4 *)(param_1 + 0xdc8) = 1;
        *(uint *)(param_1 + 0xdcc) = (uint)((uVar12 & 0x40) != 0);
      }
      else {
        *(uint *)(param_1 + 0xc) = *(uint *)(*(int *)(param_1 + 0x66c) + iVar11 * 4) & 0x200;
      }
LAB_0026c7b2:
      (**(code **)(param_1 + 0x7ec))(*(undefined4 *)(param_1 + 0x17e4));
      iVar6 = 0;
      do {
        bVar5 = bVar10 & 0x20;
        iVar8 = iVar6 + 1;
        bVar10 = bVar10 << 1;
        iVar6 = FUN_0026a324(param_1,param_2,iVar6,bVar5,*(undefined4 *)(param_1 + 0x10b8),
                             *(undefined4 *)(param_1 + 0x19dc));
        param_2 = param_2 + 0x80;
        if (iVar6 < 0) {
          av_log(*(undefined4 *)(param_1 + 0x254),0x10,"texture corrupted at %d %d %d\n",
                 *(undefined4 *)(param_1 + 0x10ac),*(undefined4 *)(param_1 + 0x10b0),
                 *(undefined4 *)(param_1 + 0x10b8));
          return 0xffffffff;
        }
        iVar6 = iVar8;
      } while (iVar8 != 6);
    }
    else {
      *(undefined4 *)(param_1 + 0xdc8) = 1;
      *(undefined4 *)(param_1 + 0xdcc) = 0;
      *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x14) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x1c) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x20) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x24) = 0xffffffff;
      if ((*(int *)(param_1 + 0x7a8) == 4) && (*(int *)(param_1 + 0x19b8) == 2)) {
        *(undefined4 *)(param_1 + 0x764) = 0;
        *(undefined4 *)(param_1 + 0x1644) = 1;
      }
      else {
        *(undefined4 *)(param_1 + 0x1644) = 0;
        *(undefined4 *)(param_1 + 0x764) = 1;
      }
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x10b8) = 1;
    *(uint *)(param_1 + 0xc) = *(uint *)(*(int *)(param_1 + 0x66c) + iVar11 * 4) & 0x200;
    if ((uVar12 & 0x800) == 0) goto LAB_0026c7b2;
  }
  iVar6 = *(int *)(param_1 + 0x158c) + -1;
  *(int *)(param_1 + 0x158c) = iVar6;
  if (iVar6 < 1) {
    uVar12 = *(uint *)(param_1 + 0x170c);
    iVar11 = *(int *)(param_1 + 0x1704);
    uVar7 = *(uint *)(iVar11 + (uVar12 >> 3));
    uVar7 = ((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
             uVar7 >> 0x18) << (uVar12 & 7)) >> 0x10;
    if ((*(int *)(param_1 + 0x2a4) << 0x1b < 0) && (*(int *)(param_1 + 0x19e0) == 0)) {
      return 0xfffffffd;
    }
    if (uVar7 < 0x100) {
      iVar6 = *(int *)(param_1 + 0x7a8);
      if (iVar6 != 3) {
        do {
          if (((int)uVar7 >> (8U - iVar6 & 0xff) != 1) || (*(int *)(param_1 + 0x165c) != 0)) break;
          uVar12 = uVar12 + iVar6 + 8;
          uVar7 = *(uint *)(param_1 + 0x170c) + iVar6 + 8;
          *(uint *)(param_1 + 0x170c) = uVar7;
          uVar9 = *(uint *)(iVar11 + (uVar7 >> 3));
          uVar9 = (uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
                  uVar9 >> 0x18) << (uVar7 & 7);
          uVar7 = uVar9 >> 0x10;
        } while (uVar9 < 0x1000000);
      }
    }
    if ((int)(uVar12 + 8) < *(int *)(param_1 + 0x1710)) {
      if (*(ushort *)(&DAT_004a3080 + (uVar12 & 7) * 2) != uVar7) {
        return 0xfffffffd;
      }
      uVar4 = *(undefined4 *)(param_1 + 0x170c);
      uVar12 = *(uint *)(param_1 + 0x170c) + 1;
      uVar7 = ~*(uint *)(param_1 + 0x170c) & 7;
      if (uVar7 != 0) {
        uVar12 = uVar12 + uVar7;
      }
      iVar6 = uVar12 + 1;
      *(uint *)(param_1 + 0x170c) = uVar12;
      do {
        uVar7 = iVar6 - 1;
        iVar8 = ~uVar12 + iVar6;
        bVar10 = *(byte *)(iVar11 + (uVar7 >> 3));
        *(int *)(param_1 + 0x170c) = iVar6;
        iVar6 = iVar6 + 1;
        if ((int)(((uint)bVar10 << (uVar7 & 7)) << 0x18) < 0) goto LAB_0026c92e;
      } while (uVar12 + 0x21 != iVar6);
      iVar8 = 0x20;
LAB_0026c92e:
      *(undefined4 *)(param_1 + 0x1704) = *(undefined4 *)(param_1 + 0x1704);
      *(undefined4 *)(param_1 + 0x1708) = *(undefined4 *)(param_1 + 0x1708);
      *(undefined4 *)(param_1 + 0x170c) = uVar4;
      *(undefined4 *)(param_1 + 0x1710) = *(undefined4 *)(param_1 + 0x1710);
      *(undefined4 *)(param_1 + 0x1714) = *(undefined4 *)(param_1 + 0x1714);
      iVar11 = FUN_002672c8(param_1);
      if (iVar8 < iVar11) {
        return 0xfffffffd;
      }
    }
    else {
      if ((0x7f >> (~uVar12 & 7) | uVar7 >> 8) != 0x7f) {
        return 0xfffffffd;
      }
      if (*(int *)(param_1 + 0x2dc) == 0) {
        return 0xfffffffd;
      }
    }
LAB_0026c944:
    uVar4 = 0xfffffffe;
  }
  else {
    uVar12 = *(uint *)(param_1 + 0x170c);
    iVar6 = *(int *)(param_1 + 0x1704);
    uVar7 = *(uint *)(iVar6 + (uVar12 >> 3));
    uVar7 = ((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
             uVar7 >> 0x18) << (uVar12 & 7)) >> 0x10;
    if ((-1 < *(int *)(param_1 + 0x2a4) << 0x1b) || (*(int *)(param_1 + 0x19e0) != 0)) {
      if (uVar7 < 0x100) {
        iVar8 = *(int *)(param_1 + 0x7a8);
        if (iVar8 != 3) {
          do {
            if (((int)uVar7 >> (8U - iVar8 & 0xff) != 1) || (*(int *)(param_1 + 0x165c) != 0))
            break;
            uVar12 = uVar12 + iVar8 + 8;
            uVar7 = *(uint *)(param_1 + 0x170c) + iVar8 + 8;
            *(uint *)(param_1 + 0x170c) = uVar7;
            uVar9 = *(uint *)(iVar6 + (uVar7 >> 3));
            uVar9 = (uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
                    uVar9 >> 0x18) << (uVar7 & 7);
            uVar7 = uVar9 >> 0x10;
          } while (uVar9 < 0x1000000);
        }
      }
      if ((int)(uVar12 + 8) < *(int *)(param_1 + 0x1710)) {
        if (uVar7 == *(ushort *)(&DAT_004a3080 + (uVar12 & 7) * 2)) {
          uVar4 = *(undefined4 *)(param_1 + 0x170c);
          uVar12 = *(uint *)(param_1 + 0x170c) + 1;
          uVar7 = ~*(uint *)(param_1 + 0x170c) & 7;
          if (uVar7 != 0) {
            uVar12 = uVar12 + uVar7;
          }
          iVar8 = uVar12 + 1;
          *(uint *)(param_1 + 0x170c) = uVar12;
          do {
            uVar7 = iVar8 - 1;
            iVar13 = ~uVar12 + iVar8;
            bVar10 = *(byte *)(iVar6 + (uVar7 >> 3));
            *(int *)(param_1 + 0x170c) = iVar8;
            iVar8 = iVar8 + 1;
            if ((int)(((uint)bVar10 << (uVar7 & 7)) << 0x18) < 0) goto LAB_0026c9c8;
          } while (iVar8 != uVar12 + 0x21);
          iVar13 = 0x20;
LAB_0026c9c8:
          *(undefined4 *)(param_1 + 0x1704) = *(undefined4 *)(param_1 + 0x1704);
          *(undefined4 *)(param_1 + 0x1708) = *(undefined4 *)(param_1 + 0x1708);
          *(undefined4 *)(param_1 + 0x170c) = uVar4;
          *(undefined4 *)(param_1 + 0x1710) = *(undefined4 *)(param_1 + 0x1710);
          *(undefined4 *)(param_1 + 0x1714) = *(undefined4 *)(param_1 + 0x1714);
          iVar6 = FUN_002672c8(param_1);
          if (iVar6 <= iVar13) goto LAB_0026c9e0;
        }
      }
      else if (((0x7f >> (~uVar12 & 7) | uVar7 >> 8) == 0x7f) && (*(int *)(param_1 + 0x2dc) != 0)) {
LAB_0026c9e0:
        if (*(int *)(param_1 + 0x10ac) + 1 == *(int *)(param_1 + 0x2c4)) {
          iVar6 = 2;
        }
        else {
          iVar6 = 1;
        }
        if (*(char *)(iVar6 + *(int *)(param_1 + 0x770) + iVar11) != '\0') goto LAB_0026c944;
      }
    }
    uVar4 = 0;
  }
  return uVar4;
}
