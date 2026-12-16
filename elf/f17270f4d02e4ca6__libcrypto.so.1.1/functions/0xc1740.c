// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000c16a4，返回处理结果。
// 名称：FUN_000c1740
// 地址：0xc1740
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

bool FUN_000c1740(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined1 param_5)

{
  int iVar1;

  iVar1 = FUN_000c16a4(param_2,param_3,param_1,param_4,param_5);
  return iVar1 == -1;
}
