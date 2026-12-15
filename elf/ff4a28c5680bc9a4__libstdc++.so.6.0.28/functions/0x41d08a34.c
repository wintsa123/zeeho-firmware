// 功能：实现 sgetc：处理相关业务逻辑；调用 std::streambuf::sgetc，根据条件分支处理，返回处理结果。
// 名称：sgetc
// 地址：0x41d08a34
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::streambuf::sgetc() */

uint __thiscall std::streambuf::sgetc(streambuf *this)

{
  uint uVar1;

  if (*(byte **)(this + 8) < *(byte **)(this + 0xc)) {
    uVar1 = (uint)**(byte **)(this + 8);
  }
  else {
    if (*(code **)(*(int *)this + 0x24) != underflow) {
                    /* WARNING: Could not recover jumptable at 0x41d08a60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar1 = (**(code **)(*(int *)this + 0x24))(this);
      return uVar1;
    }
    uVar1 = 0xffffffff;
  }
  return uVar1;
}
