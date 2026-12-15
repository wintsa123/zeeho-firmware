// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00099f5c，操作全局量 DAT_000b7c28、DAT_000b6fbc，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000387f0
// 地址：0x387f0
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000387f0(uint param_1,uint *param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;

  if (0x3c < (int)((param_1 ^ (int)param_1 >> 0x1f) - ((int)param_1 >> 0x1f))) {
    return 1;
  }
  uVar3 = (uint)(byte)(&DAT_000b7c28)[param_1];
  if (param_2 == (uint *)0x0) {
    return 0;
  }
  uVar4 = param_2[1];
  uVar2 = *(uint *)(&DAT_000b6fbc + (param_1 + 0x3c) * 4);
  uVar1 = (&DAT_000c5e24)[uVar3];
  if (uVar3 + uVar4 < 0x20) {
    param_2[1] = uVar3 + uVar4;
    *param_2 = uVar2 & uVar1 | *param_2 << uVar3;
    return 0;
  }
  uVar2 = uVar2 & uVar1;
  uVar3 = uVar3 + (uVar4 - 0x20);
  uVar1 = 0;
  if (uVar4 != 0) {
    uVar1 = *param_2 << (0x20 - uVar4 & 0xff);
  }
  FUN_00099f5c(param_2 + 2,uVar2 >> (uVar3 & 0xff) | uVar1,0x20,uVar1,param_4);
  *param_2 = uVar2;
  param_2[1] = uVar3;
  return 0;
}
