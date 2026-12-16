// 功能：析构 ScopedFakeTestPartResultReporter 对象。
// 名称：~ScopedFakeTestPartResultReporter
// 地址：0xa77cc
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::ScopedFakeTestPartResultReporter::~ScopedFakeTestPartResultReporter() */

ScopedFakeTestPartResultReporter * __thiscall
testing::ScopedFakeTestPartResultReporter::~ScopedFakeTestPartResultReporter
          (ScopedFakeTestPartResultReporter *this)

{
  ~ScopedFakeTestPartResultReporter(this);
  operator_delete(this);
  return this;
}
