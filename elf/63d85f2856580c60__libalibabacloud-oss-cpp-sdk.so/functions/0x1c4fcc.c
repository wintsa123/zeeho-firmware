// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001c4fb6，读写参数对象字段。
// 名称：FUN_001c4fcc
// 地址：0x1c4fcc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001c4fcc(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 local_c;

  puVar1 = (undefined4 *)FUN_001c4fb6(param_1);
  local_c = *puVar1;
  puVar1 = (undefined4 *)FUN_001c4fb6(param_2);
  *param_1 = *puVar1;
  puVar1 = (undefined4 *)FUN_001c4fb6(&local_c);
  *param_2 = *puVar1;
  return;
}
