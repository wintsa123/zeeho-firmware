// 功能：实现 Rewind：处理相关业务逻辑；调用 webrtc::FileWrapperImpl::Rewind、fseek，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：Rewind
// 地址：0x415ca
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::FileWrapperImpl::Rewind() */

int __thiscall webrtc::FileWrapperImpl::Rewind(FileWrapperImpl *this)

{
  int iVar1;

  if (((this[0xd] == (FileWrapperImpl)0x0) && (this[0xe] != (FileWrapperImpl)0x0)) ||
     (*(FILE **)(this + 8) == (FILE *)0x0)) {
    return -1;
  }
  *(undefined4 *)(this + 0x14) = 0;
  iVar1 = fseek(*(FILE **)(this + 8),0,0);
  return iVar1;
}
