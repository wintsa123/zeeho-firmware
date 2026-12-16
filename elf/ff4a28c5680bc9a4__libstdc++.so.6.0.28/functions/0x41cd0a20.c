// 功能：实现 pos_format：转换、编码或序列化数据；根据条件分支处理，使用常量 0xffff、0xff000000、0x41cd0a6a，返回处理结果。
// 名称：pos_format
// 地址：0x41cd0a20
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::moneypunct<char, false>::pos_format() const */

uint __thiscall std::__cxx11::moneypunct<char,false>::pos_format(moneypunct<char,false> *this)

{
  uint uVar1;

  if (*(code **)(*(int *)this + 0x24) == do_pos_format) {
    uVar1 = *(uint *)(*(int *)(this + 8) + 0x30);
    return uVar1 & 0xffff | (uVar1 >> 0x10 & 0xff) << 0x10 | uVar1 & 0xff000000;
  }
                    /* WARNING: Could not recover jumptable at 0x41cd0a6a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(*(int *)this + 0x24))();
  return uVar1;
}
