// 功能：析构 TempFile 对象。
// 名称：~TempFile
// 地址：0x34de12
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::TempFile::~TempFile() */

TempFile * __thiscall Aws::Utils::TempFile::~TempFile(TempFile *this)

{
  ~TempFile(this);
  operator_delete(this);
  return this;
}
