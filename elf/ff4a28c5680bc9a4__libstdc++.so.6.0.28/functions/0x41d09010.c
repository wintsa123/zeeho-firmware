// 功能：实现 sputc：处理相关业务逻辑；调用 std::wstreambuf::sputc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：sputc
// 地址：0x41d09010
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wstreambuf::sputc(wchar_t) */

wchar_t __thiscall std::wstreambuf::sputc(wstreambuf *this,wchar_t param_1)

{
  wchar_t wVar1;
  wchar_t *pwVar2;

  pwVar2 = *(wchar_t **)(this + 0x14);
  if (pwVar2 < *(wchar_t **)(this + 0x18)) {
    *pwVar2 = param_1;
    *(wchar_t **)(this + 0x14) = pwVar2 + 1;
  }
  else {
    if (*(code **)(*(int *)this + 0x34) != overflow) {
                    /* WARNING: Could not recover jumptable at 0x41d09048. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      wVar1 = (**(code **)(*(int *)this + 0x34))(this);
      return wVar1;
    }
    param_1 = L'\xffffffff';
  }
  return param_1;
}
