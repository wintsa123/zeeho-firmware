// 功能：析构 TempFile 对象。
// 名称：~TempFile
// 地址：0x34dd30
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::TempFile::~TempFile() */

TempFile * __thiscall Aws::Utils::TempFile::~TempFile(TempFile *this)

{
  char *pcVar1;
  undefined4 *in_r1;

  *(undefined4 *)this = *in_r1;
  *(undefined4 *)(this + *(int *)(*(int *)this + -0xc)) = in_r1[0xe];
  *(undefined4 *)(this + 8) = in_r1[0xf];
  pcVar1 = (char *)std::__cxx11::string::c_str();
  FileSystem::RemoveFileIfExists(pcVar1);
  FStreamWithFileName::~FStreamWithFileName((FStreamWithFileName *)this);
  return this;
}
