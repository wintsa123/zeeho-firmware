// 功能：调用 operator_new 分配对象存储空间。
// 名称：x_InitMarkup
// 地址：0x18b5f8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* ECSDK_MARKUP::CMarkup::x_InitMarkup() */

void __thiscall ECSDK_MARKUP::CMarkup::x_InitMarkup(CMarkup *this)

{
  undefined4 *puVar1;

  *(undefined4 *)(this + 0x54) = 0;
  puVar1 = operator_new(4);
  *(undefined4 **)(this + 0x58) = puVar1;
  *puVar1 = 0;
  puVar1 = operator_new(0xc);
  *(undefined4 *)(this + 0x50) = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  *puVar1 = 0;
  *(undefined4 **)(this + 0x5c) = puVar1;
  return;
}
