// 功能：实现 rtw_get_phy_file_path：查询、读取或获取所需数据；调用 snprintf，使用字符串 "%s"，根据条件分支处理，返回处理结果。
// 名称：rtw_get_phy_file_path
// 地址：0x9fc54
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_get_phy_file_path(undefined4 param_1,int param_2)

{
  int iVar1;

  if (param_2 == 0) {
    return 0;
  }
  iVar1 = snprintf(&rtw_phy_para_file_path,0x1000,"%s",rtw_phy_file_path);
  snprintf(&rtw_phy_para_file_path + iVar1,0x1000 - iVar1,"%s",param_2);
  return 1;
}
