// 功能：实现 rtw_ps_deny：处理相关业务逻辑；调用 _rtw_down_sema、printk、s、_rtw_up_sema，使用字符串 "%s%sRTW: %s(%s): [WARNING] Reason %d had been…"，根据条件分支处理，读写参数对象字段。
// 名称：rtw_ps_deny
// 地址：0x449b4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_ps_deny(int param_1,uint param_2)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x14);
  _rtw_down_sema(iVar1 + 0xb74);
  if (((*(uint *)(iVar1 + 0xbe4) >> (param_2 & 0xff) & 1) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: %s(%s): [WARNING] Reason %d had been set before!!\n",&_LC0,&_LC0,"rtw_ps_deny",
           *(undefined4 *)(param_1 + 0x46a4),param_2);
  }
  *(uint *)(iVar1 + 0xbe4) = *(uint *)(iVar1 + 0xbe4) | 1 << (param_2 & 0xff);
  _rtw_up_sema(iVar1 + 0xb74);
  return;
}
