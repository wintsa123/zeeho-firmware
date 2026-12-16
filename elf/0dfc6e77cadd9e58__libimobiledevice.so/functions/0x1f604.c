// 功能：实现 lockdownd_start_session：初始化、分配或创建对象并建立所需关联；调用 lockdownd_stop_session、plist_new_dict、FUN_0001e19c、plist_new_string、plist_dict_set_item，使用字符串 "StartSession"，并访问全局量 DAT_00027314，根据条件分支处理。
// 名称：lockdownd_start_session
// 地址：0x1f604
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

int lockdownd_start_session(undefined4 *param_1,int param_2,undefined4 *param_3,uint *param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  uint uVar6;
  byte local_21;
  int local_20;
  void *local_1c;

  local_20 = 0;
  if (param_1[2] != 0) {
    lockdownd_stop_session();
  }
  local_20 = plist_new_dict();
  FUN_0001e19c(local_20,param_1[4]);
  iVar2 = local_20;
  uVar1 = plist_new_string("StartSession");
  plist_dict_set_item(iVar2,"Request",uVar1);
  iVar2 = local_20;
  if (param_2 != 0) {
    uVar1 = plist_new_string(param_2);
    plist_dict_set_item(iVar2,"HostID",uVar1);
  }
  local_1c = (void *)0x0;
  userpref_read_system_buid(&local_1c);
  iVar2 = local_20;
  if (local_1c != (void *)0x0) {
    uVar1 = plist_new_string();
    plist_dict_set_item(iVar2,"SystemBUID",uVar1);
    if (local_1c != (void *)0x0) {
      free(local_1c);
      local_1c = (void *)0x0;
    }
  }
  iVar2 = lockdownd_send(param_1,local_20);
  plist_free(local_20);
  local_20 = 0;
  if (iVar2 == 0) {
    lockdownd_receive(param_1,&local_20);
    if (local_20 == 0) {
      iVar2 = -3;
    }
    else {
      iVar2 = FUN_0001e4cc(local_20,"StartSession");
      if (iVar2 == 0) {
        local_21 = 0;
        iVar3 = plist_dict_get_item(local_20,"EnableSessionSSL");
        if ((iVar3 != 0) && (iVar4 = plist_get_node_type(), iVar4 == 0)) {
          plist_get_bool_val(iVar3,&local_21);
        }
        debug_info_real("lockdownd_start_session","src/lockdown.c",0x49c,"Session startup OK");
        if (param_4 != (uint *)0x0) {
          *param_4 = (uint)local_21;
        }
        iVar3 = plist_dict_get_item(local_20,"SessionID");
        if ((iVar3 != 0) && (iVar4 = plist_get_node_type(), iVar4 == 3)) {
          plist_get_string_val(iVar3,param_1 + 2);
        }
        if (param_1[2] == 0) {
          debug_info_real("lockdownd_start_session","src/lockdown.c",0x4ac,
                          "Failed to get SessionID!");
        }
        else {
          debug_info_real("lockdownd_start_session","src/lockdown.c",0x4a8,"SessionID: %s",
                          param_1[2]);
          if (param_3 != (undefined4 *)0x0) {
            pcVar5 = strdup((char *)param_1[2]);
            *param_3 = pcVar5;
          }
        }
        if (local_21 == 0) {
          pcVar5 = "false";
        }
        else {
          pcVar5 = "true";
        }
        debug_info_real("lockdownd_start_session","src/lockdown.c",0x4af,"Enable SSL Session: %s",
                        pcVar5);
        uVar6 = 0;
        if (local_21 != 0) {
          iVar2 = property_list_service_enable_ssl(*param_1);
          if (iVar2 + 5U < 6) {
            iVar2 = (int)(char)(&DAT_00027314)[iVar2];
          }
          else {
            iVar2 = -0x100;
          }
          uVar6 = (uint)(iVar2 == 0);
        }
        param_1[1] = uVar6;
      }
      plist_free(local_20);
    }
  }
  return iVar2;
}
