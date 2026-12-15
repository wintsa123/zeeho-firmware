// 功能：实现 _M_append：设置、写入或发送数据；调用 std::__cxx11::string::_M_append、_M_mutate、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：_M_append
// 地址：0x41d0a340
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::string::_M_append(char const*, unsigned int) */

string * __thiscall std::__cxx11::string::_M_append(string *this,char *param_1,uint param_2)

{
  uint uVar1;
  string *psVar2;
  uint uVar3;
  uint uVar4;

  uVar4 = *(uint *)(this + 4);
  psVar2 = *(string **)this;
  uVar3 = uVar4 + param_2;
  if (psVar2 == this + 8) {
    uVar1 = 0xf;
  }
  else {
    uVar1 = *(uint *)(this + 8);
  }
  if (uVar1 < uVar3) {
    _M_mutate(this,uVar4,0,param_1,param_2);
    psVar2 = *(string **)this;
  }
  else if (param_2 != 0) {
    if (param_2 == 1) {
      psVar2[uVar4] = (string)*param_1;
      psVar2 = *(string **)this;
    }
    else {
      memcpy(psVar2 + uVar4,param_1,param_2);
      psVar2 = *(string **)this;
    }
  }
  *(uint *)(this + 4) = uVar3;
  psVar2[uVar3] = (string)0x0;
  return this;
}
