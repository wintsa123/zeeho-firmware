// 功能：按低字节在前的顺序组合三个字节，保留低 24 位数据。
// 名称：combinByteToTHREEBYTE
// 地址：0x41590
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::combinByteToTHREEBYTE(unsigned char, unsigned char, unsigned char) */

undefined3 __thiscall
MCUCOMModule::combinByteToTHREEBYTE(MCUCOMModule *this,uchar param_1,uchar param_2,uchar param_3)

{
  undefined1 local_4 [2];
  uchar uStack_2;

  _local_4 = CONCAT12(param_3,CONCAT11(param_2,param_1));
  return _local_4;
}
