// 功能：实现 rtw_android_get_rssi：查询、读取或获取所需数据；调用 snprintf，使用字符串 "%s rssi %d"，根据条件分支处理，读写参数对象字段。
// 名称：rtw_android_get_rssi
// 地址：0x858ca
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_android_get_rssi(int param_1,char *param_2,size_t param_3)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x480);
  if ((*(uint *)(iVar1 + 0x18) & 1) != 0) {
    snprintf(param_2,param_3,"%s rssi %d",(char *)(iVar1 + 0x115),(int)*(char *)(iVar1 + 0x1360));
  }
  return;
}
