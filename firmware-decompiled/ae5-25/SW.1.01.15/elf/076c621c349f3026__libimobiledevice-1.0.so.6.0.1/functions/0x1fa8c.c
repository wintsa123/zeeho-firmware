// 功能：实现 restored_goodbye：处理相关业务逻辑；调用 plist_new_dict、FUN_0001f7e8、plist_new_string、plist_dict_set_item、restored_send，使用字符串 "Goodbye"，根据条件分支处理，读写参数对象字段。
// 名称：restored_goodbye
// 地址：0x1fa8c
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

undefined4 restored_goodbye(int param_1)

{
  char *__ptr;
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int local_18;
  char *local_14;

  if (param_1 == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    local_18 = plist_new_dict();
    FUN_0001f7e8(local_18,*(undefined4 *)(param_1 + 8));
    iVar2 = local_18;
    uVar1 = plist_new_string("Goodbye");
    plist_dict_set_item(iVar2,"Request",uVar1);
    restored_send(param_1,local_18);
    plist_free(local_18);
    local_18 = 0;
    uVar1 = restored_receive(param_1,&local_18);
    if (local_18 == 0) {
      uVar1 = 0xfffffffe;
    }
    else {
      iVar2 = plist_dict_get_item(local_18,"Result");
      if ((iVar2 != 0) && (iVar3 = plist_get_node_type(), iVar3 == 3)) {
        local_14 = (char *)0x0;
        plist_get_string_val(iVar2,&local_14);
        __ptr = local_14;
        if (local_14 != (char *)0x0) {
          iVar2 = strcmp(local_14,"Success");
          if (iVar2 == 0) {
            free(__ptr);
            uVar1 = 0;
          }
          else {
            free(__ptr);
          }
        }
      }
      plist_free(local_18);
    }
  }
  return uVar1;
}
