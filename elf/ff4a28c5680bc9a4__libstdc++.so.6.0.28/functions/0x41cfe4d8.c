// 功能：实现 endl<char,std::char_traits<char>>：处理相关业务逻辑；调用 std::endl<char, std::char_traits<char> >、std::endl<char,std::char_traits<char>>、__throw_bad_cast、_M_widen_init、ostream::put，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：endl<char,std::char_traits<char>>
// 地址：0x41cfe4d8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::ostream& std::endl<char, std::char_traits<char> >(std::ostream&) */

ostream * std::endl<char,std::char_traits<char>>(ostream *param_1)

{
  ctype<char> cVar1;
  ostream *poVar2;
  ctype<char> *this;

  this = *(ctype<char> **)(param_1 + *(int *)(*(int *)param_1 + -0xc) + 0x7c);
  if (this == (ctype<char> *)0x0) {
                    /* WARNING: Subroutine does not return */
    __throw_bad_cast();
  }
  if (this[0x1c] == (ctype<char>)0x0) {
    ctype<char>::_M_widen_init(this);
    if (*(code **)(*(int *)this + 0x18) == ctype<char>::do_widen) {
      cVar1 = (ctype<char>)0xa;
    }
    else {
      cVar1 = (ctype<char>)(**(code **)(*(int *)this + 0x18))(this,10);
    }
  }
  else {
    cVar1 = this[0x27];
  }
  poVar2 = (ostream *)ostream::put(param_1,(char)cVar1);
  poVar2 = (ostream *)ostream::flush(poVar2);
  return poVar2;
}
