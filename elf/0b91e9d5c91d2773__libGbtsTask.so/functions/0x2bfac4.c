// 功能：实现 default_setting_bt_en_node：处理相关业务逻辑；调用 cJSON_GetObjectItem、ap_is_log_enable、get_log_level、__android_log_print、strncpy，使用字符串 "bt_en_node"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：default_setting_bt_en_node
// 地址：0x2bfac4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void default_setting_bt_en_node(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = __stack_chk_guard;
  iVar2 = cJSON_GetObjectItem(g_default_seting_json,"bt_en_node");
  if (iVar2 == 0) {
    iVar2 = ap_is_log_enable();
    if ((iVar2 == 0) || (iVar2 = get_log_level(), iVar2 < 2)) {
      uVar3 = 0;
    }
    else {
      __android_log_print(4,&DAT_002fd634,"%s item is null","bt_en_node");
      uVar3 = 0;
    }
  }
  else {
    strncpy(&DAT_004863e0,*(char **)(iVar2 + 0x10),0x3f);
    uVar3 = *(undefined4 *)(iVar2 + 0x10);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
