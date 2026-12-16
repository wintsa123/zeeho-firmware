// 功能：析构 LevelEstimatorImpl 对象。
// 名称：~LevelEstimatorImpl
// 地址：0x3a44e
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::LevelEstimatorImpl::~LevelEstimatorImpl() */

LevelEstimatorImpl * __thiscall
webrtc::LevelEstimatorImpl::~LevelEstimatorImpl(LevelEstimatorImpl *this)

{
  ~LevelEstimatorImpl(this);
  operator_delete(this,0x24);
  return this;
}
