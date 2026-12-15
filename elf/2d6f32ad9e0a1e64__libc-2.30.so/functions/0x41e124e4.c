// 功能：实现 inet_lnaof：处理相关业务逻辑；根据条件分支处理，使用常量 0xc0000000、0x80000000，返回处理结果。
// 名称：inet_lnaof
// 地址：0x41e124e4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

in_addr_t inet_lnaof(in_addr __in)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  uVar3 = __in.s_addr >> 0x18;
  uVar1 = (__in.s_addr >> 8 & 0xff) << 0x10;
  uVar2 = (__in.s_addr >> 0x10 & 0xff) << 8;
  if (-1 < (int)(__in.s_addr << 0x18 | uVar1 | uVar2 | uVar3)) {
    return uVar1 | uVar2 | uVar3;
  }
  if ((__in.s_addr << 0x18 & 0xc0000000) == 0x80000000) {
    uVar3 = uVar2 | uVar3;
  }
  return uVar3;
}
