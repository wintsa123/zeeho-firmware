// 功能：将第一字节作为低位、第二字节作为高位组合为 16 位数值。
// 名称：combinByteToUint16
// 地址：0x41588
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::combinByteToUint16(unsigned char, unsigned char) */

undefined2 __thiscall
MCUCOMModule::combinByteToUint16(MCUCOMModule *this,uchar param_1,uchar param_2)

{
  return CONCAT11(param_2,param_1);
}
