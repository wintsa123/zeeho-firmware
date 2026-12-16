// 功能：实现 VersionString[abi:cxx11]：处理相关业务逻辑；调用 google::protobuf::internal::VersionString_abi_cxx11_、snprintf、strlen、std::__cxx11::string::_M_create、memcpy，使用字符串 "%d.%d.%d"，并访问全局量 LAB_0001ba9c，根据条件分支处理。
// 名称：VersionString[abi:cxx11]
// 地址：0x1ba24
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::VersionString[abi:cxx11](int) */

internal * __thiscall
google::protobuf::internal::VersionString_abi_cxx11_(internal *this,int param_1)

{
  size_t __n;
  internal *__dest;
  size_t local_9c;
  internal local_98 [127];
  undefined1 local_19;

  __dest = this + 8;
  snprintf((char *)local_98,0x80,"%d.%d.%d",param_1 / 1000000,(param_1 / 1000) % 1000,param_1 % 1000
          );
  *(internal **)this = __dest;
  local_19 = 0;
  __n = strlen((char *)local_98);
  local_9c = __n;
  if (__n < 0x10) {
    if (__n == 1) {
      this[8] = local_98[0];
      goto LAB_0001ba9c;
    }
    if (__n == 0) goto LAB_0001ba9c;
  }
  else {
    __dest = (internal *)std::__cxx11::string::_M_create((uint *)this,(uint)&local_9c);
    *(size_t *)(this + 8) = local_9c;
    *(internal **)this = __dest;
  }
  memcpy(__dest,local_98,__n);
  __dest = *(internal **)this;
LAB_0001ba9c:
  *(size_t *)(this + 4) = local_9c;
  __dest[local_9c] = (internal)0x0;
  return this;
}
