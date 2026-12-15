// 功能：调用 operator_new 分配对象存储空间。
// 名称：GetInstance
// 地址：0x1ad34
// 组件：libmedialibrary.so.2.20.4
// 反编译器：Ghidra 12.2

/* media_library::MediaLibDBManager::GetInstance() */

MediaLibDBManagerImpl * media_library::MediaLibDBManager::GetInstance(void)

{
  MediaLibDBManagerImpl *this;

  this = operator_new(0x50);
  MediaLibDBManagerImpl::MediaLibDBManagerImpl(this);
  return this;
}
