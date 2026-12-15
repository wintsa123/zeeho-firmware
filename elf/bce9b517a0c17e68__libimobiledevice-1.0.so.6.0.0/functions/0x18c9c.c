// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 property_list_service_receive_plist、FUN_00018880、strcmp、plist_array_get_size、plist_array_get_item，使用字符串 "DLMessageProcessMessage"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00018c9c
// 地址：0x18c9c
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

char * FUN_00018c9c(int *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  char *__ptr;
  uint local_18;
  char *local_14;

  if (param_1 != (int *)0x0) {
    local_18 = (uint)(param_2 == (undefined4 *)0x0);
    if (*param_1 == 0) {
      local_18 = 1;
    }
    if (local_18 == 0) {
      local_14 = (char *)property_list_service_receive_plist(*param_1,&local_18);
      if ((char *)0x5 < local_14 + 5) {
        return (char *)0xffffff00;
      }
      if (local_14 != (char *)0x0) {
        return local_14;
      }
      FUN_00018880(local_18,&local_14);
      __ptr = local_14;
      pcVar3 = (char *)0xfffffffe;
      if (local_14 != (char *)0x0) {
        iVar1 = strcmp(local_14,"DLMessageProcessMessage");
        if (iVar1 == 0) {
          iVar1 = plist_array_get_size(local_18);
          if (iVar1 == 2) {
            iVar1 = plist_array_get_item(local_18,1);
            if (iVar1 == 0) {
              *param_2 = 0;
              pcVar3 = (char *)0xfffffffe;
            }
            else {
              uVar2 = plist_copy();
              *param_2 = uVar2;
              pcVar3 = (char *)0x0;
            }
          }
          else {
            pcVar3 = (char *)0xfffffffe;
          }
          __ptr = local_14;
          if (local_14 == (char *)0x0) goto joined_r0x00018d06;
        }
        else {
          pcVar3 = (char *)0xfffffffe;
        }
        free(__ptr);
      }
joined_r0x00018d06:
      if (local_18 == 0) {
        return pcVar3;
      }
      plist_free();
      return pcVar3;
    }
  }
  return (char *)0xffffffff;
}
