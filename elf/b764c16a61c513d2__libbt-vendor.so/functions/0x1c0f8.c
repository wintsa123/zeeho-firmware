// 功能：实现 rtk_add_le_profile：设置、写入或发送数据；调用 FUN_0001b100、find_connection_by_handle、update_profile_connection，使用字符串 "rtk_add_le_profile, handle is %x, profile_map…"，根据条件分支处理。
// 名称：rtk_add_le_profile
// 地址：0x1c0f8
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

void rtk_add_le_profile(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  int iVar1;

  FUN_0001b100("rtk_add_le_profile, handle is %x, profile_map is %x");
  iVar1 = find_connection_by_handle(rtk_prof,param_2);
  if (iVar1 != 0) {
    if ((param_3 & 3) != 0) {
      update_profile_connection(iVar1,5,1);
    }
    if ((int)(param_3 << 0x1d) < 0) {
      update_profile_connection(iVar1,6,1,param_4);
      return;
    }
  }
  return;
}
