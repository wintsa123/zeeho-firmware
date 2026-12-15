// 功能：实现 android_memset32：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：android_memset32
// 地址：0x42185eac
// 组件：libcutils.so
// 反编译器：Ghidra 12.2

undefined4 * android_memset32(undefined4 *param_1,undefined4 param_2,uint param_3)

{
  undefined4 *puVar2;
  undefined4 *puVar1;
  uint uVar3;

  uVar3 = -(int)param_1 & 0x1c;
  puVar1 = param_1;
  if (uVar3 != 0) {
    if (param_3 < uVar3) {
      uVar3 = param_3 & 0x1c;
    }
    param_3 = param_3 - uVar3;
    if (SUB41(uVar3 >> 4,0)) {
      *param_1 = param_2;
      param_1[1] = param_2;
      param_1[2] = param_2;
      param_1[3] = param_2;
      param_1 = param_1 + 4;
    }
    if ((int)(uVar3 << 0x1c) < 0) {
      *param_1 = param_2;
      param_1[1] = param_2;
      param_1 = param_1 + 2;
    }
    puVar1 = param_1;
    if ((bool)((byte)((uVar3 & 0xf) >> 2) & 1)) {
      puVar1 = param_1 + 1;
      *param_1 = param_2;
    }
  }
  while (0x1f < param_3) {
    *puVar1 = param_2;
    puVar1[1] = param_2;
    puVar1[2] = param_2;
    puVar1[3] = param_2;
    puVar1[4] = param_2;
    puVar1[5] = param_2;
    puVar1[6] = param_2;
    puVar1[7] = param_2;
    puVar1 = puVar1 + 8;
    param_3 = param_3 - 0x20;
  }
  if ((bool)((byte)(param_3 >> 4) & 1)) {
    *puVar1 = param_2;
    puVar1[1] = param_2;
    puVar1[2] = param_2;
    puVar1[3] = param_2;
    puVar1 = puVar1 + 4;
  }
  if ((int)(param_3 << 0x1c) < 0) {
    *puVar1 = param_2;
    puVar1[1] = param_2;
    puVar1 = puVar1 + 2;
  }
  puVar2 = puVar1;
  if ((bool)((byte)((param_3 & 0xf) >> 2) & 1)) {
    puVar2 = puVar1 + 1;
    *puVar1 = param_2;
  }
  puVar1 = puVar2;
  if ((int)(param_3 << 0x1e) < 0) {
    puVar1 = (undefined4 *)((int)puVar2 + 2);
    *(short *)puVar2 = (short)param_2;
  }
  return puVar1;
}
