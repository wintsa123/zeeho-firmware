// 功能：构造 Service 对象。
// 名称：Service
// 地址：0x1413c8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::Service::Service(std::__cxx11::string const&, int) */

Service * __thiscall CarbitECSDK::Service::Service(Service *this,string *param_1,int param_2)

{
  Service *__dest;
  uint __n;
  Service *__src;
  uint local_1c;

  __dest = this + 0xc;
  *(undefined ***)this = &PTR__Service_0032275c;
  *(Service **)(this + 4) = __dest;
  __src = *(Service **)param_1;
  __n = *(uint *)(param_1 + 4);
  if (__src == (Service *)0x0 && __n != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  local_1c = __n;
  if (__n < 0x10) {
    if (__n == 1) {
      this[0xc] = *__src;
      goto LAB_0014140a;
    }
    if (__n == 0) goto LAB_0014140a;
  }
  else {
    __dest = (Service *)std::__cxx11::string::_M_create((string *)(this + 4),&local_1c,0);
    *(Service **)(this + 4) = __dest;
    *(uint *)(this + 0xc) = local_1c;
  }
  memcpy(__dest,__src,__n);
  __dest = *(Service **)(this + 4);
LAB_0014140a:
  *(uint *)(this + 8) = local_1c;
  __dest[local_1c] = (Service)0x0;
  *(int *)(this + 0x1c) = param_2;
  *(undefined4 *)(this + 0x20) = 0;
  return this;
}
