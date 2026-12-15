// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00036e18、FUN_00023bac，根据条件分支处理，返回处理结果。
// 名称：FUN_00037f34
// 地址：0x37f34
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00037f34(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_10;
  char local_c;

  local_c = '\0';
  local_10 = param_1;
  FUN_00036e18(&local_10,0x36dd1,param_2,param_3);
  if (local_c == '\0') {
    return 0;
  }
  FUN_00023bac(local_10);
  return 1;
}
