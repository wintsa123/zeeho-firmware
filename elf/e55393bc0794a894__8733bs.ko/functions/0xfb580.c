// 功能：实现 phydm_get_tssi_trim_de_8814b：查询、读取或获取所需数据；调用 printk、Channel，使用字符串 "%s%sRTW: [RF] [kfree] Channel(%d) is not exis…"，根据条件分支处理，读写参数对象字段。
// 名称：phydm_get_tssi_trim_de_8814b
// 地址：0xfb580
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int phydm_get_tssi_trim_de_8814b(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;

  cVar1 = **(char **)(param_1 + 0x111c);
  if ((byte)(cVar1 - 1U) < 3) {
    iVar2 = 0;
  }
  else if ((byte)(cVar1 - 4U) < 6) {
    iVar2 = 1;
  }
  else if ((byte)(cVar1 - 10U) < 5) {
    iVar2 = 2;
  }
  else if ((byte)(cVar1 - 0x24U) < 0xf) {
    iVar2 = 3;
  }
  else if ((byte)(cVar1 - 0x34U) < 0xd) {
    iVar2 = 4;
  }
  else if ((byte)(cVar1 + 0x9cU) < 0x13) {
    iVar2 = 5;
  }
  else if ((byte)(cVar1 + 0x88U) < 0x19) {
    iVar2 = 6;
  }
  else if ((byte)(cVar1 + 0x6bU) < 0x11) {
    iVar2 = 7;
  }
  else {
    if (10 < (byte)(cVar1 + 0x59U)) {
      if ((*(uint *)(param_1 + 0x27c8) & 0x20000000) == 0) {
        return 0;
      }
      if (rtw_drv_log_level < 4) {
        return 0;
      }
      printk("%s%sRTW: [RF] [kfree] Channel(%d) is not exist in Group\n",&_LC1,&_LC1,cVar1,param_4);
      return 0;
    }
    iVar2 = 8;
  }
  return (int)*(char *)(param_2 + param_1 + iVar2 * 4 + 0x6247);
}
