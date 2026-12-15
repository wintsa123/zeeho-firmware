// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00224cc0、FUN_002249d8，根据条件分支处理。
// 名称：FUN_00225298
// 地址：0x225298
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined8
FUN_00225298(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            char param_5)

{
  undefined8 uVar1;

  if (param_5 == '\0') {
    uVar1 = FUN_00224cc0(param_1,param_2,param_3,param_4);
  }
  else {
    uVar1 = FUN_002249d8(param_1,param_2,param_3,param_4);
  }
  return uVar1;
}
