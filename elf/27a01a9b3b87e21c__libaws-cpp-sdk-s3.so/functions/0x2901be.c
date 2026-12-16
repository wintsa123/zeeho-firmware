// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001ca026、std::chrono::duration<long_long,std::ratio<1ll,1000000000ll>>>，根据条件分支处理，包含循环遍历。
// 名称：FUN_002901be
// 地址：0x2901be
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

undefined4
FUN_002901be(condition_variable *param_1,unique_lock *param_2,time_point *param_3,undefined4 param_4
            )

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_18;
  time_point *local_14;
  unique_lock *local_10;
  condition_variable *local_c;

  local_18 = param_4;
  local_14 = param_3;
  local_10 = param_2;
  local_c = param_1;
  do {
    cVar1 = FUN_001ca026(&local_18);
    if (cVar1 == '\x01') {
      return 1;
    }
    iVar2 = std::condition_variable::
            wait_until<std::chrono::_V2::steady_clock,std::chrono::duration<long_long,std::ratio<1ll,1000000000ll>>>
                      (local_c,local_10,local_14);
  } while (iVar2 != 1);
  uVar3 = FUN_001ca026(&local_18);
  return uVar3;
}
