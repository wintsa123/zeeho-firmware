// 功能：析构 _Save_errno 对象。
// 名称：~_Save_errno
// 地址：0x1eb53e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* ~_Save_errno() */

_Save_errno * __thiscall
__gnu_cxx::
__stoa<long,int,char,int>(long(*)(char_const*,char**,int),char_const*,char_const*,unsigned_int*,int)
::_Save_errno::~_Save_errno(_Save_errno *this)

{
  int *piVar1;

  piVar1 = __errno_location();
  if (*piVar1 == 0) {
    piVar1 = __errno_location();
    *piVar1 = *(int *)this;
  }
  return this;
}
