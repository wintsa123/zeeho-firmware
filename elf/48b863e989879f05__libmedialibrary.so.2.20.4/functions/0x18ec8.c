// 功能：析构 MediaLibDBImpl 对象。
// 名称：~MediaLibDBImpl
// 地址：0x18ec8
// 组件：libmedialibrary.so.2.20.4
// 反编译器：Ghidra 12.2

/* media_library::MediaLibDBImpl::~MediaLibDBImpl() */

MediaLibDBImpl * __thiscall media_library::MediaLibDBImpl::~MediaLibDBImpl(MediaLibDBImpl *this)

{
  ~MediaLibDBImpl(this);
  operator_delete(this);
  return this;
}
