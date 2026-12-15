// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x7ffffffe、0x7fffffff，返回处理结果。
// 名称：FUN_000a4b94
// 地址：0xa4b94
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_000a4b94(uint param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;

  uVar4 = 0x1f - param_2;
  uVar3 = 1 << (0x1eU - param_2 & 0xff);
  uVar2 = param_1 >> 0x1f;
  if (((1 << (uVar4 & 0xff)) - 1U & param_1) == uVar3) {
    uVar2 = 0;
  }
  if ((uVar2 != 0) || (param_1 - 1 < 0x7ffffffe)) {
    return (int)(uVar3 + param_1) >> (uVar4 & 0xff);
  }
  iVar1 = (int)param_1 >> (uVar4 & 0xff);
  if (param_1 == 0x7fffffff) {
    iVar1 = iVar1 + 1;
  }
  return iVar1;
}
