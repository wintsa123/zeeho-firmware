// 功能：实现 mobilesync_start：初始化、分配或创建对象并建立所需关联；调用 plist_new_array、plist_new_string、plist_array_append_item、plist_new_uint、mobilesync_send，使用字符串 "SDMessageSyncDataClassWithDevice"，并访问全局量 DAT_00025534，根据条件分支处理。
// 名称：mobilesync_start
// 地址：0x1db20
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

int mobilesync_start(int param_1,char *param_2,undefined4 *param_3,undefined4 param_4,
                    undefined4 param_5,undefined4 param_6,undefined4 *param_7,int param_8,
                    undefined4 *param_9)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined *puVar3;
  char *pcVar4;
  int iVar5;
  char *__s1;
  char *local_24;
  char *local_20;
  char *local_1c [2];

  if ((param_1 == 0) || (*(int *)(param_1 + 8) != 0)) {
    return -1;
  }
  local_24 = (char *)(uint)(param_3 == (undefined4 *)0x0);
  if (param_2 == (char *)0x0) {
    local_24 = (char *)0x1;
  }
  if (local_24 != (char *)0x0) {
    return -1;
  }
  if (param_3[1] == 0) {
    return -1;
  }
  *param_9 = 0;
  local_20 = local_24;
  local_1c[0] = local_24;
  pcVar1 = (char *)plist_new_array();
  local_1c[0] = pcVar1;
  uVar2 = plist_new_string("SDMessageSyncDataClassWithDevice");
  plist_array_append_item(pcVar1,uVar2);
  pcVar1 = local_1c[0];
  uVar2 = plist_new_string(param_2);
  plist_array_append_item(pcVar1,uVar2);
  pcVar1 = local_1c[0];
  puVar3 = (undefined *)*param_3;
  if (puVar3 == (undefined *)0x0) {
    puVar3 = &DAT_00025534;
  }
  uVar2 = plist_new_string(puVar3);
  plist_array_append_item(pcVar1,uVar2);
  pcVar1 = local_1c[0];
  uVar2 = plist_new_string(param_3[1]);
  plist_array_append_item(pcVar1,uVar2);
  pcVar1 = local_1c[0];
  uVar2 = plist_new_uint(param_5,param_6);
  plist_array_append_item(pcVar1,uVar2);
  pcVar1 = local_1c[0];
  uVar2 = plist_new_string("___EmptyParameterString___");
  plist_array_append_item(pcVar1,uVar2);
  pcVar1 = (char *)mobilesync_send(param_1,local_1c[0]);
  if (pcVar1 == (char *)0x0) {
    plist_free(local_1c[0]);
    local_1c[0] = pcVar1;
    pcVar1 = (char *)mobilesync_receive(param_1,local_1c);
    if (pcVar1 != (char *)0x0) goto LAB_0001dbda;
    iVar5 = plist_array_get_item(local_1c[0],0);
    if (iVar5 == 0) {
LAB_0001dca8:
      pcVar1 = (char *)0xfffffffe;
      goto LAB_0001dbda;
    }
    plist_get_string_val(iVar5,&local_24);
    pcVar4 = local_24;
    if (local_24 == (char *)0x0) {
      pcVar1 = (char *)0xfffffffe;
      __s1 = local_20;
      if (local_20 == (char *)0x0) goto LAB_0001dbf4;
LAB_0001dcce:
      pcVar1 = (char *)0xfffffffe;
      goto LAB_0001dbde;
    }
    iVar5 = strcmp(local_24,"SDMessageRefuseToSyncDataClassWithComputer");
    if (iVar5 == 0) {
      uVar2 = plist_array_get_item(local_1c[0],2);
      plist_get_string_val(uVar2,param_9);
      pcVar1 = (char *)0xfffffff9;
      goto LAB_0001dbda;
    }
    iVar5 = strcmp(pcVar4,"SDMessageCancelSession");
    if (iVar5 == 0) {
      uVar2 = plist_array_get_item(local_1c[0],2);
      plist_get_string_val(uVar2,param_9);
      pcVar1 = (char *)0xfffffff8;
      goto LAB_0001dbda;
    }
    if (param_7 != (undefined4 *)0x0) {
      iVar5 = plist_array_get_item(local_1c[0],4);
      if (iVar5 == 0) goto LAB_0001dca8;
      plist_get_string_val(iVar5,&local_20);
      __s1 = local_20;
      if (local_20 != (char *)0x0) {
        iVar5 = strcmp(local_20,"SDSyncTypeFast");
        if (iVar5 == 0) {
          *param_7 = 0;
        }
        else {
          iVar5 = strcmp(__s1,"SDSyncTypeSlow");
          if (iVar5 == 0) {
            *param_7 = 1;
          }
          else {
            iVar5 = strcmp(__s1,"SDSyncTypeReset");
            if (iVar5 != 0) goto LAB_0001dcce;
            *param_7 = 2;
          }
        }
        if (param_8 == 0) goto LAB_0001dbde;
        goto LAB_0001dc90;
      }
      pcVar1 = (char *)0xfffffffe;
      goto LAB_0001dbe8;
    }
    if (param_8 != 0) {
LAB_0001dc90:
      iVar5 = plist_array_get_item(local_1c[0],5);
      if (iVar5 == 0) goto LAB_0001dca8;
      plist_get_uint_val(iVar5,param_8);
      goto LAB_0001dbda;
    }
    __s1 = local_20;
    if (local_20 != (char *)0x0) goto LAB_0001dbde;
  }
  else {
LAB_0001dbda:
    __s1 = local_20;
    if (local_20 != (char *)0x0) {
LAB_0001dbde:
      free(__s1);
      local_20 = (char *)0x0;
    }
LAB_0001dbe8:
    pcVar4 = local_24;
    if (local_24 == (char *)0x0) goto LAB_0001dbf4;
  }
  free(pcVar4);
  local_24 = (char *)0x0;
LAB_0001dbf4:
  if (local_1c[0] != (char *)0x0) {
    plist_free();
  }
  pcVar4 = strdup(param_2);
  *(undefined4 *)(param_1 + 4) = 0;
  *(char **)(param_1 + 8) = pcVar4;
  return (int)pcVar1;
}
