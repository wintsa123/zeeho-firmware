// 功能：构造 stringbuf 对象。
// 名称：stringbuf
// 地址：0x27d3e0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::stringbuf::stringbuf(std::__cxx11::stringbuf&&,
   std::__cxx11::stringbuf::__xfer_bufptrs&&) */

stringbuf * __thiscall
std::__cxx11::stringbuf::stringbuf(stringbuf *this,stringbuf *param_1,__xfer_bufptrs *param_2)

{
  undefined4 uVar1;
  stringbuf *psVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  streambuf::streambuf((streambuf *)this,(streambuf *)param_1);
  psVar2 = param_1 + 0x2c;
  *(undefined ***)this = &PTR__stringbuf_00328388;
  *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  *(stringbuf **)(this + 0x24) = this + 0x2c;
  if (*(stringbuf **)(param_1 + 0x24) == psVar2) {
    uVar4 = *(undefined4 *)(param_1 + 0x30);
    uVar1 = *(undefined4 *)(param_1 + 0x34);
    uVar3 = *(undefined4 *)(param_1 + 0x38);
    *(undefined4 *)(this + 0x2c) = *(undefined4 *)psVar2;
    *(undefined4 *)(this + 0x30) = uVar4;
    *(undefined4 *)(this + 0x34) = uVar1;
    *(undefined4 *)(this + 0x38) = uVar3;
  }
  else {
    *(stringbuf **)(this + 0x24) = *(stringbuf **)(param_1 + 0x24);
    *(undefined4 *)(this + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
  }
  *(undefined4 *)(this + 0x28) = *(undefined4 *)(param_1 + 0x28);
  *(stringbuf **)(param_1 + 0x24) = psVar2;
  *(undefined4 *)(param_1 + 0x28) = 0;
  param_1[0x2c] = (stringbuf)0x0;
  return this;
}
