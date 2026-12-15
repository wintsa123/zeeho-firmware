// 功能：构造 SimpleStreamBuf 对象。
// 名称：SimpleStreamBuf
// 地址：0x392278
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Stream::SimpleStreamBuf::SimpleStreamBuf(std::__cxx11::string const&) */

SimpleStreamBuf * __thiscall
Aws::Utils::Stream::SimpleStreamBuf::SimpleStreamBuf(SimpleStreamBuf *this,string *param_1)

{
  uint *puVar1;
  char *pcVar2;
  void *__src;
  size_t __n;
  int iVar3;
  void *__dest;
  uint local_24 [2];
  char *local_1c;
  char *local_18;
  uint local_14;

  std::streambuf::streambuf((streambuf *)this);
  *(undefined ***)this = &PTR__SimpleStreamBuf_0065e4b8;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  local_24[0] = std::__cxx11::string::size();
  local_24[1] = 100;
  puVar1 = std::max<unsigned_int>(local_24,local_24 + 1);
  local_14 = *puVar1;
  pcVar2 = NewArray<char>(local_14,DAT_00671810);
  *(char **)(this + 0x20) = pcVar2;
  *(uint *)(this + 0x24) = local_14;
  __dest = *(void **)(this + 0x20);
  __src = (void *)std::__cxx11::string::c_str();
  __n = std::__cxx11::string::size();
  memcpy(__dest,__src,__n);
  local_18 = *(char **)(this + 0x20);
  local_1c = local_18 + *(int *)(this + 0x24);
  iVar3 = std::__cxx11::string::size();
  std::streambuf::setp((char *)this,local_18 + iVar3);
  std::streambuf::setg((char *)this,local_18,local_18);
  return this;
}
