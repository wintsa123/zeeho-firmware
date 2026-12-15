// 功能：实现 sungetc：处理相关业务逻辑；调用 std::streambuf::sungetc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：sungetc
// 地址：0x41d08ac0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::streambuf::sungetc() */

uint __thiscall std::streambuf::sungetc(streambuf *this)

{
  uint uVar1;

  uVar1 = *(uint *)(this + 8);
  if (*(uint *)(this + 4) < uVar1) {
    *(uint *)(this + 8) = uVar1 - 1;
    uVar1 = (uint)*(byte *)(uVar1 - 1);
  }
  else {
    if (*(code **)(*(int *)this + 0x2c) != pbackfail) {
                    /* WARNING: Could not recover jumptable at 0x41d08af6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar1 = (**(code **)(*(int *)this + 0x2c))(this,0xffffffff);
      return uVar1;
    }
    uVar1 = 0xffffffff;
  }
  return uVar1;
}
