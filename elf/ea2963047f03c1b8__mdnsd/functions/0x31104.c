// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00030fde，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_00031104
// 地址：0x31104
// 组件：mdnsd
// 反编译器：Ghidra 12.2

short FUN_00031104(byte *param_1,byte *param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  undefined4 extraout_r2;
  uint uVar2;
  byte *pbVar3;
  uint uVar4;

  uVar2 = param_4;
  if ((param_2 != (byte *)0x0) && (uVar2 = (uint)*param_2, uVar2 == 0)) {
    param_2 = (byte *)0x0;
  }
  pbVar3 = param_1;
  while( true ) {
    uVar4 = (uint)*pbVar3;
    if (uVar4 == 0) {
      return ((short)pbVar3 - (short)param_1) + 1;
    }
    if (0x3f < uVar4) break;
    if ((param_2 != (byte *)0x0) &&
       (iVar1 = FUN_00030fde(pbVar3,param_2,param_3,uVar2,param_4), param_3 = extraout_r2,
       iVar1 != 0)) {
      return ((short)pbVar3 - (short)param_1) + 2;
    }
    pbVar3 = pbVar3 + uVar4 + 1;
    uVar2 = (int)pbVar3 - (int)param_1;
    if (0xff < (int)uVar2) {
      return 0x101;
    }
  }
  return 0x101;
}
