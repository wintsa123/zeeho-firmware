// 功能：实现 last_write_time：构造异常对象并抛出异常；调用 std::filesystem::last_write_time、_V2::system_category、__cxa_allocate_exception、FUN_41c9a030、__cxx11::filesystem_error::filesystem_error，使用字符串 "cannot set file time"，根据条件分支处理，返回处理结果。
// 名称：last_write_time
// 地址：0x41d1eeac
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::filesystem::last_write_time(std::filesystem::__cxx11::path const&,
   std::chrono::time_point<std::filesystem::__file_clock, std::chrono::duration<long long,
   std::ratio<1ll, 1000000000ll> > >) */

void std::filesystem::last_write_time
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  filesystem_error *pfVar1;
  int local_38;
  undefined4 local_34;
  undefined1 *local_30 [2];
  undefined1 auStack_28 [16];

  local_38 = 0;
  local_34 = _V2::system_category();
  last_write_time(param_1,local_34,param_3,param_4,&local_38);
  if (local_38 == 0) {
    return;
  }
  pfVar1 = (filesystem_error *)__cxa_allocate_exception(0x18);
  FUN_41c9a030(local_30,"cannot set file time");
  __cxx11::filesystem_error::filesystem_error(pfVar1,local_30,param_1,local_38,local_34);
  if (local_30[0] != auStack_28) {
    operator_delete(local_30[0]);
  }
                    /* WARNING: Subroutine does not return */
  __cxa_throw(pfVar1,&__cxx11::filesystem_error::typeinfo,
              __cxx11::filesystem_error::~filesystem_error);
}
