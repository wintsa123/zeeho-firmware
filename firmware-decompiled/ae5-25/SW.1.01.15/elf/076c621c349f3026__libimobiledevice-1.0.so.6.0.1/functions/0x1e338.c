// 功能：实现 mobilesync_remap_identifiers：处理相关业务逻辑；调用 mobilesync_receive、plist_array_get_item、plist_get_string_val、strcmp、free，使用字符串 "SDMessageCancelSession"，并访问全局量 LAB_0001e362，根据条件分支处理。
// 名称：mobilesync_remap_identifiers
// 地址：0x1e338
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

void * mobilesync_remap_identifiers(int param_1,undefined4 *param_2)

{
  void *pvVar1;
  int iVar2;
  undefined4 uVar3;
  char *__s1;
  int local_1c;
  char *local_18;
  void *local_14;

  if ((param_1 == 0) || (*(int *)(param_1 + 8) == 0)) {
    return (void *)0xffffffff;
  }
  if (*(int *)(param_1 + 4) == 0) {
    return (void *)0xfffffff7;
  }
  local_1c = 0;
  local_18 = (char *)0x0;
  pvVar1 = (void *)mobilesync_receive(param_1,&local_1c);
  __s1 = local_18;
  if (pvVar1 == (void *)0x0) {
    iVar2 = plist_array_get_item(local_1c,0);
    if (iVar2 == 0) {
      pvVar1 = (void *)0xfffffffe;
      __s1 = local_18;
      goto joined_r0x0001e3dc;
    }
    plist_get_string_val(iVar2,&local_18);
    __s1 = local_18;
    if (local_18 == (char *)0x0) {
      pvVar1 = (void *)0xfffffffe;
      goto LAB_0001e362;
    }
    iVar2 = strcmp(local_18,"SDMessageCancelSession");
    if (iVar2 == 0) {
      local_14 = pvVar1;
      uVar3 = plist_array_get_item(local_1c,2);
      pvVar1 = (void *)0xfffffff8;
      plist_get_string_val(uVar3,&local_14);
      free(local_14);
      __s1 = local_18;
      goto joined_r0x0001e3dc;
    }
    iVar2 = strcmp(__s1,"SDMessageRemapRecordIdentifiers");
    if (iVar2 == 0) {
      pvVar1 = (void *)0x0;
      if (param_2 != (undefined4 *)0x0) {
        uVar3 = plist_array_get_item(local_1c,2);
        iVar2 = plist_get_node_type();
        if (iVar2 == 5) {
          uVar3 = plist_copy(uVar3);
          *param_2 = uVar3;
          __s1 = local_18;
        }
        else {
          *param_2 = 0;
          __s1 = local_18;
        }
        goto joined_r0x0001e3dc;
      }
    }
    else {
      pvVar1 = (void *)0xfffffffe;
    }
  }
  else {
joined_r0x0001e3dc:
    local_18 = __s1;
    if (__s1 == (char *)0x0) goto LAB_0001e362;
  }
  free(__s1);
  local_18 = (char *)0x0;
LAB_0001e362:
  if (local_1c != 0) {
    plist_free();
  }
  return pvVar1;
}
