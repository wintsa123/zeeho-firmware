// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00227bc2，读写参数对象字段，返回处理结果。
// 名称：FUN_00227bd8
// 地址：0x227bd8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_00227bd8(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  puVar1 = (undefined4 *)FUN_00227bc2(param_2);
  uVar2 = puVar1[1];
  *param_1 = *puVar1;
  param_1[1] = uVar2;
  return param_1;
}
