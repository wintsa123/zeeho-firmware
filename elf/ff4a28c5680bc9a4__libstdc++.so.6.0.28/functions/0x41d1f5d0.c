// 功能：filesystem：复制 file。
// 名称：copy_file
// 地址：0x41d1f5d0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::filesystem::copy_file(std::filesystem::__cxx11::path const&, std::filesystem::__cxx11::path
   const&, std::filesystem::copy_options) */

void std::filesystem::copy_file(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  filesystem_error *pfVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int local_40;
  undefined4 local_3c;
  undefined1 *local_38 [2];
  undefined1 auStack_30 [20];

  local_40 = 0;
  uVar2 = param_2;
  uVar3 = param_3;
  local_3c = _V2::system_category();
  copy_file(param_1,param_2,param_3,&local_40);
  if (local_40 == 0) {
    return;
  }
  pfVar1 = (filesystem_error *)__cxa_allocate_exception(0x18);
  FUN_41c9a030(local_38,"cannot copy file");
  __cxx11::filesystem_error::filesystem_error
            (pfVar1,local_38,param_1,param_2,local_40,local_3c,uVar2,uVar3);
  if (local_38[0] != auStack_30) {
    operator_delete(local_38[0]);
  }
                    /* WARNING: Subroutine does not return */
  __cxa_throw(pfVar1,&__cxx11::filesystem_error::typeinfo,
              __cxx11::filesystem_error::~filesystem_error);
}
