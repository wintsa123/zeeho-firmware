// 功能：实现 symlink_status：构造异常对象并抛出异常；调用 std::filesystem::symlink_status、_V2::system_category、__cxa_allocate_exception、std::string::string、filesystem_error::filesystem_error，使用字符串 "symlink_status"，根据条件分支处理，返回处理结果。
// 名称：symlink_status
// 地址：0x41d2f6bc
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::filesystem::symlink_status(std::filesystem::path const&) */

filesystem * __thiscall std::filesystem::symlink_status(filesystem *this,path *param_1)

{
  filesystem_error *pfVar1;
  allocator aaStack_2c [4];
  undefined1 auStack_28 [4];
  int local_24;
  undefined4 local_20;
  undefined4 local_1c;

  local_20 = 0;
  local_1c = _V2::system_category();
  symlink_status(this,param_1,(error_code *)&local_20);
  if (*this != (filesystem)0x0) {
    return this;
  }
  pfVar1 = (filesystem_error *)__cxa_allocate_exception(0x18);
  std::string::string((string *)&local_24,"symlink_status",aaStack_2c);
  filesystem_error::filesystem_error(pfVar1,(string *)&local_24,param_1,local_20,local_1c);
  if ((undefined1 *)(local_24 + -0xc) != std::string::_Rep::_S_empty_rep_storage) {
    FUN_41d2d6e8((undefined1 *)(local_24 + -0xc),auStack_28);
  }
                    /* WARNING: Subroutine does not return */
  __cxa_throw(pfVar1,&filesystem_error::typeinfo,filesystem_error::~filesystem_error);
}
