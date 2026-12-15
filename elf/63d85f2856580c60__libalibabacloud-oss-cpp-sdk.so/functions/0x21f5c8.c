// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0021fad2、FUN_0021faf0，返回处理结果。
// 名称：FUN_0021f5c8
// 地址：0x21f5c8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0021f5c8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = FUN_0021fad2(param_1);
  uVar2 = FUN_0021fad2(param_2);
  uVar1 = FUN_0021faf0(uVar1,uVar2,param_3,param_4);
  return uVar1;
}
