// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003fe04、FUN_0003fe60，根据条件分支处理，返回处理结果。
// 名称：FUN_0003ff0c
// 地址：0x3ff0c
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

uint FUN_0003ff0c(uint param_1,uint param_2,uint param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint local_30;
  uint local_2c;
  uint auStack_2a [4];

  if ((param_2 & param_3 & param_1) == 0xffffffff) {
    uVar2 = FUN_0003fe04(param_5,param_6);
  }
  else {
    if (param_1 != 0xffffffff) {
      local_2c = 0xc3;
      local_30 = param_1;
    }
    uVar3 = (uint)(param_1 != 0xffffffff);
    uVar1 = uVar3;
    if (param_2 != 0xffffffff) {
      *(uint *)((int)((int)register0x00000054 + -0x2a) + (uVar3 * 4 + -3) * 2) = param_2;
      *(undefined4 *)((int)((int)register0x00000054 + -0x2a) + (uVar3 * 4 + -1) * 2) = 0xc3;
      uVar1 = uVar3 + 1;
    }
    uVar2 = uVar1;
    if (param_3 != 0xffffffff) {
      *(uint *)((int)((int)register0x00000054 + -0x2a) + (uVar1 * 4 + -3) * 2) = param_3;
      *(undefined4 *)((int)((int)register0x00000054 + -0x2a) + (uVar1 * 4 + -1) * 2) = 0x106;
      uVar2 = uVar1 + 1;
    }
    uVar2 = FUN_0003fe60(&local_30,uVar2,param_5,param_6);
    if (0 < (int)uVar2) {
      if (param_1 == 0xffffffff) {
        uVar2 = 0;
      }
      else {
        uVar2 = (uint)((local_2c & 0x590000) != 0);
        if ((local_2c & 0x220000) != 0) {
          uVar2 = uVar2 | 4;
        }
      }
      if (param_2 != 0xffffffff) {
        if ((((uint *)((int)register0x00000054 + -0x2a))[uVar3 * 2] & 0x59) != 0) {
          uVar2 = uVar2 | 8;
        }
        if ((((uint *)((int)register0x00000054 + -0x2a))[uVar3 * 2] & 0x22) != 0) {
          uVar2 = uVar2 | 4;
        }
      }
      if (param_3 != 0xffffffff) {
        if ((((uint *)((int)register0x00000054 + -0x2a))[uVar1 * 2] & 0x104) != 0) {
          uVar2 = uVar2 | 2;
        }
        if ((((uint *)((int)register0x00000054 + -0x2a))[uVar1 * 2] & 0x3a) != 0) {
          uVar2 = uVar2 | 4;
        }
      }
    }
  }
  return uVar2;
}
