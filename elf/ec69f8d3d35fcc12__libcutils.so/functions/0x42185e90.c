// 功能：实现 android_memset16：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：android_memset16
// 地址：0x42185e90
// 组件：libcutils.so
// 反编译器：Ghidra 12.2

undefined4 * android_memset16(undefined4 *param_1,undefined2 param_2,uint param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;

  if ((int)param_3 < 2) {
    return param_1;
  }
  uVar3 = CONCAT22(param_2,param_2);
  puVar1 = param_1;
  if (((uint)param_1 & 2) != 0) {
    puVar1 = (undefined4 *)((int)param_1 + 2);
    *(undefined2 *)param_1 = param_2;
    param_3 = param_3 - 2;
  }
  uVar4 = -(int)puVar1 & 0x1c;
  puVar2 = puVar1;
  if (uVar4 != 0) {
    if (param_3 < uVar4) {
      uVar4 = param_3 & 0x1c;
    }
    param_3 = param_3 - uVar4;
    if (SUB41(uVar4 >> 4,0)) {
      *puVar1 = uVar3;
      puVar1[1] = uVar3;
      puVar1[2] = uVar3;
      puVar1[3] = uVar3;
      puVar1 = puVar1 + 4;
    }
    if ((int)(uVar4 << 0x1c) < 0) {
      *puVar1 = uVar3;
      puVar1[1] = uVar3;
      puVar1 = puVar1 + 2;
    }
    puVar2 = puVar1;
    if ((bool)((byte)((uVar4 & 0xf) >> 2) & 1)) {
      puVar2 = puVar1 + 1;
      *puVar1 = uVar3;
    }
  }
  while (0x1f < param_3) {
    *puVar2 = uVar3;
    puVar2[1] = uVar3;
    puVar2[2] = uVar3;
    puVar2[3] = uVar3;
    puVar2[4] = uVar3;
    puVar2[5] = uVar3;
    puVar2[6] = uVar3;
    puVar2[7] = uVar3;
    puVar2 = puVar2 + 8;
    param_3 = param_3 - 0x20;
  }
  if ((bool)((byte)(param_3 >> 4) & 1)) {
    *puVar2 = uVar3;
    puVar2[1] = uVar3;
    puVar2[2] = uVar3;
    puVar2[3] = uVar3;
    puVar2 = puVar2 + 4;
  }
  if ((int)(param_3 << 0x1c) < 0) {
    *puVar2 = uVar3;
    puVar2[1] = uVar3;
    puVar2 = puVar2 + 2;
  }
  puVar1 = puVar2;
  if ((bool)((byte)((param_3 & 0xf) >> 2) & 1)) {
    puVar1 = puVar2 + 1;
    *puVar2 = uVar3;
  }
  puVar2 = puVar1;
  if ((int)(param_3 << 0x1e) < 0) {
    puVar2 = (undefined4 *)((int)puVar1 + 2);
    *(undefined2 *)puVar1 = param_2;
  }
  return puVar2;
}
