// 功能：析构 SPFilePlayerImpl 对象。
// 名称：~SPFilePlayerImpl
// 地址：0x19ee8
// 组件：libspfileplayer.so
// 反编译器：Ghidra 12.2

/* spfileplayer::SPFilePlayerImpl::~SPFilePlayerImpl() */

SPFilePlayerImpl * __thiscall
spfileplayer::SPFilePlayerImpl::~SPFilePlayerImpl(SPFilePlayerImpl *this)

{
  ~SPFilePlayerImpl(this);
  operator_delete(this,0x10);
  return this;
}
