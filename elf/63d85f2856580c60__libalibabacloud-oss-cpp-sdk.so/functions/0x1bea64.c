// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001bde40、FUN_001be124、FUN_001bc7a8、FUN_001bca5c、FUN_001bc97e，返回处理结果。
// 名称：FUN_001bea64
// 地址：0x1bea64
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001bea64(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 auStack_28 [28];

  uVar1 = FUN_001bde40(param_1);
  uVar1 = FUN_001be124(param_1,uVar1);
  FUN_001bc7a8(auStack_28,param_2);
  uVar1 = FUN_001bca5c(uVar1,auStack_28);
  FUN_001bc97e(auStack_28);
  return uVar1;
}
