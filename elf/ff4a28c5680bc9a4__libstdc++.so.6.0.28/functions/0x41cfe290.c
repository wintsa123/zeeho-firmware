// 功能：实现 operator<<：处理相关业务逻辑；调用 std::ostream::TEMPNAMEPLACEHOLDERVALUE、sentry::sentry、sentry::~sentry、__copy_streambufs_eof<char,std::char_traits<char>>、ios::clear，操作全局量 LAB_41cfe2c6、LAB_41cfe2d4，根据条件分支处理，返回处理结果。
// 名称：operator<<
// 地址：0x41cfe290
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::ostream::TEMPNAMEPLACEHOLDERVALUE(std::streambuf*) */

ostream * __thiscall std::ostream::operator<<(ostream *this,streambuf *param_1)

{
  int iVar1;
  uint uVar2;
  bool bStack_19;
  sentry local_18 [8];

  sentry::sentry(local_18,this);
  if (local_18[0] == (sentry)0x0) {
    if (param_1 != (streambuf *)0x0) {
LAB_41cfe2c6:
      sentry::~sentry(local_18);
      return this;
    }
  }
  else if (param_1 != (streambuf *)0x0) {
    iVar1 = __copy_streambufs_eof<char,std::char_traits<char>>
                      (param_1,*(streambuf **)(this + *(int *)(*(int *)this + -0xc) + 0x78),
                       &bStack_19);
    if (iVar1 != 0) goto LAB_41cfe2c6;
    uVar2 = 4;
    goto LAB_41cfe2d4;
  }
  uVar2 = 1;
LAB_41cfe2d4:
  ios::clear((ios *)(this + *(int *)(*(int *)this + -0xc)),
             *(uint *)((ios *)(this + *(int *)(*(int *)this + -0xc)) + 0x14) | uVar2);
  sentry::~sentry(local_18);
  return this;
}
