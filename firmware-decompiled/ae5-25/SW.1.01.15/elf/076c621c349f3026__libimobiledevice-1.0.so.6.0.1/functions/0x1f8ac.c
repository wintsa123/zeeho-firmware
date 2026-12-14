// 功能：实现 restored_query_type：查询、读取或获取所需数据；调用 plist_new_dict、FUN_0001f7e8、plist_new_string、plist_dict_set_item、restored_send，使用字符串 "QueryType"，并访问全局量 DAT_00024978，根据条件分支处理。
// 名称：restored_query_type
// 地址：0x1f8ac
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

void * restored_query_type(int param_1,undefined4 *param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  void *pvVar3;
  int iVar4;
  int iVar5;
  undefined4 local_20;
  void *local_1c;

  if (param_1 == 0) {
    pvVar3 = (void *)0xffffffff;
  }
  else {
    local_20 = plist_new_dict();
    FUN_0001f7e8(local_20,*(undefined4 *)(param_1 + 8));
    uVar1 = local_20;
    uVar2 = plist_new_string("QueryType");
    plist_dict_set_item(uVar1,"Request",uVar2);
    restored_send(param_1,local_20);
    plist_free(local_20);
    local_20 = 0;
    pvVar3 = (void *)restored_receive(param_1,&local_20);
    if (pvVar3 == (void *)0x0) {
      iVar4 = plist_dict_get_item(local_20,&DAT_00024978);
      if ((iVar4 == 0) || (iVar5 = plist_get_node_type(), iVar5 != 3)) {
        pvVar3 = (void *)0xffffff00;
        plist_free(local_20);
      }
      else {
        *(undefined4 *)(param_1 + 0xc) = local_20;
        local_1c = pvVar3;
        plist_get_string_val(iVar4,&local_1c);
        if (param_2 == (undefined4 *)0x0) {
          free(local_1c);
        }
        else {
          *param_2 = local_1c;
        }
        if (param_3 != 0) {
          iVar4 = plist_dict_get_item(local_20,"RestoreProtocolVersion");
          if ((iVar4 != 0) && (iVar5 = plist_get_node_type(), iVar5 == 1)) {
            plist_get_uint_val(iVar4,param_3);
            return (void *)0x0;
          }
          pvVar3 = (void *)0xffffff00;
        }
      }
    }
  }
  return pvVar3;
}
