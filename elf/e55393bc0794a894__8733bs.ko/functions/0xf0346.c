// 功能：实现 halrf_dpk_enable_disable：清理、释放相关资源或注销对象；调用 odm_acquire_spin_lock、odm_release_spin_lock、printk，使用字符串 "%s%sRTW: [RF] == Return the DPK CMD, because …"，根据条件分支处理，读写参数对象字段。
// 名称：halrf_dpk_enable_disable
// 地址：0xf0346
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void halrf_dpk_enable_disable(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if ((*(uint *)(param_1 + 0x2784) & 8) != 0) {
    if (*(char *)(param_1 + 0x27b0) == '\0') {
      odm_acquire_spin_lock(param_1,0x26,param_3,0,param_4);
      *(undefined1 *)(param_1 + 0x27b0) = 1;
      odm_release_spin_lock(param_1,0x26);
      odm_acquire_spin_lock(param_1,0x26);
      *(undefined1 *)(param_1 + 0x27b0) = 0;
      odm_release_spin_lock(param_1,0x26);
    }
    else if (((*(uint *)(param_1 + 0x27c8) & 8) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [RF] == Return the DPK CMD, because RFKs in Progress ==\n",&_LC38,&_LC38);
    }
  }
  return;
}
