// 功能：实现 pop：构造异常对象并抛出异常；调用 std::filesystem::recursive_directory_iterator::pop、_V2::system_category、__cxa_allocate_exception、std::string::string、filesystem_error::filesystem_error，使用字符串 "non-dereferenceable recursive directory itera…"，根据条件分支处理，返回处理结果。
// 名称：pop
// 地址：0x41d2c4fc
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::filesystem::recursive_directory_iterator::pop() */

void __thiscall
std::filesystem::recursive_directory_iterator::pop(recursive_directory_iterator *this)

{
  filesystem_error *pfVar1;
  char *pcVar2;
  allocator aaStack_2c [4];
  undefined1 auStack_28 [4];
  int local_24;
  int local_20;
  undefined4 local_1c;

  local_20 = 0;
  local_1c = _V2::system_category();
  pop(this,(error_code *)&local_20);
  if (local_20 == 0) {
    return;
  }
  pfVar1 = (filesystem_error *)__cxa_allocate_exception(0x18);
  if (*(int *)this == 0) {
    pcVar2 = "non-dereferenceable recursive directory iterator cannot pop";
  }
  else {
    pcVar2 = "recursive directory iterator cannot pop";
  }
  std::string::string((string *)&local_24,pcVar2,aaStack_2c);
  filesystem_error::filesystem_error(pfVar1,(string *)&local_24,local_20,local_1c);
  if ((undefined1 *)(local_24 + -0xc) != std::string::_Rep::_S_empty_rep_storage) {
    FUN_41c9a05c((undefined1 *)(local_24 + -0xc),auStack_28);
  }
                    /* WARNING: Subroutine does not return */
  __cxa_throw(pfVar1,&filesystem_error::typeinfo,filesystem_error::~filesystem_error);
}
