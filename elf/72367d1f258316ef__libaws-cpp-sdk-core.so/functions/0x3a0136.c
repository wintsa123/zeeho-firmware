// 功能：条件等待核心（谓词 39344c）：循环 wait_until 直到信号量/执行器条件满足或超时，返回谓词结果。
// 名称：FUN_003a0136
// 地址：0x3a0136
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
FUN_003a0136(condition_variable *param_1,unique_lock *param_2,time_point_conflict *param_3,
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
    cVar1 = FUN_0039344c(&local_18);
    if (cVar1 == '\x01') {
      return 1;
    }
    iVar2 = std::condition_variable::
            wait_until<std::chrono::_V2::steady_clock,std::chrono::duration<long_long,std::ratio<1ll,1000000000ll>>>
                      (local_c,local_10,local_14);
  } while (iVar2 != 1);
  uVar3 = FUN_0039344c(&local_18);
  return uVar3;
}
