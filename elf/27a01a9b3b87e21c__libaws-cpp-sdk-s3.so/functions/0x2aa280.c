// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0029a164、FUN_002aa370、FUN_002aa3a2、FUN_002aa266，返回处理结果。
// 名称：FUN_002aa280
// 地址：0x2aa280
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

undefined4 FUN_002aa280(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined1 auStack_10 [8];

  uVar1 = FUN_0029a164(param_2);
  FUN_002aa370(auStack_10,param_3,uVar1,param_3);
  FUN_002aa3a2(param_1,auStack_10);
  FUN_002aa266(auStack_10);
  return param_1;
}
