// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x7ff、0x10000、0xfff，返回处理结果。
// 名称：FUN_0026942c
// 地址：0x26942c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0026942c(undefined4 *param_1,uint param_2)

{
  byte bVar1;
  byte *pbVar2;
  char *pcVar3;

  bVar1 = (byte)param_2;
  if (param_2 < 0x80) {
    pbVar2 = (byte *)*param_1;
    if ((byte *)param_1[1] != pbVar2) {
      *param_1 = pbVar2 + 1;
      *pbVar2 = bVar1;
      return 1;
    }
  }
  else {
    if (0x7ff < param_2) {
      if (param_2 < 0x10000) {
        pcVar3 = (char *)*param_1;
        if ((uint)(param_1[1] - (int)pcVar3) < 3) {
          return 0;
        }
        *param_1 = pcVar3 + 1;
        *pcVar3 = (char)(param_2 >> 0xc) + -0x20;
        pcVar3 = (char *)*param_1;
        *param_1 = pcVar3 + 1;
        *pcVar3 = (char)((param_2 & 0xfff) >> 6) + -0x80;
        pcVar3 = (char *)*param_1;
        *param_1 = pcVar3 + 1;
        *pcVar3 = (bVar1 & 0x3f) + 0x80;
      }
      else {
        if (0x10ffff < param_2) {
          return 0;
        }
        pcVar3 = (char *)*param_1;
        if ((uint)(param_1[1] - (int)pcVar3) < 4) {
          return 0;
        }
        *param_1 = pcVar3 + 1;
        *pcVar3 = (char)(param_2 >> 0x12) + -0x10;
        pcVar3 = (char *)*param_1;
        *param_1 = pcVar3 + 1;
        *pcVar3 = (char)((param_2 & 0x3ffff) >> 0xc) + -0x80;
        pcVar3 = (char *)*param_1;
        *param_1 = pcVar3 + 1;
        *pcVar3 = (char)((param_2 & 0xfff) >> 6) + -0x80;
        pcVar3 = (char *)*param_1;
        *param_1 = pcVar3 + 1;
        *pcVar3 = (bVar1 & 0x3f) + 0x80;
      }
      return 1;
    }
    pcVar3 = (char *)*param_1;
    if (1 < (uint)(param_1[1] - (int)pcVar3)) {
      *param_1 = pcVar3 + 1;
      *pcVar3 = (char)(param_2 >> 6) + -0x40;
      pcVar3 = (char *)*param_1;
      *param_1 = pcVar3 + 1;
      *pcVar3 = (bVar1 & 0x3f) + 0x80;
      return 1;
    }
  }
  return 0;
}
