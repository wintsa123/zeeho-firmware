// 功能：析构 CapturedStream 对象。
// 名称：~CapturedStream
// 地址：0xbd218
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::CapturedStream::~CapturedStream() */

CapturedStream * __thiscall testing::internal::CapturedStream::~CapturedStream(CapturedStream *this)

{
  char *__filename;

  __filename = (char *)std::__cxx11::string::c_str();
  remove(__filename);
  std::__cxx11::string::~string((string *)(this + 8));
  return this;
}
