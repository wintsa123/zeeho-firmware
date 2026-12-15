// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 software_interrupt、FUN_000850cc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0009c532
// 地址：0x9c532
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_0009c532(uint *param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  uint local_28;
  uint local_24 [3];

  puVar2 = &local_28;
  local_28 = param_1[7];
  iVar4 = 2;
  local_24[0] = param_1[5] - local_28;
  uVar3 = local_24[0] + param_3;
  local_24[1] = param_2;
  local_24[2] = param_3;
  while( true ) {
    software_interrupt(0);
    uVar1 = FUN_000850cc(param_1[0xf],puVar2,iVar4);
    if (uVar1 == uVar3) {
      uVar3 = param_1[0xb];
      param_1[4] = param_1[0xc] + uVar3;
      param_1[7] = uVar3;
      param_1[5] = uVar3;
      return param_3;
    }
    if ((int)uVar1 < 0) break;
    uVar3 = uVar3 - uVar1;
    if (puVar2[1] < uVar1) {
      uVar1 = uVar1 - puVar2[1];
      puVar2 = puVar2 + 2;
      iVar4 = iVar4 + -1;
    }
    *puVar2 = *puVar2 + uVar1;
    puVar2[1] = puVar2[1] - uVar1;
  }
  param_1[4] = 0;
  param_1[7] = 0;
  param_1[5] = 0;
  *param_1 = *param_1 | 0x20;
  if (iVar4 == 2) {
    return 0;
  }
  return param_3 - puVar2[1];
}
