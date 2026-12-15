// 功能：filesystem：复制 file。
// 名称：copy_file
// 地址：0x41d2d770
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::filesystem::copy_file(std::filesystem::path const&, std::filesystem::path const&,
   std::filesystem::copy_options) */

void std::filesystem::copy_file(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  filesystem_error *pfVar1;
  allocator aaStack_34 [4];
  undefined1 auStack_30 [4];
  int local_2c;
  int local_28;
  undefined4 local_24;

  local_28 = 0;
  local_24 = _V2::system_category();
  copy_file(param_1,param_2,param_3,&local_28);
  if (local_28 == 0) {
    return;
  }
  pfVar1 = (filesystem_error *)__cxa_allocate_exception(0x18);
  std::string::string((string *)&local_2c,"cannot copy file",aaStack_34);
  filesystem_error::filesystem_error(pfVar1,(string *)&local_2c,param_1,param_2,local_28,local_24);
  if ((undefined1 *)(local_2c + -0xc) != std::string::_Rep::_S_empty_rep_storage) {
    FUN_41d2d6e8((undefined1 *)(local_2c + -0xc),auStack_30);
  }
                    /* WARNING: Subroutine does not return */
  __cxa_throw(pfVar1,&filesystem_error::typeinfo,filesystem_error::~filesystem_error);
}
