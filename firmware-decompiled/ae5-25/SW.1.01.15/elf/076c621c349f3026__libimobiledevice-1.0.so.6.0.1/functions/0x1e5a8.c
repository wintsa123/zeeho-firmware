// 功能：功能未能确认；可见对 plist_dict_get_item、plist_get_string_val 的调用。
// 名称：FUN_0001e5a8
// 地址：0x1e5a8
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

char * FUN_0001e5a8(int *param_1,char *param_2,int *param_3)

{
  char *__ptr;
  int iVar1;
  char *pcVar2;
  int local_20;
  char *local_1c [2];

  if ((param_1 == (int *)0x0) || (iVar1 = *param_1, iVar1 == 0)) {
    pcVar2 = (char *)0xffffffff;
  }
  else {
    if (param_3 != (int *)0x0) {
      *param_3 = 0;
      iVar1 = *param_1;
    }
    local_20 = 0;
    pcVar2 = (char *)FUN_00018de4(iVar1,&local_20);
    if (pcVar2 + 6 < (char *)0x7) {
      if (pcVar2 == (char *)0x0) {
        iVar1 = plist_dict_get_item(local_20,"BackupMessageTypeKey");
        if (iVar1 == 0) {
          pcVar2 = (char *)0xfffffffe;
        }
        else {
          local_1c[0] = pcVar2;
          plist_get_string_val(iVar1,local_1c);
          __ptr = local_1c[0];
          pcVar2 = (char *)0xfffffff9;
          if (local_1c[0] != (char *)0x0) {
            iVar1 = strcmp(local_1c[0],param_2);
            pcVar2 = (char *)0x0;
            if (iVar1 != 0) {
              pcVar2 = (char *)0xfffffff9;
            }
            free(__ptr);
          }
          if (param_3 != (int *)0x0) {
            *param_3 = local_20;
            return pcVar2;
          }
        }
      }
    }
    else {
      pcVar2 = (char *)0xffffff00;
    }
    if (local_20 != 0) {
      plist_free();
    }
  }
  return pcVar2;
}
