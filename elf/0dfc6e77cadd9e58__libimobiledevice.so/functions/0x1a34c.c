// 功能：实现 instproxy_client_options_add：设置、写入或发送数据；调用 strdup、strcmp、plist_new_bool、plist_copy、free，使用字符串 "SkipUninstall"，并访问全局量 LAB_0001a3d0，根据条件分支处理。
// 名称：instproxy_client_options_add
// 地址：0x1a34c
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

void instproxy_client_options_add(int param_1,char *param_2,int param_3,undefined4 param_4)

{
  int *piVar1;
  char *__s1;
  int iVar2;
  undefined4 uVar3;
  int *local_34;
  int local_8;
  undefined4 local_4;

  if (param_1 != 0) {
    local_34 = &local_8;
    local_8 = param_3;
    local_4 = param_4;
    while (piVar1 = local_34, param_2 != (char *)0x0) {
      __s1 = strdup(param_2);
      iVar2 = strcmp(__s1,"SkipUninstall");
      if (iVar2 == 0) {
        uVar3 = plist_new_bool((char)*local_34);
      }
      else {
        iVar2 = strcmp(__s1,"ApplicationSINF");
        if (((iVar2 == 0) || (iVar2 = strcmp(__s1,"iTunesMetadata"), iVar2 == 0)) ||
           (iVar2 = strcmp(__s1,"ReturnAttributes"), iVar2 == 0)) {
          if (*local_34 == 0) goto LAB_0001a3d0;
          uVar3 = plist_copy();
        }
        else {
          if (*local_34 == 0) {
LAB_0001a3d0:
            free(__s1);
            return;
          }
          uVar3 = plist_new_string();
        }
      }
      local_34 = local_34 + 1;
      plist_dict_set_item(param_1,__s1,uVar3);
      free(__s1);
      param_2 = (char *)*local_34;
      local_34 = piVar1 + 2;
    }
  }
  return;
}
