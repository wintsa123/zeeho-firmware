// 功能：实现 last_write_time：设置、写入或发送数据；调用 std::filesystem::last_write_time、__aeabi_ldivmod、utimensat、_V2::system_category、__errno_location，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：last_write_time
// 地址：0x41d1c990
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::filesystem::last_write_time(std::filesystem::__cxx11::path const&,
   std::chrono::time_point<std::filesystem::__file_clock, std::chrono::duration<long long,
   std::ratio<1ll, 1000000000ll> > >, std::error_code&) */

void std::filesystem::last_write_time
               (undefined4 *param_1,undefined4 param_2,uint param_3,int param_4,int *param_5)

{
  int iVar1;
  int *piVar2;
  int extraout_r2;
  int extraout_r3;
  int iVar3;
  timespec local_30;
  int local_28;
  int local_24;

  iVar3 = param_4 + 0x59572d4c + (uint)(0x40adffff < param_3);
  iVar1 = __aeabi_ldivmod(param_3 + 0xbf520000,iVar3,1000000000,0);
  __aeabi_ldivmod(param_3 + 0xbf520000,iVar3,1000000000,0);
  local_24 = extraout_r2;
  if (extraout_r3 < 0) {
    iVar1 = iVar1 + -1;
    local_24 = extraout_r2 + 1000000000;
  }
  local_30.tv_sec = 0;
  local_30.tv_nsec = 0x3ffffffe;
  local_28 = iVar1;
  iVar1 = utimensat(-100,(char *)*param_1,&local_30,0);
  if (iVar1 == 0) {
    iVar1 = _V2::system_category();
    *param_5 = 0;
    param_5[1] = iVar1;
    return;
  }
  piVar2 = __errno_location();
  iVar3 = *piVar2;
  iVar1 = _V2::generic_category();
  *param_5 = iVar3;
  param_5[1] = iVar1;
  return;
}
