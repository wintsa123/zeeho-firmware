// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CARRY4，返回处理结果。
// 名称：FUN_001a1ef0
// 地址：0x1a1ef0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined8 FUN_001a1ef0(uint param_1,int param_2,uint param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;

  uVar2 = param_1 - param_3;
  iVar3 = (((int)param_1 >> 0x1f) - ((int)param_3 >> 0x1f)) - (uint)(param_1 < param_3);
  uVar1 = (param_2 - param_4) / 1000;
  return CONCAT44(((((((iVar3 * 0x20 | uVar2 >> 0x1b) - iVar3) - (uint)(uVar2 * 0x20 < uVar2)) * 4 |
                    uVar2 * 0x1f >> 0x1e) + iVar3 + (uint)CARRY4(uVar2 * 0x7c,uVar2)) * 8 |
                  uVar2 * 0x7d >> 0x1d) + ((int)uVar1 >> 0x1f) + (uint)CARRY4(uVar2 * 1000,uVar1),
                  uVar2 * 1000 + uVar1);
}
