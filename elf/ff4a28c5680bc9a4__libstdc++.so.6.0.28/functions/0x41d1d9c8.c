// 功能：filesystem：复制 symlink。
// 名称：copy_symlink
// 地址：0x41d1d9c8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::filesystem::copy_symlink(std::filesystem::__cxx11::path const&,
   std::filesystem::__cxx11::path const&, std::error_code&) */

void std::filesystem::copy_symlink(path *param_1,path *param_2,error_code *param_3)

{
  undefined1 *local_2c [2];
  undefined1 auStack_24 [16];
  _Impl *local_14;

  read_symlink((filesystem *)local_2c,param_1,param_3);
  if (*(int *)param_3 == 0) {
    create_symlink((path *)local_2c,param_2,param_3);
  }
  if (local_14 != (_Impl *)0x0) {
    __cxx11::path::_List::_Impl_deleter::operator()((_Impl_deleter *)&local_14,local_14);
  }
  if (local_2c[0] != auStack_24) {
    operator_delete(local_2c[0]);
  }
  return;
}
