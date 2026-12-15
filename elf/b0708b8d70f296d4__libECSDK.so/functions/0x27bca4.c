// 功能：实现 pbackfail：处理相关业务逻辑；调用 std::__cxx11::stringbuf::pbackfail，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：pbackfail
// 地址：0x27bca4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::stringbuf::pbackfail(int) */

int __thiscall std::__cxx11::stringbuf::pbackfail(stringbuf *this,int param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;

  uVar4 = *(uint *)(this + 8);
  if (*(uint *)(this + 4) < uVar4) {
    if (param_1 != -1) {
      bVar1 = *(byte *)(uVar4 - 1);
      uVar3 = (*(uint *)(this + 0x20) & 0x1f) >> 4;
      if ((uint)bVar1 == (param_1 & 0xffU)) {
        uVar3 = 1;
      }
      if (uVar3 == 0) {
        param_1 = -1;
      }
      else {
        *(uint *)(this + 8) = uVar4 - 1;
        if ((uint)bVar1 != (param_1 & 0xffU)) {
          *(char *)(uVar4 - 1) = (char)param_1;
        }
      }
      return param_1;
    }
    iVar2 = 0;
    *(uint *)(this + 8) = uVar4 - 1;
  }
  else {
    iVar2 = -1;
  }
  return iVar2;
}
