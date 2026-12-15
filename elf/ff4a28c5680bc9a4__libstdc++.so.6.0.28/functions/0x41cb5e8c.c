// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xfffffffe、0x3080、0x1000，返回处理结果。
// 名称：FUN_41cb5e8c
// 地址：0x41cb5e8c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

uint FUN_41cb5e8c(undefined4 *param_1,uint param_2)

{
  uint uVar1;
  byte *pbVar2;
  uint uVar3;
  bool bVar4;

  pbVar2 = (byte *)*param_1;
  uVar3 = (int)param_1[1] - (int)pbVar2;
  if ((byte *)param_1[1] == pbVar2) {
    return 0xfffffffe;
  }
  uVar1 = (uint)*pbVar2;
  if (-1 < (int)(uVar1 << 0x18)) {
    *param_1 = pbVar2 + 1;
    return uVar1;
  }
  if (0xc1 < uVar1) {
    if (uVar1 < 0xe0) {
      if (uVar3 == 1) {
        return 0xfffffffe;
      }
      if ((pbVar2[1] & 0xc0) == 0x80) {
        uVar3 = ((uint)pbVar2[1] + uVar1 * 0x40) - 0x3080;
        if (param_2 < uVar3) {
          return uVar3;
        }
        *param_1 = pbVar2 + 2;
        return uVar3;
      }
    }
    else if (uVar1 < 0xf0) {
      if (uVar3 < 3) {
        return 0xfffffffe;
      }
      uVar3 = (uint)pbVar2[1];
      if ((uVar3 & 0xc0) == 0x80) {
        bVar4 = uVar3 == 0x9f;
        if (uVar3 < 0xa0) {
          bVar4 = uVar1 == 0xe0;
        }
        if ((!bVar4) && ((pbVar2[2] & 0xc0) == 0x80)) {
          uVar3 = (uVar3 * 0x40 + uVar1 * 0x1000 + (uint)pbVar2[2]) - 0xe2080;
          if (param_2 < uVar3) {
            return uVar3;
          }
          *param_1 = pbVar2 + 3;
          return uVar3;
        }
      }
    }
    else if (uVar1 < 0xf5) {
      if (uVar3 < 4) {
        return 0xfffffffe;
      }
      uVar3 = (uint)pbVar2[1];
      if ((uVar3 & 0xc0) == 0x80) {
        bVar4 = uVar3 == 0x8f;
        if (uVar3 < 0x90) {
          bVar4 = uVar1 == 0xf0;
        }
        if ((((!bVar4) && (uVar3 < 0x90 || uVar1 != 0xf4)) && ((pbVar2[2] & 0xc0) == 0x80)) &&
           ((pbVar2[3] & 0xc0) == 0x80)) {
          uVar3 = uVar3 * 0x1000 + uVar1 * 0x40000 + (uint)pbVar2[2] * 0x40 + (uint)pbVar2[3] +
                  0xfc37df80;
          if (param_2 < uVar3) {
            return uVar3;
          }
          *param_1 = pbVar2 + 4;
          return uVar3;
        }
      }
    }
  }
  return 0xffffffff;
}
