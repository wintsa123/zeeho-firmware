// 功能：实现 underflow：处理相关业务逻辑；调用 std::__cxx11::stringbuf::underflow，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：underflow
// 地址：0x41d00a04
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::stringbuf::underflow() */

uint __thiscall std::__cxx11::stringbuf::underflow(stringbuf *this)

{
  byte *pbVar1;
  byte *pbVar2;

  if (*(int *)(this + 0x20) << 0x1c < 0) {
    pbVar2 = *(byte **)(this + 0x14);
    pbVar1 = *(byte **)(this + 0xc);
    if ((pbVar2 != (byte *)0x0) && (pbVar1 < pbVar2)) {
      *(byte **)(this + 0xc) = pbVar2;
      pbVar1 = pbVar2;
    }
    if (*(byte **)(this + 8) < pbVar1) {
      return (uint)**(byte **)(this + 8);
    }
  }
  return 0xffffffff;
}
