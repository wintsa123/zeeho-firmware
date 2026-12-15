// 功能：实现 decompositionTag：处理相关业务逻辑；调用 QChar::decompositionTag，操作全局量 DAT_4162a8e4、DAT_416238b4，根据条件分支处理，返回处理结果。
// 名称：decompositionTag
// 地址：0x4150ccb4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QChar::decompositionTag(unsigned int) */

undefined1 QChar::decompositionTag(uint param_1)

{
  ushort uVar1;

  if (param_1 - 0xac00 < 0x2ba4) {
    return 1;
  }
  if (param_1 < 0x3400) {
    uVar1 = *(ushort *)
             (&DAT_4162a8e4 +
             ((param_1 & 0xf) + (uint)*(ushort *)(&DAT_4162a8e4 + (param_1 >> 4) * 2)) * 2);
  }
  else {
    if (0x2ffff < param_1) {
      return 0;
    }
    uVar1 = *(ushort *)
             (&DAT_4162a8e4 +
             ((uint)*(ushort *)(&DAT_4162a8e4 + ((param_1 - 0x3400 >> 8) + 0x340) * 2) +
             (param_1 & 0xff)) * 2);
  }
  if (uVar1 == 0xffff) {
    return 0;
  }
  return (&DAT_416238b4)[(uint)uVar1 * 2];
}
