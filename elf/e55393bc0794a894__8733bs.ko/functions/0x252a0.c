// 功能：实现 rtw_ies_get_chbw：查询、读取或获取所需数据；调用 rtw_get_ie、printk，使用字符串 "%s%sRTW: %s ch inconsistent, DSSS:%u, HT prim…"，根据条件分支处理，读写参数对象字段。
// 名称：rtw_ies_get_chbw
// 地址：0x252a0
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_ies_get_chbw(undefined4 param_1,undefined4 param_2,char *param_3,char *param_4,
                     undefined1 *param_5,char param_6,char param_7)

{
  char cVar1;
  int iVar2;
  byte bVar3;
  int local_24;
  int local_20;
  int local_1c;

  *param_3 = '\0';
  *param_4 = '\0';
  *param_5 = 0;
  iVar2 = rtw_get_ie(param_1,3,&local_1c,param_2);
  if ((iVar2 != 0) && (0 < local_1c)) {
    *param_3 = *(char *)(iVar2 + 2);
  }
  if (param_7 != '\0' || param_6 != '\0') {
    iVar2 = rtw_get_ie(param_1,0x2d,&local_24,param_2);
    if (((iVar2 != 0) && (local_24 != 0)) && ((*(byte *)(iVar2 + 2) & 2) != 0)) {
      *param_4 = '\x01';
    }
    iVar2 = rtw_get_ie(param_1,0x3d,&local_20,param_2);
    if ((iVar2 != 0) && (local_20 != 0)) {
      cVar1 = *param_3;
      if (cVar1 == '\0') {
        *param_3 = *(char *)(iVar2 + 2);
      }
      else if ((cVar1 != *(char *)(iVar2 + 2)) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: %s ch inconsistent, DSSS:%u, HT primary:%u\n",&_LC2,&_LC2,
               "rtw_ies_get_chbw",cVar1,*(char *)(iVar2 + 2));
      }
      if ((*(byte *)(iVar2 + 3) & 4) == 0) {
        *param_4 = '\0';
      }
      else if (*param_4 == '\x01') {
        bVar3 = *(byte *)(iVar2 + 3) & 3;
        if (bVar3 == 1) {
          *param_5 = 1;
        }
        else if (bVar3 == 3) {
          *param_5 = 2;
        }
      }
    }
  }
  return;
}
