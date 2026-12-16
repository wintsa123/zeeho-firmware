// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffffffe1，返回处理结果。
// 名称：FUN_0006d2e4
// 地址：0x6d2e4
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_0006d2e4(int param_1,int param_2,int param_3,int param_4,int *param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;

  iVar4 = param_2;
  if (param_2 < param_4) {
    iVar4 = param_4;
  }
  iVar4 = iVar4 + 1;
  uVar1 = param_2 - iVar4;
  uVar3 = param_4 - iVar4;
  *param_5 = iVar4;
  uVar2 = 0xffffffe1;
  if (-0x1f < (int)uVar1) {
    uVar2 = uVar1;
  }
  if ((int)uVar1 < 1) {
    uVar2 = -uVar2;
  }
  if ((int)uVar1 < 1) {
    param_1 = param_1 >> (uVar2 & 0xff);
  }
  else {
    param_1 = param_1 << (uVar2 & 0xff);
  }
  uVar2 = 0xffffffe1;
  if (-0x1f < (int)uVar3) {
    uVar2 = uVar3;
  }
  if ((int)uVar3 < 1) {
    param_3 = param_3 >> (-uVar2 & 0xff);
  }
  else {
    param_3 = param_3 << (uVar2 & 0xff);
  }
  return param_1 + param_3;
}
