// 功能：实现 FileName：中止执行流程或报告断言失败；调用 webrtc::FileWrapperImpl::FileName、strlen、__assert_fail、memcpy，使用字符串 "false"，根据条件分支处理，返回处理结果。
// 名称：FileName
// 地址：0x416e8
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::FileWrapperImpl::FileName(char*, unsigned int) const */

undefined4 __thiscall
webrtc::FileWrapperImpl::FileName(FileWrapperImpl *this,char *param_1,uint param_2)

{
  size_t __n;
  undefined4 uVar1;

  __n = strlen((char *)(this + 0x18));
  if (0x400 < __n) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("false","src/system_wrappers/source/file_impl.cc",0x5e,
                  "virtual int webrtc::FileWrapperImpl::FileName(char*, size_t) const");
  }
  if (__n == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    if (param_2 < __n) {
      __n = param_2 - 1;
    }
    memcpy(param_1,this + 0x18,__n);
    uVar1 = 0;
    param_1[__n] = '\0';
  }
  return uVar1;
}
