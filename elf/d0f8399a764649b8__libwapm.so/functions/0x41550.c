// 功能：实现 SetMaxFileSize：检查条件或比较数据并返回判断结果；调用 webrtc::FileWrapperImpl::SetMaxFileSize，读写参数对象字段，返回处理结果。
// 名称：SetMaxFileSize
// 地址：0x41550
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::FileWrapperImpl::SetMaxFileSize(unsigned int) */

undefined4 __thiscall webrtc::FileWrapperImpl::SetMaxFileSize(FileWrapperImpl *this,uint param_1)

{
  *(uint *)(this + 0x10) = param_1;
  return 0;
}
