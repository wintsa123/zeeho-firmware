// 功能：析构 VolumeMapper 对象。
// 名称：~VolumeMapper
// 地址：0x2c320
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* VolumeMapper::~VolumeMapper() */

VolumeMapper * __thiscall VolumeMapper::~VolumeMapper(VolumeMapper *this)

{
  ~VolumeMapper(this);
  operator_delete(this,0x2c);
  return this;
}
