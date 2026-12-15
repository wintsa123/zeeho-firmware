// 功能：析构 ComDeviceModel 对象。
// 名称：~ComDeviceModel
// 地址：0x41e9fc14
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComDeviceModel::~ComDeviceModel() */

ComDeviceModel * __thiscall ComDeviceModel::~ComDeviceModel(ComDeviceModel *this)

{
  ~ComDeviceModel(this);
  operator_delete(this,0x18);
  return this;
}
