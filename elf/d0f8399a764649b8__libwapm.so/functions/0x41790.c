// 功能：构造 FileWrapperImpl 对象。
// 名称：FileWrapperImpl
// 地址：0x41790
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::FileWrapperImpl::FileWrapperImpl() */

FileWrapperImpl * __thiscall webrtc::FileWrapperImpl::FileWrapperImpl(FileWrapperImpl *this)

{
  *(undefined4 *)(this + 8) = 0;
  *(undefined2 *)(this + 0xc) = 0;
  *(undefined ***)this = &PTR_Read_0005bcc8;
  *(undefined ***)(this + 4) = &PTR_Write_0005bd00;
  this[0xe] = (FileWrapperImpl)0x0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  memset(this + 0x18,0,0x400);
  return this;
}
