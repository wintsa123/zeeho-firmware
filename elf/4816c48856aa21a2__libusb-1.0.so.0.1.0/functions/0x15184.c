// 功能：实现 libusb_get_config_descriptor_by_value：查询、读取或获取所需数据；调用 block、FUN_00019a38、FUN_00014714，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：libusb_get_config_descriptor_by_value
// 地址：0x15184
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000151bc) */
/* WARNING: Removing unreachable block (ram,0x000151c6) */
/* WARNING: Removing unreachable block (ram,0x000151cc) */
/* WARNING: Removing unreachable block (ram,0x000151da) */

int libusb_get_config_descriptor_by_value(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_18;
  undefined4 local_14;

  local_14 = 0;
  iVar1 = FUN_00019a38(param_1,param_2,&local_14,&local_18);
  if (iVar1 < 0) {
    return iVar1;
  }
  iVar1 = FUN_00014714(*(undefined4 *)(param_1 + 0x1c),local_14,iVar1,local_18,param_3);
  return iVar1;
}
