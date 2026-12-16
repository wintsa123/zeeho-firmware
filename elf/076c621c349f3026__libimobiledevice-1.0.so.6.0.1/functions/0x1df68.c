// 功能：实现 mobilesync_receive_changes：查询、读取或获取所需数据；调用 mobilesync_receive、plist_array_get_item、plist_get_string_val、strcmp、free，使用字符串 "SDMessageCancelSession"，并访问全局量 LAB_0001df9c，根据条件分支处理。
// 名称：mobilesync_receive_changes
// 地址：0x1df68
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

void * mobilesync_receive_changes(int param_1,undefined4 *param_2,int param_3,undefined4 *param_4)

{
  void *pvVar1;
  int iVar2;
  undefined4 uVar3;
  char local_25;
  int local_24;
  char *local_20;
  void *local_1c [2];

  if ((param_1 == 0) || (*(int *)(param_1 + 8) == 0)) {
    return (void *)0xffffffff;
  }
  local_24 = 0;
  local_20 = (char *)0x0;
  local_25 = '\0';
  pvVar1 = (void *)mobilesync_receive(param_1,&local_24);
  if (pvVar1 == (void *)0x0) {
    iVar2 = plist_array_get_item(local_24,0);
    if (iVar2 == 0) {
      pvVar1 = (void *)0xfffffffe;
    }
    else {
      plist_get_string_val(iVar2,&local_20);
      if (local_20 == (char *)0x0) {
        pvVar1 = (void *)0xfffffffe;
        goto LAB_0001df9c;
      }
      iVar2 = strcmp(local_20,"SDMessageCancelSession");
      if (iVar2 == 0) {
        local_1c[0] = pvVar1;
        uVar3 = plist_array_get_item(local_24,2);
        pvVar1 = (void *)0xfffffff8;
        plist_get_string_val(uVar3,local_1c);
        free(local_1c[0]);
      }
      else {
        if (param_2 != (undefined4 *)0x0) {
          plist_array_get_item(local_24,2);
          uVar3 = plist_copy();
          *param_2 = uVar3;
        }
        if (param_3 != 0) {
          uVar3 = plist_array_get_item(local_24,3);
          plist_get_bool_val(uVar3,&local_25);
          *(bool *)param_3 = local_25 == '\0';
        }
        if (param_4 != (undefined4 *)0x0) {
          uVar3 = plist_array_get_item(local_24,4);
          iVar2 = plist_get_node_type();
          if (iVar2 == 5) {
            uVar3 = plist_copy(uVar3);
            *param_4 = uVar3;
          }
          else {
            *param_4 = 0;
          }
        }
      }
    }
  }
  if (local_20 != (char *)0x0) {
    free(local_20);
    local_20 = (char *)0x0;
  }
LAB_0001df9c:
  if (local_24 != 0) {
    plist_free();
  }
  return pvVar1;
}
