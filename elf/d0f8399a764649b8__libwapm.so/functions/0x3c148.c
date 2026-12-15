// 功能：内部函数：作为内部辅助例程执行数据处理；调用 SBORROW4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0003c148
// 地址：0x3c148
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void FUN_0003c148(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;

  uVar1 = *param_1;
  uVar2 = param_1[1];
  while( true ) {
    uVar3 = param_1[-2];
    uVar4 = param_1[-1];
    if ((int)((uVar2 - uVar4) - (uint)(uVar1 < uVar3)) < 0 ==
        (SBORROW4(uVar2,uVar4) != SBORROW4(uVar2 - uVar4,(uint)(uVar1 < uVar3)))) break;
    *param_1 = uVar3;
    param_1[1] = uVar4;
    param_1 = param_1 + -2;
  }
  *param_1 = uVar1;
  param_1[1] = uVar2;
  return;
}
