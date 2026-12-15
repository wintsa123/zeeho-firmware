// 功能：PLT/空析构桩：__gnu_cxx::__stoa 内部 _Save_errno 的析构函数，体内只递归调用自身后返回，编译为无操作占位。
// 名称：~_Save_errno
// 地址：0xa1c9c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::
__stoa<long,int,char,int>(long(*)(char_const*,char**,int),char_const*,char_const*,unsigned_int*,int)
::_Save_errno::~_Save_errno(_Save_errno *this)

{
  ~_Save_errno(this);
  return;
}
