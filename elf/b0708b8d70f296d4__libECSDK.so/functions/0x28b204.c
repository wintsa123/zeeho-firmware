// 功能：实现 sungetc：处理相关业务逻辑；调用 std::wstreambuf::sungetc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：sungetc
// 地址：0x28b204
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::wstreambuf::sungetc() */

undefined4 __thiscall std::wstreambuf::sungetc(wstreambuf *this)

{
  undefined4 uVar1;
  uint uVar2;

  uVar2 = *(uint *)(this + 8);
  if (*(uint *)(this + 4) < uVar2) {
    uVar1 = *(undefined4 *)(uVar2 - 4);
    *(uint *)(this + 8) = uVar2 - 4;
  }
  else {
    if (*(code **)(*(int *)this + 0x2c) != pbackfail) {
                    /* WARNING: Could not recover jumptable at 0x0028b23c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar1 = (**(code **)(*(int *)this + 0x2c))(this,0xffffffff);
      return uVar1;
    }
    uVar1 = 0xffffffff;
  }
  return uVar1;
}
