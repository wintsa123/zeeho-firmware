// 功能：条件等待核心（谓词 391050）：循环 wait_until 直到缓冲区容量条件满足或超时，返回谓词结果。
// 名称：FUN_0039ff12
// 地址：0x39ff12
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
FUN_0039ff12(condition_variable *param_1,unique_lock *param_2,time_point_conflict *param_3,
            undefined4 param_4)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_4;

  local_4 = param_4;
  do {
    cVar1 = FUN_00391050(&local_4);
    if (cVar1 == '\x01') {
      return 1;
    }
    iVar2 = std::condition_variable::
            wait_until<std::chrono::_V2::steady_clock,std::chrono::duration<long_long,std::ratio<1ll,1000000000ll>>>
                      (param_1,param_2,param_3);
  } while (iVar2 != 1);
  uVar3 = FUN_00391050(&local_4);
  return uVar3;
}
