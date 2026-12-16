// 功能：实现 avio_rb24：处理相关业务逻辑；调用 avio_rb16、avio_r8，返回处理结果。
// 名称：avio_rb24
// 地址：0x2ee3c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

uint avio_rb24(undefined4 param_1)

{
  int iVar1;
  uint uVar2;

  iVar1 = avio_rb16();
  uVar2 = avio_r8(param_1);
  return uVar2 | iVar1 << 8;
}
