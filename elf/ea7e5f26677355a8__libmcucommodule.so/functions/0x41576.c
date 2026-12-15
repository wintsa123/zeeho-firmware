// 功能：按低字节在前的顺序将四个输入字节合成 32 位整型值。
// 名称：combinByteToInt
// 地址：0x41576
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::combinByteToInt(unsigned char, unsigned char, unsigned char, unsigned char) */

undefined4 __thiscall
MCUCOMModule::combinByteToInt
          (MCUCOMModule *this,uchar param_1,uchar param_2,uchar param_3,uchar param_4)

{
  return CONCAT13(param_4,CONCAT12(param_3,CONCAT11(param_2,param_1)));
}
