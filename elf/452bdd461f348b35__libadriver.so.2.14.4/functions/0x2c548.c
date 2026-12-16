// 功能：VolumeMapper：转换 DbToLinear。
// 名称：convertDbToLinear
// 地址：0x2c548
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* VolumeMapper::convertDbToLinear(float) */

uint VolumeMapper::convertDbToLinear(float param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;

  uVar3 = 0x94;
  uVar1 = 0;
  while( true ) {
    iVar4 = uVar3 - uVar1;
    uVar2 = uVar1 + (iVar4 >> 1);
    if (iVar4 < 1) {
      return 0;
    }
    if (iVar4 == 1) break;
    if (param_1 - (float)(&DAT_00030ae0)[uVar2] <= 0.0) {
      uVar3 = uVar3 - (iVar4 >> 1);
    }
    else {
      uVar1 = uVar2;
    }
  }
  if (((float)(&DAT_00030ae0)[uVar1] + (float)(&DAT_00030ae0)[uVar3]) - (param_1 + param_1) <= 0.0)
  {
    if ((int)uVar3 < 0) {
      return 0;
    }
    if (0x93 < uVar3) {
      uVar3 = 0x94;
    }
    return uVar3;
  }
  if (0x93 < uVar1) {
    uVar1 = 0x94;
  }
  return uVar1;
}
