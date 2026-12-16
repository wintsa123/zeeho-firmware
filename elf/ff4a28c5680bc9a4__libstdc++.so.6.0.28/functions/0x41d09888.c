// 功能：实现 operator+=：处理相关业务逻辑；调用 std::__cxx11::string::TEMPNAMEPLACEHOLDERVALUE、_M_mutate，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：operator+=
// 地址：0x41d09888
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::string::TEMPNAMEPLACEHOLDERVALUE(char) */

string * __thiscall std::__cxx11::string::operator+=(string *this,char param_1)

{
  string *psVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;

  psVar1 = *(string **)this;
  uVar4 = *(uint *)(this + 4);
  if (psVar1 == this + 8) {
    uVar2 = 0xf;
  }
  else {
    uVar2 = *(uint *)(this + 8);
  }
  uVar3 = uVar4 + 1;
  if (uVar2 < uVar3) {
    _M_mutate(this,uVar4,0,(char *)0x0,1);
    psVar1 = *(string **)this;
  }
  psVar1[uVar4] = (string)param_1;
  *(uint *)(this + 4) = uVar3;
  *(undefined1 *)(*(int *)this + uVar3) = 0;
  return this;
}
