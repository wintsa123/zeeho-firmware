// 功能：实现 Read：查询、读取或获取所需数据；调用 webrtc::FileWrapperImpl::Read、fread，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：Read
// 地址：0x41684
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::FileWrapperImpl::Read(void*, int) */

size_t __thiscall webrtc::FileWrapperImpl::Read(FileWrapperImpl *this,void *param_1,int param_2)

{
  size_t sVar1;

  if ((param_2 < 0) || (*(FILE **)(this + 8) == (FILE *)0x0)) {
    sVar1 = 0xffffffff;
  }
  else {
    sVar1 = fread(param_1,1,param_2,*(FILE **)(this + 8));
    if ((param_2 != sVar1) && (this[0xd] == (FileWrapperImpl)0x0)) {
      (**(code **)(*(int *)this + 0x18))(this);
    }
  }
  return sVar1;
}
