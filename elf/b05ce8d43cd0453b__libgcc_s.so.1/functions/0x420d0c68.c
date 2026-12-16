// 功能：实现 __aeabi_i2f：处理相关业务逻辑；调用 LZCOUNT，根据条件分支处理，返回处理结果。
// 名称：__aeabi_i2f
// 地址：0x420d0c68
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

uint __aeabi_i2f(uint param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;

  uVar3 = param_1 & 0x80000000;
  if ((int)uVar3 < 0) {
    param_1 = -param_1;
  }
  if (param_1 == 0) {
    return 0;
  }
  uVar1 = LZCOUNT(param_1);
  uVar2 = uVar1 - 8;
  iVar4 = ((uVar3 | 0x4b000000) - 0x800000) + uVar2 * -0x800000;
  if (uVar1 < 8) {
    uVar2 = param_1 << uVar1 + 0x18;
    uVar3 = iVar4 + ((param_1 >> (0x20 - (uVar1 + 0x18) & 0xff)) - ((int)uVar2 >> 0x1f));
    if ((uVar2 & 0x7fffffff) == 0) {
      uVar3 = uVar3 & ~(uVar2 >> 0x1f);
    }
    return uVar3;
  }
  uVar1 = 0 << (uVar2 & 0xff);
  uVar3 = iVar4 + (param_1 << (uVar2 & 0xff)) +
          (0U >> (0x20 - uVar2 & 0xff)) + (uint)(0x7fffffff < uVar1);
  if (uVar1 == 0x80000000) {
    uVar3 = uVar3 & 0xfffffffe;
  }
  return uVar3;
}
