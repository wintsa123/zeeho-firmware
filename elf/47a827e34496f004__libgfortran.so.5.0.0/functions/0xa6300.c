// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a613c、FUN_000a6100、FUN_000a5d08、FUN_000a6084、FUN_000a60b4，使用字符串 "unrecognized address size"，按多分支选择处理路径。
// 名称：FUN_000a6300
// 地址：0xa6300
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000a6300(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  switch(param_2) {
  case 1:
    FUN_000a613c();
    return;
  case 2:
    FUN_000a6100();
    return;
  default:
    FUN_000a5d08(param_1,"unrecognized address size",param_3,param_4,param_4);
    return;
  case 4:
    FUN_000a6084();
    return;
  case 8:
    FUN_000a60b4();
    return;
  }
}
