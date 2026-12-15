// 功能：实现 np_set_notify_callback：设置、写入或发送数据；调用 FUN_00020988、debug_info_real、thread_join、thread_free、malloc，使用字符串 "np_set_notify_callback"，并访问全局量 LAB_00020ee0，根据条件分支处理。
// 名称：np_set_notify_callback
// 地址：0x20e64
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

undefined4 np_set_notify_callback(undefined4 *param_1,int param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;

  if (param_1 == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  puVar5 = param_1;
  iVar2 = param_2;
  uVar3 = param_3;
  FUN_00020988();
  if (param_1[7] != 0) {
    debug_info_real("np_set_notify_callback","src/notification_proxy.c",0x15c,
                    "callback already set, removing",puVar5,iVar2,uVar3);
    uVar4 = *param_1;
    *param_1 = 0;
    thread_join(param_1[7]);
    thread_free(param_1[7]);
    param_1[7] = 0;
    *param_1 = uVar4;
  }
  if (param_2 == 0) {
    debug_info_real("np_set_notify_callback","src/notification_proxy.c",0x171,"no callback set",
                    puVar5,iVar2,uVar3);
  }
  else {
    puVar1 = malloc(0xc);
    if (puVar1 != (undefined4 *)0x0) {
      puVar1[2] = param_3;
      *puVar1 = param_1;
      puVar1[1] = param_2;
      iVar2 = thread_new(param_1 + 7,np_notifier,puVar1,np_notifier,puVar5,np_notifier);
      uVar3 = 0;
      if (iVar2 == 0) goto LAB_00020ee0;
    }
  }
  uVar3 = 0xffffff00;
LAB_00020ee0:
  FUN_000209b4(param_1);
  return uVar3;
}
