// 功能：实现 mobilesync_actions_add：设置、写入或发送数据；调用 strdup、strcmp、plist_new_array、plist_new_string、plist_array_append_item，使用字符串 "SyncDeviceLinkEntityNamesKey"，根据条件分支处理，包含循环遍历。
// 名称：mobilesync_actions_add
// 地址：0x1e3a0
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

void mobilesync_actions_add(int param_1,char *param_2,uint param_3,undefined4 param_4)

{
  char *__s1;
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint *puVar4;
  uint *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar8;
  undefined4 *puVar7;
  uint uVar9;
  uint uStack_8;
  undefined4 local_4;

  if (param_1 != 0) {
    puVar5 = &uStack_8;
    local_4 = param_4;
    uStack_8 = param_3;
    while (param_2 != (char *)0x0) {
      __s1 = strdup(param_2);
      iVar1 = strcmp(__s1,"SyncDeviceLinkEntityNamesKey");
      if (iVar1 == 0) {
        uVar9 = puVar5[1];
        puVar4 = puVar5 + 2;
        puVar6 = (undefined4 *)*puVar5;
        uVar2 = plist_new_array();
        if (0 < (int)uVar9) {
          puVar7 = puVar6;
          do {
            puVar8 = puVar7 + 1;
            uVar3 = plist_new_string(*puVar7);
            plist_array_append_item(uVar2,uVar3);
            puVar7 = puVar8;
          } while (puVar8 != puVar6 + uVar9);
        }
        plist_dict_set_item(param_1,__s1,uVar2);
      }
      else {
        iVar1 = strcmp(__s1,"SyncDeviceLinkAllRecordsOfPulledEntityTypeSentKey");
        puVar4 = puVar5;
        if (iVar1 == 0) {
          puVar4 = puVar5 + 1;
          uVar2 = plist_new_bool(*puVar5 & 0xff);
          plist_dict_set_item(param_1,__s1,uVar2);
        }
      }
      puVar5 = puVar4 + 1;
      free(__s1);
      param_2 = (char *)*puVar4;
    }
  }
  return;
}
