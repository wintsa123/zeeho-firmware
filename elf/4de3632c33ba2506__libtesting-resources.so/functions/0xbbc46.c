// 功能：析构 FilePath 对象。
// 名称：~FilePath
// 地址：0xbbc46
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::FilePath::~FilePath() */

FilePath * __thiscall testing::internal::FilePath::~FilePath(FilePath *this)

{
  std::__cxx11::string::~string((string *)this);
  return this;
}
