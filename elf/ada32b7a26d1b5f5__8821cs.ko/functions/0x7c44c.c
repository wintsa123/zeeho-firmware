// 功能：实现 cfg80211_rtw_set_pmksa：设置、写入或发送数据；调用 printk、s、_rtw_memcmp、FUN_0007b220、start_clnt_assoc，使用字符串 "%s%sRTW: %s(%s) %02x:%02x:%02x:%02x:%02x:%02x…"，根据条件分支处理，读写参数对象字段。
// 名称：cfg80211_rtw_set_pmksa
// 地址：0x7c44c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 cfg80211_rtw_set_pmksa(undefined4 param_1,int param_2,undefined4 *param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  int iVar6;
  undefined2 local_1e;
  undefined4 local_1c;

  iVar6 = *(int *)(param_2 + 0x480);
  local_1e = 0;
  local_1c = 0;
  cVar1 = *(char *)(iVar6 + 0x1e56);
  if (3 < rtw_drv_log_level) {
    puVar4 = (undefined1 *)*param_3;
    puVar5 = (undefined1 *)param_3[1];
    printk("%s%sRTW: %s(%s) %02x:%02x:%02x:%02x:%02x:%02x %02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x\n"
           ,&_LC1,&_LC1,"cfg80211_rtw_set_pmksa",param_2,*puVar4,puVar4[1],puVar4[2],puVar4[3],
           puVar4[4],puVar4[5],*puVar5,puVar5[1],puVar5[2],puVar5[3],puVar5[4],puVar5[5],puVar5[6],
           puVar5[7],puVar5[8],puVar5[9],puVar5[10],puVar5[0xb],puVar5[0xc],puVar5[0xd],puVar5[0xe],
           puVar5[0xf]);
  }
  iVar2 = _rtw_memcmp(*param_3,&local_1e,6);
  if (iVar2 == 1) {
    uVar3 = 0xffffffea;
  }
  else {
    FUN_0007b220(param_2,*param_3,param_3[1]);
    if (cVar1 == '\x04') {
      uVar3 = 0;
      if (*(char *)(iVar6 + 0x1e57) == '\0') {
        if (rtw_drv_log_level != 0) {
          printk("%s%sRTW: SAE: auth success, start assoc\n",&_LC1,&_LC1);
        }
        start_clnt_assoc(iVar6);
        uVar3 = 0;
      }
    }
    else {
      uVar3 = 0;
    }
  }
  return uVar3;
}
