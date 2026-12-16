// 功能：实现 MPEG2_Get_Bits：查询、读取或获取所需数据；调用 MPEG2_Show_Bits、MPEG2_Flush_Buffer，返回处理结果。
// 名称：MPEG2_Get_Bits
// 地址：0x11e2c
// 组件：libidirectfbimageprovider_mpeg2.so
// 反编译器：Ghidra 12.2

undefined4 MPEG2_Get_Bits(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = MPEG2_Show_Bits();
  MPEG2_Flush_Buffer(param_1,param_2);
  return uVar1;
}
