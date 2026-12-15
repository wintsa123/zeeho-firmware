// 功能：实现 rtw_get_sta_rx_nss：查询、读取或获取所需数据；调用 rtw_ht_mcsset_to_nss、printk，使用字符串 "%s%sRTW: %s: %d ss "，根据条件分支处理，读写参数对象字段。
// 名称：rtw_get_sta_rx_nss
// 地址：0x3d756
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int rtw_get_sta_rx_nss(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;

  iVar3 = 1;
  if (param_2 != 0) {
    iVar3 = (int)*(char *)(*(int *)(param_1 + 0x44f0) + 100);
    if (*(char *)(param_2 + 0xb60) != '\0') {
      iVar2 = rtw_ht_mcsset_to_nss(param_2 + 0xb7a);
      if (iVar2 < iVar3) {
        cVar1 = rtw_ht_mcsset_to_nss(param_2 + 0xb7a);
        iVar3 = (int)cVar1;
      }
    }
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: %s: %d ss\n",&_LC2,&_LC2,"rtw_get_sta_rx_nss",iVar3);
    }
  }
  return iVar3;
}
