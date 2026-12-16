// 功能：字符分类辅助：按字节判断 QR 模式类别：数字返回0、字母数字(查 null_ARRAY_001a913b) 返回1、其它返回2；当 param_2==3 且为双字节 Kanji 范围时返回3。
// 名称：FUN_0017bfd4
// 地址：0x17bfd4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0017bfd4(ushort *param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;

  uVar2 = (uint)(byte)*param_1;
  if (uVar2 == 0) {
    uVar1 = 0xffffffff;
  }
  else if (uVar2 - 0x30 < 10) {
    uVar1 = 0;
  }
  else if (((int)(uVar2 << 0x18) < 0) || ((char)null_ARRAY_001a913b[uVar2] < '\0')) {
    if (param_2 == 3) {
      if (*(byte *)((int)param_1 + 1) != 0) {
        uVar2 = (*param_1 & 0xff) << 8 | (uint)(*param_1 >> 8);
        if (uVar2 - 0x8140 < 0x1ebd) {
          return 3;
        }
        if (uVar2 - 0xe040 < 0xb80) {
          return 3;
        }
        return 2;
      }
    }
    uVar1 = 2;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}
