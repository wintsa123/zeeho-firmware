// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff，返回处理结果。
// 名称：FUN_002387e4
// 地址：0x2387e4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_002387e4(int *param_1,int *param_2)

{
  byte bVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;

  uVar4 = param_1[2];
  uVar11 = uVar4 & 7;
  uVar8 = param_1[4];
  iVar9 = *param_1;
  uVar2 = uVar4 >> 3;
  uVar5 = uVar4;
  if ((int)uVar4 < (int)uVar8) {
    uVar5 = uVar4 + 1;
  }
  bVar1 = *(byte *)(iVar9 + uVar2);
  if ((int)uVar4 < (int)uVar8) {
    uVar2 = uVar5 >> 3;
  }
  param_1[2] = uVar5;
  iVar6 = (uint)bVar1 << uVar11;
  if ((int)uVar4 < (int)uVar8) {
    uVar11 = uVar5 & 7;
  }
  uVar7 = -((iVar6 << 0x18) >> 0x1f);
  uVar2 = (uint)*(byte *)(iVar9 + uVar2) << uVar11 & 0xff;
  uVar4 = uVar2 >> 7;
  if ((int)uVar5 < (int)uVar8) {
    uVar5 = uVar5 + 1;
  }
  uVar11 = uVar7;
  if ((uVar4 & (uVar7 ^ 1)) != 0) {
    uVar11 = uVar7 + 2;
  }
  param_1[2] = uVar5;
  if ((uVar7 & uVar4) == 0) {
    uVar7 = uVar5 & 7;
    bVar1 = *(byte *)(iVar9 + (uVar5 >> 3));
    if ((int)uVar5 < (int)uVar8) {
      uVar5 = uVar5 + 1;
    }
    param_1[2] = uVar5;
    uVar7 = (uint)bVar1 << uVar7 & 0xff;
    if ((uVar7 >> 7 & (uVar4 ^ 1)) != 0) {
      uVar11 = uVar11 + 3;
    }
    if ((uVar7 & uVar2) >> 7 == 0) {
      uVar2 = uVar5 & 7;
      bVar1 = *(byte *)(iVar9 + (uVar5 >> 3));
      if ((int)uVar5 < (int)uVar8) {
        uVar5 = uVar5 + 1;
      }
      param_1[2] = uVar5;
      uVar2 = (uint)bVar1 << uVar2 & 0xff;
      if ((uVar2 >> 7 & (uVar7 >> 7 ^ 1)) != 0) {
        uVar11 = uVar11 + 5;
      }
      if ((uVar7 & uVar2) >> 7 == 0) {
        uVar4 = uVar5 & 7;
        bVar1 = *(byte *)(iVar9 + (uVar5 >> 3));
        if ((int)uVar5 < (int)uVar8) {
          uVar5 = uVar5 + 1;
        }
        param_1[2] = uVar5;
        uVar4 = (uint)bVar1 << uVar4 & 0xff;
        if ((uVar4 >> 7 & (uVar2 >> 7 ^ 1)) != 0) {
          uVar11 = uVar11 + 8;
        }
        if ((uVar2 & uVar4) >> 7 == 0) {
          uVar2 = uVar5 & 7;
          bVar1 = *(byte *)(iVar9 + (uVar5 >> 3));
          if ((int)uVar5 < (int)uVar8) {
            uVar5 = uVar5 + 1;
          }
          param_1[2] = uVar5;
          uVar2 = (uint)bVar1 << uVar2 & 0xff;
          uVar7 = uVar2 >> 7;
          if ((uVar7 & (uVar4 >> 7 ^ 1)) != 0) {
            uVar11 = uVar11 + 0xd;
          }
          if ((uVar4 & uVar2) >> 7 == 0) {
            uVar2 = uVar5 & 7;
            bVar1 = *(byte *)(iVar9 + (uVar5 >> 3));
            if ((int)uVar5 < (int)uVar8) {
              uVar5 = uVar5 + 1;
            }
            param_1[2] = uVar5;
            if ((((uint)bVar1 << uVar2 & 0xff) >> 7 & (uVar7 ^ 1)) != 0) {
              uVar11 = uVar11 + 0x15;
            }
          }
        }
      }
    }
  }
  uVar2 = uVar11 - 1;
  if (uVar2 < 0x20) {
    if (uVar2 != 0) {
      if ((int)uVar2 < 0x1a) {
        uVar4 = *(uint *)(iVar9 + (uVar5 >> 3));
        if (uVar5 + uVar2 <= uVar8) {
          uVar8 = uVar5 + uVar2;
        }
        param_1[2] = uVar8;
        uVar5 = ((uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
                 uVar4 >> 0x18) << (uVar5 & 7)) >> (0x20 - uVar2 & 0xff);
      }
      else {
        uVar7 = *(uint *)(iVar9 + (uVar5 >> 3));
        uVar11 = uVar11 - 0x11;
        uVar4 = uVar5 + 0x10;
        if (uVar8 <= uVar5 + 0x10) {
          uVar4 = uVar8;
        }
        param_1[2] = uVar4;
        uVar10 = *(uint *)(iVar9 + (uVar4 >> 3));
        if (uVar4 + uVar11 <= uVar8) {
          uVar8 = uVar4 + uVar11;
        }
        param_1[2] = uVar8;
        uVar5 = ((uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
                 uVar10 >> 0x18) << (uVar4 & 7)) >> (0x20 - uVar11 & 0xff) |
                (((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                  uVar7 >> 0x18) << (uVar5 & 7)) >> 0x10) << (uVar11 & 0xff);
      }
      *param_2 = (1 << (uVar2 & 0xff) | uVar5) - 1;
      return 0;
    }
    *param_2 = 0;
    uVar3 = 0;
  }
  else {
    uVar3 = 0xffffffff;
    *param_2 = 0;
  }
  return uVar3;
}
