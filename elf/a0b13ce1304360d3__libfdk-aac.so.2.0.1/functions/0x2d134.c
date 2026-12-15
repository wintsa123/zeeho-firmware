// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a90b0，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002d134
// 地址：0x2d134
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_0002d134(int param_1,uint param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  uVar2 = 0;
  do {
    uVar3 = uVar2;
    uVar1 = -(1 << (uVar3 + 1 & 0xff));
    if ((param_2 & ~uVar1) != 0) break;
    uVar2 = uVar3 + 1;
  } while ((param_3 & ~uVar1) == 0);
  FUN_000a90b0(param_1 * ((int)param_3 >> (uVar3 & 0xff)),(int)param_2 >> (uVar3 & 0xff));
  return;
}
