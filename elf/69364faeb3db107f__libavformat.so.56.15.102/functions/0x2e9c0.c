// 功能：实现 avio_rl16：处理相关业务逻辑；调用 avio_r8，返回处理结果。
// 名称：avio_rl16
// 地址：0x2e9c0
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

uint avio_rl16(undefined4 param_1)

{
  uint uVar1;
  int iVar2;

  uVar1 = avio_r8();
  iVar2 = avio_r8(param_1);
  return uVar1 | iVar2 << 8;
}
