// 功能：析构 TempFile 对象。
// 名称：~TempFile
// 地址：0x34dd88
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::TempFile::~TempFile() */

TempFile * __thiscall Aws::Utils::TempFile::~TempFile(TempFile *this)

{
  char *pcVar1;

  *(undefined4 *)this = 0x65d66c;
  *(undefined4 *)(this + 0xac) = 0x65d694;
  *(undefined4 *)(this + 8) = 0x65d680;
  pcVar1 = (char *)std::__cxx11::string::c_str();
  FileSystem::RemoveFileIfExists(pcVar1);
  FStreamWithFileName::~FStreamWithFileName((FStreamWithFileName *)this);
  std::ios::~ios((ios *)(this + 0xac));
  return this;
}
