// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff、0x800、0x10000，返回处理结果。
// 名称：FUN_000988ae
// 地址：0x988ae
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_000988ae(byte *param_1,int param_2,uint param_3)

{
  byte bVar1;
  byte bVar2;
  undefined4 uVar3;
  int local_10;

  if (param_1 == (byte *)0x0) {
    local_10 = 6;
  }
  else {
    local_10 = param_2;
    if (param_2 < 1) {
      return 0xffffffff;
    }
  }
  bVar1 = (byte)param_3;
  if (param_3 < 0x80) {
    if (param_1 != (byte *)0x0) {
      *param_1 = bVar1;
    }
    uVar3 = 1;
  }
  else if (param_3 < 0x800) {
    if (local_10 < 2) {
      uVar3 = 0xffffffff;
    }
    else {
      if (param_1 != (byte *)0x0) {
        *param_1 = (byte)(param_3 >> 6) & 0x1f | 0xc0;
        param_1[1] = bVar1 & 0x3f | 0x80;
      }
      uVar3 = 2;
    }
  }
  else if (param_3 < 0x10000) {
    if (local_10 < 3) {
      uVar3 = 0xffffffff;
    }
    else {
      if (param_1 != (byte *)0x0) {
        *param_1 = (byte)(param_3 >> 0xc) & 0xf | 0xe0;
        param_1[1] = (byte)(param_3 >> 6) & 0x3f | 0x80;
        param_1[2] = bVar1 & 0x3f | 0x80;
      }
      uVar3 = 3;
    }
  }
  else if (param_3 < 0x200000) {
    if (local_10 < 4) {
      uVar3 = 0xffffffff;
    }
    else {
      if (param_1 != (byte *)0x0) {
        *param_1 = (byte)(param_3 >> 0x12) & 7 | 0xf0;
        param_1[1] = (byte)(param_3 >> 0xc) & 0x3f | 0x80;
        param_1[2] = (byte)(param_3 >> 6) & 0x3f | 0x80;
        param_1[3] = bVar1 & 0x3f | 0x80;
      }
      uVar3 = 4;
    }
  }
  else {
    bVar2 = (byte)(param_3 >> 0x18);
    if (param_3 < 0x4000000) {
      if (local_10 < 5) {
        uVar3 = 0xffffffff;
      }
      else {
        if (param_1 != (byte *)0x0) {
          *param_1 = bVar2 & 3 | 0xf8;
          param_1[1] = (byte)(param_3 >> 0x12) & 0x3f | 0x80;
          param_1[2] = (byte)(param_3 >> 0xc) & 0x3f | 0x80;
          param_1[3] = (byte)(param_3 >> 6) & 0x3f | 0x80;
          param_1[4] = bVar1 & 0x3f | 0x80;
        }
        uVar3 = 5;
      }
    }
    else if (local_10 < 6) {
      uVar3 = 0xffffffff;
    }
    else {
      if (param_1 != (byte *)0x0) {
        *param_1 = bVar2 >> 6 & 1 | 0xfc;
        param_1[1] = bVar2 & 0x3f | 0x80;
        param_1[2] = (byte)(param_3 >> 0x12) & 0x3f | 0x80;
        param_1[3] = (byte)(param_3 >> 0xc) & 0x3f | 0x80;
        param_1[4] = (byte)(param_3 >> 6) & 0x3f | 0x80;
        param_1[5] = bVar1 & 0x3f | 0x80;
      }
      uVar3 = 6;
    }
  }
  return uVar3;
}
