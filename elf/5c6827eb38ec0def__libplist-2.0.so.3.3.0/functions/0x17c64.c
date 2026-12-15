// 功能：实现 plist_set_key_val：设置、写入或发送数据；调用 plist_get_parent、plist_dict_get_item、strlen、FUN_00016c54，根据条件分支处理。
// 名称：plist_set_key_val
// 地址：0x17c64
// 组件：libplist-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

void plist_set_key_val(undefined4 param_1,char *param_2)

{
  undefined4 uVar1;
  int iVar2;
  size_t sVar3;
  undefined4 extraout_r3;

  uVar1 = plist_get_parent();
  iVar2 = plist_dict_get_item(uVar1,param_2);
  if (iVar2 == 0) {
    sVar3 = strlen(param_2);
    FUN_00016c54(param_1,8,param_2,extraout_r3,sVar3,0);
    return;
  }
  return;
}
