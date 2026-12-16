// 功能：实现 rtk_delete_le_profile：清理、释放相关资源或注销对象；调用 FUN_0001b100、pthread_mutex_lock、find_connection_by_handle、update_profile_connection、pthread_mutex_unlock，使用字符串 "rtk_delete_le_profile, handle is %x, profile_…"，根据条件分支处理。
// 名称：rtk_delete_le_profile
// 地址：0x1c14c
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

void rtk_delete_le_profile(undefined4 param_1,undefined4 param_2,uint param_3)

{
  int iVar1;

  FUN_0001b100("rtk_delete_le_profile, handle is %x, profile_map is %x");
  pthread_mutex_lock((pthread_mutex_t *)(rtk_prof + 0x1c));
  iVar1 = find_connection_by_handle(rtk_prof,param_2);
  if (iVar1 != 0) {
    if ((param_3 & 3) != 0) {
      update_profile_connection(iVar1,5,0);
    }
    if ((int)(param_3 << 0x1d) < 0) {
      update_profile_connection(iVar1,6,0);
    }
  }
  pthread_mutex_unlock((pthread_mutex_t *)(rtk_prof + 0x1c));
  return;
}
