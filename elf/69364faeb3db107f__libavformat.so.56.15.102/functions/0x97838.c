// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avio_rl16、avio_r8、avio_rb16、LZCOUNT，操作全局量 LAB_000978ca、LAB_0009785e，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00097838
// 地址：0x97838
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

uint FUN_00097838(int *param_1)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;

  iVar3 = param_1[4];
  if (iVar3 < param_1[5]) {
    param_1[4] = iVar3 + 1;
    return (uint)*(byte *)((int)param_1 + iVar3 + 8);
  }
  if (*param_1 == 1) {
    uVar1 = avio_rl16(param_1[1]);
    uVar5 = uVar1 - 0xd800;
    if (uVar5 < 0x800) {
      iVar3 = avio_rl16(param_1[1]);
      uVar1 = iVar3 - 0xdc00;
      if (0x3ff < uVar5 || 0x3ff < uVar1) {
        return 0;
      }
      goto LAB_000978ca;
    }
LAB_0009785e:
    if (uVar1 == 0) {
      return 0;
    }
    param_1[4] = 0;
    if (uVar1 < 0x80) {
      *(char *)(param_1 + 2) = (char)uVar1;
      param_1[5] = 1;
      uVar5 = uVar1;
      goto LAB_00097872;
    }
  }
  else {
    if (*param_1 != 2) {
      uVar1 = avio_r8();
      return uVar1;
    }
    uVar1 = avio_rb16();
    uVar5 = uVar1 - 0xd800;
    if (0x7ff < uVar5) goto LAB_0009785e;
    iVar3 = avio_rb16(param_1[1]);
    uVar1 = iVar3 - 0xdc00;
    if (0x3ff < uVar5 || 0x3ff < uVar1) {
      return 0;
    }
LAB_000978ca:
    uVar1 = uVar1 + uVar5 * 0x400 + 0x10000;
  }
  uVar6 = 6;
  param_1[5] = 1;
  uVar5 = (0x23U - LZCOUNT(uVar1 | 1)) / 5;
  uVar4 = (uVar5 - 1) * 6;
  uVar7 = uVar4 - 6;
  uVar5 = -(0x100 >> (uVar5 & 0xff)) | uVar1 >> (uVar4 & 0xff);
  if ((int)uVar7 < 6) {
    uVar6 = 2;
  }
  *(char *)(param_1 + 2) = (char)uVar5;
  *(byte *)((int)param_1 + 9) = (byte)(uVar1 >> (uVar7 & 0xff)) & 0x3f | 0x80;
  if (5 < (int)uVar7) {
    uVar7 = uVar4 - 0xc;
    if ((int)uVar7 < 6) {
      uVar6 = 3;
    }
    *(byte *)((int)param_1 + 10) = (byte)(uVar1 >> (uVar7 & 0xff)) & 0x3f | 0x80;
    if (5 < (int)uVar7) {
      uVar7 = uVar4 - 0x12;
      if ((int)uVar7 < 6) {
        uVar6 = 4;
      }
      *(byte *)((int)param_1 + 0xb) = (byte)(uVar1 >> (uVar7 & 0xff)) & 0x3f | 0x80;
      if (5 < (int)uVar7) {
        uVar7 = uVar4 - 0x18;
        if ((int)uVar7 < 6) {
          uVar6 = 5;
        }
        *(byte *)(param_1 + 3) = (byte)(uVar1 >> (uVar7 & 0xff)) & 0x3f | 0x80;
        if (5 < (int)uVar7) {
          uVar4 = uVar4 - 0x1e;
          bVar8 = uVar4 == uVar6;
          uVar7 = uVar4 & 0xff;
          bVar2 = (byte)uVar4;
          if (bVar8) {
            uVar4 = uVar1 & 0x3f;
            bVar2 = (byte)uVar4;
            uVar6 = 7;
          }
          if (bVar8) {
            bVar2 = (byte)uVar4 | 0x80;
          }
          *(byte *)((int)param_1 + 0xd) = (byte)(uVar1 >> uVar7) & 0x3f | 0x80;
          if (bVar8) {
            *(byte *)((int)param_1 + 0xe) = bVar2;
          }
        }
      }
    }
  }
  param_1[5] = uVar6;
LAB_00097872:
  param_1[4] = 1;
  return uVar5 & 0xff;
}
