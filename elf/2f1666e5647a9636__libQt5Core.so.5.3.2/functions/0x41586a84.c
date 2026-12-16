// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_41586a84
// 地址：0x41586a84
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41586a84(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;

  uVar2 = param_2 - (int)param_1 >> 3;
  uVar1 = uVar2;
  puVar3 = param_1;
  puVar4 = param_3;
  while( true ) {
    if ((int)uVar1 < 1) break;
    uVar5 = *puVar4;
    uVar1 = uVar1 - 1;
    *puVar4 = *puVar3;
    *puVar3 = uVar5;
    puVar4[1] = puVar3[1];
    puVar3 = puVar3 + 2;
    puVar4 = puVar4 + 2;
  }
  return param_3 + (uVar2 & ~(param_2 - (int)param_1 >> 0x1f)) * 2;
}
