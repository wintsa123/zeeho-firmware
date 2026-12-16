// 功能：实现 widen：处理相关业务逻辑；调用 _M_widen_init，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：widen
// 地址：0x22e0c4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::ctype<char>::widen(char) const */

uint __thiscall std::ctype<char>::widen(ctype<char> *this,char param_1)

{
  uint uVar1;

  if (this[0x1c] == (ctype<char>)0x0) {
    std::ctype<char>::_M_widen_init();
    uVar1 = (**(code **)(*(int *)this + 0x18))(this,param_1);
  }
  else {
    uVar1 = (uint)(byte)this[(byte)param_1 + 0x1d];
  }
  return uVar1;
}
