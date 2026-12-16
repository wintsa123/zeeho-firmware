// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::ratio<1ll,1000000000ll>>,long_long,std::ratio<1ll,1000ll>>、std::chrono::_V2::steady_clock::now、FUN_001d88b0、FUN_001d88c6，根据条件分支处理，返回处理结果。
// 名称：FUN_001d883c
// 地址：0x1d883c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001d883c(undefined4 param_1,undefined4 param_2,duration *param_3,undefined4 param_4)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 local_30;
  duration *local_2c;
  undefined4 local_28;
  undefined4 local_24;
  chrono acStack_20 [8];
  chrono acStack_18 [8];
  time_point_conflict atStack_10 [8];

  local_30 = param_4;
  local_2c = param_3;
  local_28 = param_2;
  local_24 = param_1;
  std::chrono::
  duration_cast<std::chrono::duration<long_long,std::ratio<1ll,1000000000ll>>,long_long,std::ratio<1ll,1000ll>>
            (acStack_20,param_3);
  bVar1 = std::chrono::operator<((duration *)acStack_20,local_2c);
  if (bVar1) {
    std::chrono::duration<long_long,std::ratio<1ll,1000000000ll>>::operator++
              ((duration<long_long,std::ratio<1ll,1000000000ll>> *)acStack_20);
  }
  std::chrono::_V2::steady_clock::now();
  std::chrono::operator+(acStack_18,atStack_10,(duration *)acStack_20);
  puVar2 = (undefined4 *)FUN_001d88b0(&local_30);
  uVar3 = FUN_001d88c6(local_24,local_28,acStack_18,*puVar2);
  return uVar3;
}
