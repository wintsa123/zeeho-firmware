// 功能：构造 PathArgument 对象。
// 名称：PathArgument
// 地址：0x75dc8
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::PathArgument::PathArgument(char const*) */

PathArgument * __thiscall Json::PathArgument::PathArgument(PathArgument *this,char *param_1)

{
  size_t __n;
  PathArgument *__dest;
  size_t local_1c [2];

  __dest = this + 8;
  *(PathArgument **)this = __dest;
  if (param_1 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  __n = strlen(param_1);
  local_1c[0] = __n;
  if (__n < 0x10) {
    if (__n == 1) {
      this[8] = (PathArgument)*param_1;
      goto LAB_00075dee;
    }
    if (__n == 0) goto LAB_00075dee;
  }
  else {
    __dest = (PathArgument *)std::__cxx11::string::_M_create((uint *)this,(uint)local_1c);
    *(PathArgument **)this = __dest;
    *(size_t *)(this + 8) = local_1c[0];
  }
  memcpy(__dest,param_1,__n);
  __dest = *(PathArgument **)this;
LAB_00075dee:
  *(size_t *)(this + 4) = local_1c[0];
  __dest[local_1c[0]] = (PathArgument)0x0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 2;
  return this;
}
