// 功能：实现 instproxy_client_options_add：设置、写入或发送数据；调用 strdup、strcmp、plist_new_bool、plist_dict_set_item、plist_copy，使用字符串 "SkipUninstall"，并访问全局量 LAB_0001ce0c，根据条件分支处理。
// 名称：instproxy_client_options_add
// 地址：0x1cd50
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

void instproxy_client_options_add(int param_1,char *param_2,uint param_3,undefined4 param_4)

{
  char *__s1;
  int iVar1;
  undefined4 uVar2;
  uint *puVar3;
  uint *puVar4;
  uint local_8;
  undefined4 uStack_4;

  if (param_1 != 0) {
    puVar4 = &local_8;
    uStack_4 = param_4;
    local_8 = param_3;
    while (param_2 != (char *)0x0) {
      __s1 = strdup(param_2);
      iVar1 = strcmp(__s1,"SkipUninstall");
      if (iVar1 == 0) {
        uVar2 = plist_new_bool(*puVar4 & 0xff);
        plist_dict_set_item(param_1,__s1,uVar2);
      }
      else {
        iVar1 = strcmp(__s1,"ApplicationSINF");
        if (((iVar1 == 0) || (iVar1 = strcmp(__s1,"iTunesMetadata"), iVar1 == 0)) ||
           (iVar1 = strcmp(__s1,"ReturnAttributes"), iVar1 == 0)) {
          if (*puVar4 == 0) goto LAB_0001ce0c;
          uVar2 = plist_copy();
          plist_dict_set_item(param_1,__s1,uVar2);
        }
        else {
          if (*puVar4 == 0) {
LAB_0001ce0c:
            free(__s1);
            return;
          }
          uVar2 = plist_new_string();
          plist_dict_set_item(param_1,__s1,uVar2);
        }
      }
      puVar3 = puVar4 + 1;
      puVar4 = puVar4 + 2;
      free(__s1);
      param_2 = (char *)*puVar3;
    }
  }
  return;
}
