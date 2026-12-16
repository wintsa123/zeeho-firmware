// 功能：实现 operator<<：处理相关业务逻辑；调用 std::wostream::TEMPNAMEPLACEHOLDERVALUE、sentry::sentry、wios::clear、sentry::~sentry、__copy_streambufs_eof<wchar_t,std::char_traits<wchar_t>>，操作全局量 LAB_002868e8，根据条件分支处理，返回处理结果。
// 名称：operator<<
// 地址：0x286888
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::wostream::TEMPNAMEPLACEHOLDERVALUE(std::wstreambuf*) */

wostream * __thiscall std::wostream::operator<<(wostream *this,wstreambuf *param_1)

{
  wios *pwVar1;
  int iVar2;
  bool bStack_19;
  sentry local_18 [8];

  sentry::sentry(local_18,this);
  if (local_18[0] == (sentry)0x0) {
    if (param_1 == (wstreambuf *)0x0) {
      pwVar1 = (wios *)(this + *(int *)(*(int *)this + -0xc));
      goto LAB_002868e8;
    }
  }
  else {
    pwVar1 = (wios *)(this + *(int *)(*(int *)this + -0xc));
    if (param_1 == (wstreambuf *)0x0) {
LAB_002868e8:
      wios::clear(pwVar1,*(uint *)(pwVar1 + 0x14) | 1);
      sentry::~sentry(local_18);
      return this;
    }
    iVar2 = __copy_streambufs_eof<wchar_t,std::char_traits<wchar_t>>
                      (param_1,*(wstreambuf **)(pwVar1 + 0x7c),&bStack_19);
    if (iVar2 == 0) {
      wios::clear((wios *)(this + *(int *)(*(int *)this + -0xc)),
                  *(uint *)((wios *)(this + *(int *)(*(int *)this + -0xc)) + 0x14) | 4);
    }
  }
  sentry::~sentry(local_18);
  return this;
}
