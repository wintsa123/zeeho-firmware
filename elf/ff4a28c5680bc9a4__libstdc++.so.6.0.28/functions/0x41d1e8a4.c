// 功能：filesystem：读取 symlink。
// 名称：read_symlink
// 地址：0x41d1e8a4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::filesystem::read_symlink(std::filesystem::__cxx11::path const&) */

filesystem * __thiscall std::filesystem::read_symlink(filesystem *this,path *param_1)

{
  filesystem_error *pfVar1;
  int local_40;
  undefined4 local_3c;
  undefined1 *local_38 [2];
  undefined1 auStack_30 [20];

  local_40 = 0;
  local_3c = _V2::system_category();
  read_symlink(this,param_1,(error_code *)&local_40);
  if (local_40 == 0) {
    return this;
  }
  pfVar1 = (filesystem_error *)__cxa_allocate_exception(0x18);
  FUN_41c9a030(local_38,"read_symlink");
  __cxx11::filesystem_error::filesystem_error(pfVar1,local_38,param_1,local_40,local_3c);
  if (local_38[0] != auStack_30) {
    operator_delete(local_38[0]);
  }
                    /* WARNING: Subroutine does not return */
  __cxa_throw(pfVar1,&__cxx11::filesystem_error::typeinfo,
              __cxx11::filesystem_error::~filesystem_error);
}
