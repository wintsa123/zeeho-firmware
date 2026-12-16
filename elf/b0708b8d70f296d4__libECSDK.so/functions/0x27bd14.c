// 功能：实现 pbackfail：处理相关业务逻辑；调用 std::__cxx11::wstringbuf::pbackfail，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：pbackfail
// 地址：0x27bd14
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstringbuf::pbackfail(unsigned int) */

uint __thiscall std::__cxx11::wstringbuf::pbackfail(wstringbuf *this,uint param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  uVar2 = *(uint *)(this + 8);
  if (uVar2 <= *(uint *)(this + 4)) {
    return 0xffffffff;
  }
  if (param_1 == 0xffffffff) {
    *(uint *)(this + 8) = uVar2 - 4;
    return 0;
  }
  uVar3 = *(uint *)(uVar2 - 4);
  uVar1 = (*(uint *)(this + 0x20) & 0x1f) >> 4;
  if (uVar3 == param_1) {
    uVar1 = 1;
  }
  if (uVar1 == 0) {
    return 0xffffffff;
  }
  *(uint *)(this + 8) = uVar2 - 4;
  if (uVar3 != param_1) {
    *(uint *)(uVar2 - 4) = param_1;
    uVar3 = param_1;
  }
  return uVar3;
}
