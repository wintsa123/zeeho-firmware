// 功能：析构 ScreenStreamPlayerStubImpl 对象。
// 名称：~ScreenStreamPlayerStubImpl
// 地址：0x111e4
// 组件：libsspstubimpl.so.5.3.8
// 反编译器：Ghidra 12.2

/* ScreenStreamPlayerStubImpl::~ScreenStreamPlayerStubImpl() */

ScreenStreamPlayerStubImpl * __thiscall
ScreenStreamPlayerStubImpl::~ScreenStreamPlayerStubImpl(ScreenStreamPlayerStubImpl *this)

{
  ~ScreenStreamPlayerStubImpl(this);
  operator_delete(this);
  return this;
}
