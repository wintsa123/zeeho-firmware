// 功能：实现 __aeabi_ui2f：处理相关业务逻辑；调用 LZCOUNT，根据条件分支处理，返回处理结果。
// 名称：__aeabi_ui2f
// 地址：0x420d0c60
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

uint __aeabi_ui2f(uint param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;

  if (param_1 == 0) {
    return 0;
  }
  uVar1 = LZCOUNT(param_1);
  uVar2 = uVar1 - 8;
  iVar3 = uVar2 * -0x800000 + 0x4a800000;
  if (uVar1 < 8) {
    uVar2 = param_1 << uVar1 + 0x18;
    uVar1 = iVar3 + ((param_1 >> (0x20 - (uVar1 + 0x18) & 0xff)) - ((int)uVar2 >> 0x1f));
    if ((uVar2 & 0x7fffffff) == 0) {
      uVar1 = uVar1 & ~(uVar2 >> 0x1f);
    }
    return uVar1;
  }
  uVar4 = 0 << (uVar2 & 0xff);
  uVar1 = iVar3 + (param_1 << (uVar2 & 0xff)) +
          (0U >> (0x20 - uVar2 & 0xff)) + (uint)(0x7fffffff < uVar4);
  if (uVar4 == 0x80000000) {
    uVar1 = uVar1 & 0xfffffffe;
  }
  return uVar1;
}
