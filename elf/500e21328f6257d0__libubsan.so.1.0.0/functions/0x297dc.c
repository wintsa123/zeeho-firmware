// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00029688、FUN_00029448，根据条件分支处理，返回处理结果。
// 名称：FUN_000297dc
// 地址：0x297dc
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

bool FUN_000297dc(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int iVar1;

  iVar1 = FUN_00029688(param_1,1,*param_3,param_3[1],param_3[2]);
  if (iVar1 != 0) {
    FUN_00029448(iVar1,param_3);
    param_3[6] = (param_3[6] + param_2) - param_3[1];
  }
  return iVar1 != 0;
}
