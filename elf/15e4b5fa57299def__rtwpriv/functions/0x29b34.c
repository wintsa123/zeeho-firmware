// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0000a658、FUN_0002803c，读写参数对象字段。
// 名称：FUN_00029b34
// 地址：0x29b34
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_00029b34(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 local_20 [2];
  undefined4 local_18;

  uVar1 = FUN_0000a658();
  FUN_0002803c(param_1,uVar1,0x94122f33,local_20);
  *param_2 = local_20[0];
  param_2[1] = local_18;
  return;
}
