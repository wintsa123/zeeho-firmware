// 功能：析构 ClientVolumeSetting 对象。
// 名称：~ClientVolumeSetting
// 地址：0x29570
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientVolumeSetting::~ClientVolumeSetting() */

ClientVolumeSetting * __thiscall
ClientVolumeSetting::~ClientVolumeSetting(ClientVolumeSetting *this)

{
  ~ClientVolumeSetting(this);
  operator_delete(this,8);
  return this;
}
