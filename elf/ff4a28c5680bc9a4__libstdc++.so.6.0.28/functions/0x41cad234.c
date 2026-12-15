// 功能：实现 pbackfail：处理相关业务逻辑；调用 std::strstreambuf::pbackfail，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：pbackfail
// 地址：0x41cad234
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::strstreambuf::pbackfail(int) */

uint __thiscall std::strstreambuf::pbackfail(strstreambuf *this,int param_1)

{
  byte bVar1;
  int iVar2;

  iVar2 = *(int *)(this + 8);
  if (*(int *)(this + 4) != iVar2) {
    if (param_1 == -1) {
      *(int *)(this + 8) = iVar2 + -1;
      return 0;
    }
    bVar1 = *(byte *)(iVar2 + -1);
    if ((uint)bVar1 == param_1) {
      *(int *)(this + 8) = iVar2 + -1;
      return (uint)bVar1;
    }
    if (-1 < (int)((uint)(byte)this[0x28] << 0x1d)) {
      *(int *)(this + 8) = iVar2 + -1;
      *(char *)(iVar2 + -1) = (char)param_1;
      return param_1;
    }
  }
  return 0xffffffff;
}
