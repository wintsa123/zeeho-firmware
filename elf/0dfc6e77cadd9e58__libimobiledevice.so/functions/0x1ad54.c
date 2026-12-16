// 功能：实现 diagnostics_relay_query_ioregistry_entry：查询、读取或获取所需数据；调用 plist_new_dict、plist_new_string、plist_dict_set_item、FUN_0001a8d8、plist_free，使用字符串 "EntryName"，根据条件分支处理，读写参数对象字段。
// 名称：diagnostics_relay_query_ioregistry_entry
// 地址：0x1ad54
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

undefined4
diagnostics_relay_query_ioregistry_entry(int param_1,int param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int local_1c;

  if ((param_1 == 0) || (((param_2 == 0 && (param_3 == 0)) || (param_4 == (undefined4 *)0x0)))) {
    uVar2 = 0xffffffff;
  }
  else {
    local_1c = param_2;
    iVar1 = plist_new_dict();
    local_1c = iVar1;
    if (param_2 != 0) {
      uVar2 = plist_new_string(param_2);
      plist_dict_set_item(iVar1,"EntryName",uVar2);
    }
    iVar1 = local_1c;
    if (param_3 != 0) {
      uVar2 = plist_new_string(param_3);
      plist_dict_set_item(iVar1,"EntryClass",uVar2);
    }
    iVar1 = local_1c;
    uVar2 = plist_new_string("IORegistry");
    plist_dict_set_item(iVar1,"Request",uVar2);
    FUN_0001a8d8(param_1,local_1c);
    plist_free(local_1c);
    local_1c = 0;
    FUN_0001a994(param_1,&local_1c);
    if (local_1c == 0) {
      uVar2 = 0xfffffffe;
    }
    else {
      iVar1 = FUN_0001a8f4();
      if (iVar1 == 0) {
        iVar1 = plist_dict_get_item(local_1c,"Diagnostics");
        uVar2 = 0;
        if (iVar1 != 0) {
          uVar3 = plist_copy();
          *param_4 = uVar3;
        }
      }
      else if (iVar1 == 2) {
        uVar2 = 0xfffffffc;
      }
      else {
        uVar2 = 0xffffff00;
      }
      plist_free(local_1c);
    }
  }
  return uVar2;
}
