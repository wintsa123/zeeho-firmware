// 功能：实现 _M_assign：设置、写入或发送数据；调用 std::__cxx11::string::_M_assign、_M_create、operator_delete、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：_M_assign
// 地址：0x41d09418
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::string::_M_assign(std::__cxx11::string const&) */

void __thiscall std::__cxx11::string::_M_assign(string *this,string *param_1)

{
  uint uVar1;
  uint __n;
  string *__dest;
  uint local_1c;

  if (this == param_1) {
    return;
  }
  __dest = *(string **)this;
  __n = *(uint *)(param_1 + 4);
  if (this + 8 == __dest) {
    uVar1 = 0xf;
  }
  else {
    uVar1 = *(uint *)(this + 8);
  }
  if (uVar1 < __n) {
    local_1c = __n;
    __dest = (string *)_M_create(this,&local_1c,uVar1);
    if (this + 8 != *(string **)this) {
      operator_delete(*(string **)this);
    }
    *(string **)this = __dest;
    *(uint *)(this + 8) = local_1c;
  }
  if (__n != 0) {
    if (__n == 1) {
      *__dest = **(string **)param_1;
      __dest = *(string **)this;
    }
    else {
      memcpy(__dest,*(string **)param_1,__n);
      __dest = *(string **)this;
    }
  }
  *(uint *)(this + 4) = __n;
  __dest[__n] = (string)0x0;
  return;
}
