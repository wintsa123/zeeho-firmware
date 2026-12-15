// 功能：实现 FT_Outline_GetInsideBorder：查询、读取或获取所需数据；调用 FT_Outline_Get_Orientation，返回处理结果。
// 名称：FT_Outline_GetInsideBorder
// 地址：0x1f8fc
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

bool FT_Outline_GetInsideBorder(void)

{
  int iVar1;

  iVar1 = FT_Outline_Get_Orientation();
  return iVar1 == 0;
}
