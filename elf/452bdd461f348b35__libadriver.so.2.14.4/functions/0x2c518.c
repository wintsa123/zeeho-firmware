// 功能：VolumeMapper：转换 FloatLinear2Db。
// 名称：convertFloatLinear2Db
// 地址：0x2c518
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* VolumeMapper::convertFloatLinear2Db(float) */

float VolumeMapper::convertFloatLinear2Db(float param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  float fVar5;

  if (param_1 <= 15.848933) {
    if (param_1 <= 0.0) {
      return -103.5;
    }
  }
  else {
    param_1 = 15.848933;
  }
  uVar2 = 0xff;
  uVar4 = 0;
  while( true ) {
    iVar3 = uVar2 - uVar4;
    uVar1 = uVar4 + (iVar3 >> 1);
    if (iVar3 < 1) {
      return -103.5;
    }
    if (iVar3 == 1) break;
    if (param_1 - (float)(&DAT_00030d44)[uVar1] <= 0.0) {
      uVar2 = uVar2 - (iVar3 >> 1);
    }
    else {
      uVar4 = uVar1;
    }
  }
  if (((float)(&DAT_00030d44)[uVar4] + (float)(&DAT_00030d44)[uVar2]) - (param_1 + param_1) <= 0.0)
  {
    if ((int)uVar2 < 0) {
      return -103.5;
    }
    if (0xfe < uVar2) {
      uVar2 = 0xff;
    }
    fVar5 = (float)VectorSignedFixedToFloat(uVar2,0x20,1);
    return fVar5 - 103.5;
  }
  if (0xfe < uVar4) {
    uVar4 = 0xff;
  }
  fVar5 = (float)VectorSignedFixedToFloat(uVar4,0x20,1);
  return fVar5 - 103.5;
}
