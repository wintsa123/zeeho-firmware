// 功能：实现 lockdownd_get_device_name：查询、读取或获取所需数据；调用 lockdownd_get_value、plist_get_string_val、plist_free，使用字符串 "DeviceName"，根据条件分支处理，返回处理结果。
// 名称：lockdownd_get_device_name
// 地址：0x1f310
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

int lockdownd_get_device_name(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_14;
  undefined4 uStack_10;

  local_14 = 0;
  uStack_10 = param_3;
  iVar1 = lockdownd_get_value(param_1,0,"DeviceName",&local_14,param_1);
  if (iVar1 == 0) {
    plist_get_string_val(local_14,param_2);
    plist_free(local_14);
  }
  return iVar1;
}
