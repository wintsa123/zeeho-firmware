// 功能：析构 ClientMetaData 对象。
// 名称：~ClientMetaData
// 地址：0x131d8
// 组件：libplayback.so
// 反编译器：Ghidra 12.2

/* playback::ClientMetaData::~ClientMetaData() */

ClientMetaData * __thiscall playback::ClientMetaData::~ClientMetaData(ClientMetaData *this)

{
  ~ClientMetaData(this);
  operator_delete(this,0xc);
  return this;
}
