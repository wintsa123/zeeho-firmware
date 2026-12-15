// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_00080d90
// 地址：0x80d90
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

uint FUN_00080d90(int *param_1,uint param_2)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;

  uVar7 = param_1[2];
  uVar8 = (param_1[3] - uVar7) - param_2;
  if ((int)uVar8 < 1) {
    uVar2 = 0;
  }
  else {
    uVar2 = 0;
    do {
      uVar6 = uVar7 & 7;
      bVar1 = *(byte *)(*param_1 + (uVar7 >> 3));
      if ((int)uVar7 < param_1[4]) {
        uVar7 = uVar7 + 1;
      }
      param_1[2] = uVar7;
    } while (((int)(((uint)bVar1 << uVar6) << 0x18) < 0) && (uVar2 = uVar2 + 1, uVar8 != uVar2));
  }
  if (param_2 == 0) {
    uVar8 = ~uVar2;
    uVar2 = (int)uVar2 >> 1;
    uVar8 = uVar8 & 1;
  }
  else {
    iVar9 = *param_1;
    uVar6 = param_1[4];
    uVar8 = uVar7 & 7;
    bVar1 = *(byte *)(iVar9 + (uVar7 >> 3));
    if ((int)uVar7 < (int)uVar6) {
      uVar7 = uVar7 + 1;
    }
    param_1[2] = uVar7;
    uVar8 = ((uint)bVar1 << uVar8 & 0xff) >> 7;
    if (1 < param_2) {
      uVar5 = param_2 - 1;
      iVar3 = uVar2 << (uVar5 & 0xff);
      if ((int)uVar5 < 0x1a) {
        uVar2 = *(uint *)(iVar9 + (uVar7 >> 3));
        if (uVar7 + uVar5 <= uVar6) {
          uVar6 = uVar7 + uVar5;
        }
        param_1[2] = uVar6;
        uVar2 = iVar3 + (((uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8
                          | uVar2 >> 0x18) << (uVar7 & 7)) >> (0x20 - uVar5 & 0xff));
      }
      else {
        param_2 = param_2 - 0x11;
        uVar5 = *(uint *)(iVar9 + (uVar7 >> 3));
        uVar2 = uVar7 + 0x10;
        if (uVar6 <= uVar7 + 0x10) {
          uVar2 = uVar6;
        }
        param_1[2] = uVar2;
        uVar4 = *(uint *)(iVar9 + (uVar2 >> 3));
        if (uVar2 + param_2 <= uVar6) {
          uVar6 = uVar2 + param_2;
        }
        param_1[2] = uVar6;
        uVar2 = iVar3 + ((((uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 |
                            (uVar5 >> 0x10 & 0xff) << 8 | uVar5 >> 0x18) << (uVar7 & 7)) >> 0x10) <<
                         (param_2 & 0xff) |
                        ((uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8
                         | uVar4 >> 0x18) << (uVar2 & 7)) >> (0x20 - param_2 & 0xff));
      }
    }
  }
  if (uVar8 == 0) {
    uVar2 = ~uVar2;
  }
  return uVar2;
}
