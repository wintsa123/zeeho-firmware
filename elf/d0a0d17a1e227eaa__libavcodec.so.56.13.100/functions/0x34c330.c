// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0034c330
// 地址：0x34c330
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

uint FUN_0034c330(int *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  uVar2 = param_1[2];
  uVar3 = *(uint *)(*param_1 + (uVar2 >> 3));
  uVar1 = param_2 + uVar2;
  if ((uint)param_1[4] <= param_2 + uVar2) {
    uVar1 = param_1[4];
  }
  param_1[2] = uVar1;
  return ((uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 | uVar3 >> 0x18
          ) << (uVar2 & 7)) >> (0x20U - param_2 & 0xff);
}
