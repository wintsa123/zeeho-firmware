// 功能：实现 MPEG2_Get_dmvector：查询、读取或获取所需数据；调用 MPEG2_Get_Bits，根据条件分支处理，返回处理结果。
// 名称：MPEG2_Get_dmvector
// 地址：0x13bc4
// 组件：libidirectfbimageprovider_mpeg2.so
// 反编译器：Ghidra 12.2

undefined4 MPEG2_Get_dmvector(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = MPEG2_Get_Bits(param_1,1);
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = MPEG2_Get_Bits(param_1,1);
  if (iVar1 == 0) {
    uVar2 = 1;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
