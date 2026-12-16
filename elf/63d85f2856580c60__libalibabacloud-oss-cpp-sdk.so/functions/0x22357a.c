// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00223790、FUN_002237a6、FUN_0022353c，返回处理结果。
// 名称：FUN_0022357a
// 地址：0x22357a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_0022357a(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  uVar2 = *param_1;
  uVar3 = param_1[1];
  uVar1 = FUN_00223790(param_1);
  FUN_002237a6(uVar2,uVar3,uVar1);
  FUN_0022353c(param_1);
  return param_1;
}
