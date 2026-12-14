// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 plist_new_dict、plist_new_string、plist_dict_set_item、companion_proxy_send、plist_free，使用字符串 "StartListeningForDevices"，并访问全局量 DAT_000266a0，根据条件分支处理。
// 名称：FUN_000218f8
// 地址：0x218f8
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000218f8(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int local_1c;

  piVar5 = (int *)*param_1;
  uVar1 = plist_new_dict();
  uVar2 = plist_new_string("StartListeningForDevices");
  plist_dict_set_item(uVar1,"Command",uVar2);
  iVar3 = companion_proxy_send(piVar5,uVar1);
  plist_free(uVar1);
  if (iVar3 != 0) {
    free(param_1);
    piVar5[1] = 0;
    return 0;
  }
  if (piVar5 != (int *)0x0) {
    while (*piVar5 != 0) {
      local_1c = iVar3;
      iVar4 = property_list_service_receive_plist_with_timeout(*piVar5,&local_1c,1000);
      if ((6 < iVar4 + 6U) ||
         (*(int *)(&DAT_000266a0 + (iVar4 + 6U) * 4) != 0 &&
          *(int *)(&DAT_000266a0 + (iVar4 + 6U) * 4) != -6)) break;
      if (local_1c != 0) {
        (*(code *)param_1[1])(local_1c,param_1[2]);
      }
      plist_free(local_1c);
    }
  }
  piVar5[1] = 0;
  free(param_1);
  return 0;
}
