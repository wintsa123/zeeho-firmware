// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001d87b8、std::chrono::duration<long_long,std::ratio<1ll,1000000000ll>>>，根据条件分支处理，包含循环遍历。
// 名称：FUN_001d88c6
// 地址：0x1d88c6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4
FUN_001d88c6(condition_variable *param_1,unique_lock *param_2,time_point_conflict *param_3,
            undefined4 param_4)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_18;
  time_point_conflict *local_14;
  unique_lock *local_10;
  condition_variable *local_c;

  local_18 = param_4;
  local_14 = param_3;
  local_10 = param_2;
  local_c = param_1;
  do {
    cVar1 = FUN_001d87b8(&local_18);
    if (cVar1 == '\x01') {
      return 1;
    }
    iVar2 = std::condition_variable::
            wait_until<std::chrono::_V2::steady_clock,std::chrono::duration<long_long,std::ratio<1ll,1000000000ll>>>
                      (local_c,local_10,local_14);
  } while (iVar2 != 1);
  uVar3 = FUN_001d87b8(&local_18);
  return uVar3;
}
