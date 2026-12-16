// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0005d2f0、FUN_0005d29c、FUN_0007c69c、FUN_0005c9f8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0005cb40
// 地址：0x5cb40
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4
FUN_0005cb40(undefined4 *param_1,int param_2,uint param_3,uint param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint uVar5;

  iVar1 = FUN_0005d2f0(param_1 + 0x66,param_4,param_3,param_4,param_4);
  if (iVar1 != 0) {
    *(undefined2 *)((int)param_1 + 0x1a) = 0x4652;
    return 0xffffffff;
  }
  *(undefined2 *)((int)param_1 + 0x116) = 0;
  if ((param_4 & 0xffff) < 4) {
    *(short *)(param_1 + 2) = (short)param_4;
    *param_1 = param_5;
    FUN_0005d29c(param_1 + 0x58);
    *(undefined2 *)(param_1 + 0x57) = 0;
    if (*(short *)(param_1 + 2) == 2) {
      param_1[0x53] = 0;
      param_1[0x56] = 0;
      param_1[0x51] = 0xff;
      param_3 = 0xff;
      param_1[0x55] = 0xff;
      uVar5 = 0x7f;
      param_1[0x50] = 0x13e;
      iVar1 = 0xc;
      param_1[0x52] = 0x13e;
      param_1[0x4f] = 0x7f;
      param_2 = 0;
    }
    else {
      iVar1 = param_3 - param_2;
      if (iVar1 < 0) {
        iVar1 = iVar1 + 3;
      }
      param_1[0x53] = param_2;
      iVar1 = param_3 + (iVar1 >> 2);
      param_1[0x51] = param_3;
      param_1[0x55] = param_3;
      param_1[0x56] = 0;
      param_1[0x4f] = param_3;
      param_1[0x50] = iVar1;
      param_1[0x52] = iVar1;
      iVar1 = param_2 + ((iVar1 - param_2) * 10 >> 8);
      uVar5 = param_3;
    }
    param_1[0x4c] = uVar5;
    param_1[0x54] = iVar1;
    param_1[0x4e] = 0x7f;
    *(undefined2 *)(param_1 + 0x47) = 0;
    *(undefined2 *)((int)param_1 + 0x11e) = 0;
    puVar2 = param_1 + 0x1c;
    *(undefined2 *)(param_1 + 0x48) = 0;
    *(undefined2 *)((int)param_1 + 0x122) = 0;
    *(undefined2 *)(param_1 + 0x49) = 0;
    *(undefined2 *)(param_1 + 0x4b) = 0;
    *(undefined2 *)(param_1 + 0x4d) = 0;
    *(undefined2 *)(param_1 + 0x4a) = 0x208;
    param_1[0x1c] = 0;
    *(undefined2 *)((int)param_1 + 0x12a) = 0;
    *(undefined2 *)((int)param_1 + 0x126) = 0x154;
    *(undefined2 *)(param_1 + 0x46) = 400;
    *(undefined2 *)((int)param_1 + 0x11a) = 0;
    do {
      puVar2 = puVar2 + 1;
      *puVar2 = 1000;
    } while (puVar2 != param_1 + 0x26);
    puVar4 = param_1 + 0x30;
    param_1[0x19] = 0x4e2;
    *(undefined2 *)(param_1 + 0x45) = 0;
    param_1[0x27] = 0;
    param_1[0x28] = 0;
    param_1[0x29] = 0;
    param_1[0x2a] = 0;
    param_1[0x2b] = 0;
    param_1[0x1a] = 0x3f9c;
    puVar2 = param_1 + 0x3a;
    do {
      puVar4 = puVar4 + 1;
      *puVar4 = 0;
      puVar2 = puVar2 + 1;
      *puVar2 = 0;
    } while (param_1 + 0x3a != puVar4);
    *(undefined2 *)((int)param_1 + 0x12e) = 0;
    FUN_0007c69c(param_1 + 0xf,0,8);
    *(undefined2 *)(param_1 + 3) = 3;
    *(undefined1 *)(param_1 + 4) = 1;
    *(undefined2 *)((int)param_1 + 0xe) = 9;
    *(undefined2 *)(param_1 + 6) = 0x2a;
    iVar1 = FUN_0005c9f8(param_1,param_1[3],param_1[4]);
    if (iVar1 == -1) {
      *(undefined2 *)((int)param_1 + 0x1a) = 18000;
      return 0xffffffff;
    }
    param_1[0x1b] = param_1[7];
    *(undefined2 *)(param_1 + 0xa6) = 0;
    if (param_2 < (int)param_3) {
      if ((param_3 & 0xfc000000) == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = 0xffffffff;
      }
      return uVar3;
    }
  }
  return 0xffffffff;
}
