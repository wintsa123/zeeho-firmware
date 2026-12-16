// 功能：实现 temp_directory_path[abi:cxx11]：构造异常对象并抛出异常；调用 std::filesystem::temp_directory_path_abi_cxx11_、_V2::system_category、temp_directory_path_abi_cxx11_、__cxa_allocate_exception、FUN_41c9a030，使用字符串 "temp_directory_path"，根据条件分支处理，返回处理结果。
// 名称：temp_directory_path[abi:cxx11]
// 地址：0x41d1e808
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::filesystem::temp_directory_path[abi:cxx11]() */

filesystem * __thiscall std::filesystem::temp_directory_path_abi_cxx11_(filesystem *this)

{
  filesystem_error *pfVar1;
  int local_38;
  undefined4 local_34;
  undefined1 *local_30 [2];
  undefined1 auStack_28 [16];

  local_38 = 0;
  local_34 = _V2::system_category();
  temp_directory_path_abi_cxx11_(this,(error_code *)&local_38);
  if (local_38 == 0) {
    return this;
  }
  pfVar1 = (filesystem_error *)__cxa_allocate_exception(0x18);
  FUN_41c9a030(local_30,"temp_directory_path");
  __cxx11::filesystem_error::filesystem_error(pfVar1,local_30,local_38,local_34);
  if (local_30[0] != auStack_28) {
    operator_delete(local_30[0]);
  }
                    /* WARNING: Subroutine does not return */
  __cxa_throw(pfVar1,&__cxx11::filesystem_error::typeinfo,
              __cxx11::filesystem_error::~filesystem_error);
}
