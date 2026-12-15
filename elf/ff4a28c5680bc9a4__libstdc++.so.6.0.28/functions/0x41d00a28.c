// 功能：实现 pbackfail：处理相关业务逻辑；调用 std::__cxx11::stringbuf::pbackfail，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：pbackfail
// 地址：0x41d00a28
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::stringbuf::pbackfail(int) */

int __thiscall std::__cxx11::stringbuf::pbackfail(stringbuf *this,int param_1)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;

  uVar3 = *(uint *)(this + 8);
  if (uVar3 <= *(uint *)(this + 4)) {
    return -1;
  }
  if (param_1 == -1) {
    *(uint *)(this + 8) = uVar3 - 1;
    return 0;
  }
  uVar2 = (*(uint *)(this + 0x20) & 0x1f) >> 4;
  bVar1 = *(byte *)(uVar3 - 1);
  if ((uint)bVar1 == (param_1 & 0xffU)) {
    uVar2 = 1;
  }
  if (uVar2 == 0) {
    param_1 = -1;
  }
  else {
    *(uint *)(this + 8) = uVar3 - 1;
    if ((uint)bVar1 != (param_1 & 0xffU)) {
      *(char *)(uVar3 - 1) = (char)param_1;
    }
  }
  return param_1;
}
