// 功能：构造 __xfer_bufptrs 对象。
// 名称：__xfer_bufptrs
// 地址：0x27d43c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::stringbuf::__xfer_bufptrs::__xfer_bufptrs(std::__cxx11::stringbuf const&,
   std::__cxx11::stringbuf*) */

__xfer_bufptrs * __thiscall
std::__cxx11::stringbuf::__xfer_bufptrs::__xfer_bufptrs
          (__xfer_bufptrs *this,stringbuf *param_1,stringbuf *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  *(stringbuf **)this = param_2;
  iVar6 = *(int *)(param_1 + 4);
  iVar5 = *(int *)(param_1 + 0x10);
  *(undefined4 *)(this + 8) = 0xffffffff;
  *(undefined4 *)(this + 0xc) = 0xffffffff;
  *(undefined4 *)(this + 0x10) = 0xffffffff;
  *(undefined4 *)(this + 0x14) = 0xffffffff;
  *(undefined4 *)(this + 0x18) = 0xffffffff;
  *(undefined4 *)(this + 0x1c) = 0xffffffff;
  *(undefined4 *)(this + 0x20) = 0xffffffff;
  *(undefined4 *)(this + 0x24) = 0xffffffff;
  *(undefined4 *)(this + 0x28) = 0xffffffff;
  *(undefined4 *)(this + 0x2c) = 0xffffffff;
  *(undefined4 *)(this + 0x30) = 0xffffffff;
  *(undefined4 *)(this + 0x34) = 0xffffffff;
  iVar2 = *(int *)(param_1 + 0x24);
  if (iVar6 == 0) {
    uVar3 = 0;
    if (iVar5 == 0) {
      return this;
    }
  }
  else {
    iVar4 = *(int *)(param_1 + 8);
    iVar6 = iVar6 - iVar2;
    uVar3 = *(uint *)(param_1 + 0xc);
    *(int *)(this + 8) = iVar6;
    *(int *)(this + 0xc) = iVar6 >> 0x1f;
    *(int *)(this + 0x10) = iVar4 - iVar2;
    *(int *)(this + 0x14) = iVar4 - iVar2 >> 0x1f;
    *(uint *)(this + 0x18) = uVar3 - iVar2;
    *(int *)(this + 0x1c) = (int)(uVar3 - iVar2) >> 0x1f;
    if (iVar5 == 0) goto LAB_0027d4d6;
  }
  uVar1 = *(uint *)(param_1 + 0x14);
  iVar6 = *(int *)(param_1 + 0x18);
  if (uVar3 < uVar1) {
    uVar3 = uVar1;
  }
  *(int *)(this + 0x20) = iVar5 - iVar2;
  *(int *)(this + 0x24) = iVar5 - iVar2 >> 0x1f;
  *(uint *)(this + 0x28) = uVar1 - iVar5;
  *(int *)(this + 0x2c) = (int)(uVar1 - iVar5) >> 0x1f;
  *(int *)(this + 0x30) = iVar6 - iVar2;
  *(int *)(this + 0x34) = iVar6 - iVar2 >> 0x1f;
LAB_0027d4d6:
  if (uVar3 != 0) {
    *(uint *)(param_1 + 0x28) = uVar3 - iVar2;
  }
  return this;
}
