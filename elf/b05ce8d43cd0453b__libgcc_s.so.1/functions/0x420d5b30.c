// 功能：实现 __gnu_satfracthaqq：处理相关业务逻辑；根据条件分支处理，使用常量 0xff80、0xffffff80，返回处理结果。
// 名称：__gnu_satfracthaqq
// 地址：0x420d5b30
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

uint __gnu_satfracthaqq(ushort param_1)

{
  uint uVar1;

  uVar1 = (uint)param_1;
  if ((int)(uVar1 << 0x10) < 0) {
    if (uVar1 < 0xff80) {
      return 0xffffff80;
    }
    return uVar1;
  }
  if (uVar1 < 0x80) {
    return uVar1;
  }
  return 0x7f;
}
