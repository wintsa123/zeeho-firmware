// 功能：实现 rtl8821c_init_phy_parameter_mac：初始化、分配或创建对象并建立所需关联；调用 phy_ConfigMACWithParaFile、odm_config_mac_with_header_file，使用字符串 "MAC_REG.txt"，根据条件分支处理，读写参数对象字段。
// 名称：rtl8821c_init_phy_parameter_mac
// 地址：0xb00cc
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

char rtl8821c_init_phy_parameter_mac(int param_1)

{
  char cVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x4558);
  cVar1 = phy_ConfigMACWithParaFile(param_1,"MAC_REG.txt");
  if (cVar1 == '\0') {
    odm_config_mac_with_header_file(iVar2 + 0x4178);
    cVar1 = '\x01';
  }
  return cVar1;
}
