// 功能：filesystem：创建 directory_symlink。
// 名称：create_directory_symlink
// 地址：0x41d1f408
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::filesystem::create_directory_symlink(std::filesystem::__cxx11::path const&,
   std::filesystem::__cxx11::path const&) */

void std::filesystem::create_directory_symlink(path *param_1,path *param_2)

{
  filesystem_error *pfVar1;
  int local_40;
  undefined4 local_3c;
  undefined1 *local_38 [2];
  undefined1 auStack_30 [20];

  local_40 = 0;
  local_3c = _V2::system_category();
  create_directory_symlink(param_1,param_2,(error_code *)&local_40);
  if (local_40 == 0) {
    return;
  }
  pfVar1 = (filesystem_error *)__cxa_allocate_exception(0x18);
  FUN_41c9a030(local_38,"cannot create directory symlink");
  __cxx11::filesystem_error::filesystem_error(pfVar1,local_38,param_1,param_2,local_40,local_3c);
  if (local_38[0] != auStack_30) {
    operator_delete(local_38[0]);
  }
                    /* WARNING: Subroutine does not return */
  __cxa_throw(pfVar1,&__cxx11::filesystem_error::typeinfo,
              __cxx11::filesystem_error::~filesystem_error);
}
