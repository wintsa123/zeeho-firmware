// 功能：实现 put：设置、写入或发送数据；调用 std::wostream::put、sentry::sentry、wios::clear、sentry::~sentry，根据条件分支处理，返回处理结果。
// 名称：put
// 地址：0x41cffb14
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wostream::put(wchar_t) */

wostream * __thiscall std::wostream::put(wostream *this,wchar_t param_1)

{
  int *piVar1;
  wchar_t *pwVar2;
  sentry local_18 [8];

  sentry::sentry(local_18,this);
  if (local_18[0] != (sentry)0x0) {
    piVar1 = *(int **)(this + *(int *)(*(int *)this + -0xc) + 0x7c);
    pwVar2 = (wchar_t *)piVar1[5];
    if (pwVar2 < (wchar_t *)piVar1[6]) {
      *pwVar2 = param_1;
      piVar1[5] = (int)(pwVar2 + 1);
    }
    else {
      param_1 = (**(code **)(*piVar1 + 0x34))(piVar1,param_1);
    }
    if (param_1 == L'\xffffffff') {
      wios::clear((wios *)(this + *(int *)(*(int *)this + -0xc)),
                  *(uint *)((wios *)(this + *(int *)(*(int *)this + -0xc)) + 0x14) | 1);
      sentry::~sentry(local_18);
      return this;
    }
  }
  sentry::~sentry(local_18);
  return this;
}
