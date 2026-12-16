// 功能：实现 Flush：复制、移动或整理数据；调用 webrtc::FileWrapperImpl::Flush、fflush，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：Flush
// 地址：0x415ee
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::FileWrapperImpl::Flush() */

int __thiscall webrtc::FileWrapperImpl::Flush(FileWrapperImpl *this)

{
  int iVar1;

  if (*(FILE **)(this + 8) == (FILE *)0x0) {
    return -1;
  }
  iVar1 = fflush(*(FILE **)(this + 8));
  return iVar1;
}
