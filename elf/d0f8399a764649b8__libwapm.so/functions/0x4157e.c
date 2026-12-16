// 功能：析构 FileWrapperImpl 对象。
// 名称：~FileWrapperImpl
// 地址：0x4157e
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::FileWrapperImpl::~FileWrapperImpl() */

FileWrapperImpl * __thiscall webrtc::FileWrapperImpl::~FileWrapperImpl(FileWrapperImpl *this)

{
  *(undefined ***)this = &PTR_Read_0005bcc8;
  *(undefined ***)(this + 4) = &PTR_Write_0005bd00;
  if (*(FILE **)(this + 8) != (FILE *)0x0) {
    fclose(*(FILE **)(this + 8));
  }
  return this;
}
