// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset，操作全局量 DAT_0045d448，根据条件分支处理，包含循环遍历。
// 名称：FUN_0029b63c
// 地址：0x29b63c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4
FUN_0029b63c(int *param_1,int *param_2,int *param_3,int *param_4,uint *param_5,int param_6,
            int param_7,ushort *param_8)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;

  memset(param_4,0,0x100);
  uVar2 = param_1[2];
  iVar12 = *param_1;
  iVar5 = param_2[1];
  uVar7 = *(uint *)(iVar12 + (uVar2 >> 3));
  uVar11 = param_1[4];
  uVar8 = ((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
           uVar7 >> 0x18) << (uVar2 & 7)) >> (0x20U - *param_2 & 0xff);
  uVar7 = (uint)*(short *)(iVar5 + uVar8 * 4);
  iVar9 = (int)*(short *)(iVar5 + uVar8 * 4 + 2);
  if (iVar9 < 0) {
    uVar2 = uVar2 + *param_2;
    if (uVar11 <= uVar2) {
      uVar2 = uVar11;
    }
    uVar8 = *(uint *)(iVar12 + (uVar2 >> 3));
    iVar9 = uVar7 + (((uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
                      uVar8 >> 0x18) << (uVar2 & 7)) >> (iVar9 + 0x20U & 0xff));
    uVar7 = (uint)*(short *)(iVar5 + iVar9 * 4);
    iVar9 = (int)*(short *)(iVar5 + iVar9 * 4 + 2);
  }
  uVar8 = iVar9 + uVar2;
  if (uVar11 <= iVar9 + uVar2) {
    uVar8 = uVar11;
  }
  param_1[2] = uVar8;
  uVar2 = 0;
  if (uVar7 != 0) {
    uVar2 = *(uint *)(iVar12 + (uVar8 >> 3));
    if (uVar8 + uVar7 <= uVar11) {
      uVar11 = uVar8 + uVar7;
    }
    param_1[2] = uVar11;
    uVar2 = ((uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
             uVar2 >> 0x18) << (uVar8 & 7)) >> (0x20 - uVar7 & 0xff);
    if ((int)uVar2 < 1 << (uVar7 - 1 & 0xff)) {
      uVar2 = uVar2 - ((1 << (uVar7 & 0xff)) + -1);
    }
  }
  if (param_7 == 0) {
    if (param_6 != 0) {
      uVar2 = uVar2 + *param_5;
    }
  }
  else if (param_6 == 0) {
    uVar2 = uVar2 + param_5[2];
  }
  else {
    iVar5 = *param_5 - param_5[1];
    iVar9 = param_5[2] - param_5[1];
    if (iVar5 < 0) {
      iVar5 = -iVar5;
    }
    if (iVar9 < 0) {
      iVar9 = -iVar9;
    }
    if (iVar5 < iVar9) {
      uVar2 = uVar2 + param_5[2];
    }
    else {
      uVar2 = uVar2 + *param_5;
    }
  }
  iVar9 = 1;
  iVar5 = *param_3;
  uVar1 = *param_8;
  *param_5 = uVar2;
  *param_4 = uVar2 * uVar1;
  do {
    uVar2 = param_1[2];
    uVar8 = param_1[4];
    uVar11 = *(uint *)(iVar12 + (uVar2 >> 3));
    uVar11 = ((uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8 |
              uVar11 >> 0x18) << (uVar2 & 7)) >> 0x17;
    uVar7 = (uint)*(short *)(iVar5 + uVar11 * 4);
    iVar6 = (int)*(short *)(iVar5 + uVar11 * 4 + 2);
    if (iVar6 < 0) {
      uVar2 = uVar2 + 9;
      if (uVar8 <= uVar2) {
        uVar2 = uVar8;
      }
      uVar11 = *(uint *)(iVar12 + (uVar2 >> 3));
      iVar6 = uVar7 + (((uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 |
                         (uVar11 >> 0x10 & 0xff) << 8 | uVar11 >> 0x18) << (uVar2 & 7)) >>
                      (iVar6 + 0x20U & 0xff));
      uVar7 = (uint)*(short *)(iVar5 + iVar6 * 4);
      iVar6 = (int)*(short *)(iVar5 + iVar6 * 4 + 2);
    }
    uVar11 = uVar2 + iVar6;
    if (uVar8 <= uVar2 + iVar6) {
      uVar11 = uVar8;
    }
    param_1[2] = uVar11;
    if (uVar7 == 0) {
      return 0;
    }
    if (uVar7 == 0xffffffff) {
      return 0xffffffff;
    }
    if (uVar7 == 0xf0) {
      iVar9 = iVar9 + 0x10;
    }
    else {
      uVar10 = uVar7 & 0xf;
      uVar2 = 0;
      if (uVar10 != 0) {
        uVar3 = *(uint *)(iVar12 + (uVar11 >> 3));
        uVar2 = uVar11 + uVar10;
        if (uVar8 <= uVar11 + uVar10) {
          uVar2 = uVar8;
        }
        param_1[2] = uVar2;
        uVar2 = ((uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                 uVar3 >> 0x18) << (uVar11 & 7)) >> (0x20 - uVar10 & 0xff);
        if ((int)uVar2 < 1 << (uVar10 - 1 & 0xff)) {
          uVar2 = uVar2 - ((1 << uVar10) + -1);
        }
      }
      iVar6 = ((int)uVar7 >> 4) + iVar9;
      if (0x3f < iVar6) {
        return 0xffffffff;
      }
      iVar9 = iVar6 + 1;
      param_4[(byte)(&DAT_0045d448)[iVar6]] = uVar2 * param_8[(byte)(&DAT_0045d448)[iVar6]];
    }
    if (0x3f < iVar9) {
      uVar4 = 0;
      if (iVar9 != 0x40) {
        uVar4 = 0xffffffff;
      }
      return uVar4;
    }
  } while( true );
}
