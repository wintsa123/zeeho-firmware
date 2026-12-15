// 功能：构造 HexDump 对象。
// 名称：HexDump
// 地址：0x2e8ec
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::HexDump::HexDump(void const*, unsigned int, unsigned int) */

void __thiscall android::HexDump::HexDump(HexDump *this,void *param_1,uint param_2,uint param_3)

{
  undefined4 uVar1;

  *(void **)this = param_1;
  *(uint *)(this + 4) = param_2;
  *(uint *)(this + 8) = param_3;
  *(undefined4 *)(this + 0xc) = 0x10;
  *(undefined4 *)(this + 0x10) = 4;
  this[0x14] = (HexDump)0x0;
  if (param_3 < 0x10) {
    if (param_3 < 8) {
      uVar1 = 1;
    }
    else {
      uVar1 = 2;
    }
    *(undefined4 *)(this + 0x10) = uVar1;
  }
  return;
}
