// 功能：实现 FT_Get_TrueType_Engine_Type：查询、读取或获取所需数据；调用 FT_Get_Module、ft_module_get_service，使用字符串 "truetype"，根据条件分支处理。
// 名称：FT_Get_TrueType_Engine_Type
// 地址：0x19914
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4
FT_Get_TrueType_Engine_Type(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;

  if (param_1 == 0) {
    return 0;
  }
  iVar1 = FT_Get_Module(param_1,"truetype",param_3,param_4,param_4);
  if ((iVar1 == 0) ||
     (puVar2 = (undefined4 *)ft_module_get_service(iVar1,"truetype-engine"),
     puVar2 == (undefined4 *)0x0)) {
    return 0;
  }
  return *puVar2;
}
