// 功能：实现 __gnu_ssneghq2：处理相关业务逻辑；根据条件分支处理，使用常量 0xffff、0x7fff，返回处理结果。
// 名称：__gnu_ssneghq2
// 地址：0x420d403c
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

uint __gnu_ssneghq2(ushort param_1)

{
  uint uVar1;

  uVar1 = -(uint)param_1 & 0xffff;
  if (((short)param_1 < 0) && (uVar1 >> 0xf != 0)) {
    uVar1 = 0x7fff;
  }
  return uVar1;
}
