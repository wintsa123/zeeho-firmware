// 功能：实现 restored_goodbye：处理相关业务逻辑；调用 plist_new_dict、FUN_00023764、plist_new_string、plist_dict_set_item、debug_info_real，使用字符串 "Goodbye"，并访问全局量 LAB_00023b5c，根据条件分支处理。
// 名称：restored_goodbye
// 地址：0x23a68
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

undefined4 restored_goodbye(char *param_1,undefined4 param_2,int param_3,char *param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  char *__s1;
  int local_20;
  char *local_1c;

  if (param_1 == (char *)0x0) {
    return 0xffffffff;
  }
  pcVar4 = param_1;
  local_20 = param_3;
  local_1c = param_4;
  local_20 = plist_new_dict();
  FUN_00023764(local_20,*(undefined4 *)(param_1 + 8));
  iVar2 = local_20;
  uVar1 = plist_new_string("Goodbye");
  plist_dict_set_item(iVar2,"Request",uVar1);
  debug_info_real("restored_goodbye","src/restore.c",0x15c,"called",pcVar4,param_2);
  restored_send(param_1,local_20);
  plist_free(local_20);
  local_20 = 0;
  uVar1 = restored_receive(param_1,&local_20);
  if (local_20 == 0) {
    debug_info_real("restored_goodbye","src/restore.c",0x164,"did not get goodbye response back");
    return 0xfffffffd;
  }
  iVar2 = plist_dict_get_item(local_20,"Result");
  if ((iVar2 == 0) || (iVar3 = plist_get_node_type(), iVar3 != 3)) goto LAB_00023b5c;
  local_1c = (char *)0x0;
  plist_get_string_val(iVar2,&local_1c);
  __s1 = local_1c;
  if (local_1c == (char *)0x0) {
LAB_00023b38:
    iVar2 = -1;
  }
  else {
    iVar3 = strcmp(local_1c,"Success");
    iVar2 = 0;
    if (iVar3 != 0) {
      iVar2 = strcmp(__s1,"Failure");
      if (iVar2 != 0) {
        debug_info_real("restored_check_result","src/restore.c",0x44,
                        "ERROR: unknown result value \'%s\'",__s1);
        pcVar4 = __s1;
        goto LAB_00023b38;
      }
      iVar2 = 1;
    }
  }
  if (local_1c != (char *)0x0) {
    free(local_1c);
  }
  if (iVar2 == 0) {
    debug_info_real("restored_goodbye","src/restore.c",0x169,"success",pcVar4);
    uVar1 = 0;
  }
LAB_00023b5c:
  plist_free(local_20);
  return uVar1;
}
