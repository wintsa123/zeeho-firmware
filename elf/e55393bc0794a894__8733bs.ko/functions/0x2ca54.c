// 功能：实现 rtw_is_cac_reset_needed：清理、释放相关资源或注销对象；调用 rtw_chbw_to_freq_range、printk、warn_slowpath_null、rtw_chset_is_dfs_range，使用字符串 "%s%sRTW: ERROR request detection range ch:%u,…"，并访问全局量 LAB_0002ca70，根据条件分支处理。
// 名称：rtw_is_cac_reset_needed
// 地址：0x2ca54
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

uint rtw_is_cac_reset_needed(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_1c;

  uVar3 = (uint)*(byte *)(param_1 + 0x48e);
  uVar2 = uVar3;
  if (uVar3 == 0) {
    if (*(char *)(param_1 + 0x48f) == '\0') {
      uVar2 = 1;
    }
    else {
      iVar1 = rtw_chbw_to_freq_range(param_2,param_3,param_4,&local_24,&local_28);
      if (iVar1 == 0) {
        if (1 < rtw_drv_log_level) {
          printk("%s%sRTW: ERROR request detection range ch:%u, bw:%u, offset:%u\n",&_LC1,&_LC1,
                 param_2,param_3,param_4);
        }
        warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/core/rtw_mlme_ext.c",0x2f3);
      }
      iVar1 = rtw_chbw_to_freq_range
                        (*(undefined1 *)(param_1 + 0x48f),*(undefined1 *)(param_1 + 0x490),
                         *(undefined1 *)(param_1 + 0x491),&local_1c,&local_20);
      if (iVar1 == 0) {
        if (1 < rtw_drv_log_level) {
          printk("%s%sRTW: ERROR cur detection range ch:%u, bw:%u, offset:%u\n",&_LC1,&_LC1,
                 *(undefined1 *)(param_1 + 0x48f),*(undefined1 *)(param_1 + 0x490),
                 *(undefined1 *)(param_1 + 0x491));
        }
        warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/core/rtw_mlme_ext.c",0x2f8);
      }
      if ((local_24 <= local_28) || (local_1c <= local_20)) {
        if (1 < rtw_drv_log_level) {
          printk("%s%sRTW: ERROR hi:%u, lo:%u, cur_hi:%u, cur_lo:%u\n",&_LC1,&_LC1,local_24,local_28
                 ,local_1c,local_20);
        }
        warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/core/rtw_mlme_ext.c",0x2fd);
      }
      if ((local_1c < local_24) || (local_28 < local_20)) {
        if (local_20 < local_24) {
          if (local_28 < local_1c) {
            if (local_20 < local_28 || local_24 < local_1c) {
              if (local_28 < local_20) {
                uVar2 = rtw_chset_is_dfs_range(param_1 + 0x1c);
                if (uVar2 != 0) goto LAB_0002ca70;
              }
              if (local_1c < local_24) {
                uVar2 = rtw_chset_is_dfs_range(param_1 + 0x1c);
              }
              else {
                uVar2 = 0;
              }
            }
            else if (((local_24 == local_1c) ||
                     (uVar2 = rtw_chset_is_dfs_range(param_1 + 0x1c,local_24,local_1c), uVar2 == 0))
                    && (uVar2 = uVar3, local_28 != local_20)) {
              uVar2 = rtw_chset_is_dfs_range(param_1 + 0x1c);
            }
          }
          else {
            uVar2 = 1;
          }
        }
        else {
          uVar2 = 1;
        }
      }
    }
  }
LAB_0002ca70:
  return uVar2;
}
