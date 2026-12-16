// 功能：析构 ValueHolder 对象。
// 名称：~ValueHolder
// 地址：0xd5f00
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::ThreadLocal<testing::TestPartResultReporterInterface*>::ValueHolder::~ValueHolder()
    */

ValueHolder * __thiscall
testing::internal::ThreadLocal<testing::TestPartResultReporterInterface*>::ValueHolder::~ValueHolder
          (ValueHolder *this)

{
  ~ValueHolder(this);
  operator_delete(this);
  return this;
}
