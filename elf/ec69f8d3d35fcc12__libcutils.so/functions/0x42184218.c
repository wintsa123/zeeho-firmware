// 功能：实现 strncpy16to8：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x800、0xfff。
// 名称：strncpy16to8
// 地址：0x42184218
// 组件：libcutils.so
// 反编译器：Ghidra 12.2

void strncpy16to8(byte *param_1,ushort *param_2,int param_3)

{
  ushort uVar1;
  byte bVar2;
  ushort *puVar3;
  uint uVar4;
  bool bVar5;

  while (bVar5 = param_3 != 0, param_3 = param_3 + -1, bVar5) {
    puVar3 = param_2 + 1;
    uVar1 = *param_2;
    uVar4 = (uint)uVar1;
    bVar2 = (byte)uVar1;
    param_2 = puVar3;
    if (uVar4 < 0x800) {
      if (uVar4 - 1 < 0x7f) {
        *param_1 = bVar2;
        param_1 = param_1 + 1;
      }
      else {
        *param_1 = (byte)(uVar1 >> 6) | 0xc0;
        param_1[1] = bVar2 & 0x3f | 0x80;
        param_1 = param_1 + 2;
      }
    }
    else {
      *param_1 = (byte)(uVar1 >> 0xc) | 0xe0;
      param_1[1] = (byte)((uVar4 & 0xfff) >> 6) | 0x80;
      param_1[2] = bVar2 & 0x3f | 0x80;
      param_1 = param_1 + 3;
    }
  }
  *param_1 = 0;
  return;
}
