// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrBtObexUtilAddApplicationParametersHeaderField、ObexUtilPutRequestEx，使用字符串 "BtObexMapcNotificationPutReqSend:%d"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：FUN_0015413c
// 地址：0x15413c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0015413c(undefined1 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_2c;
  undefined1 local_28 [4];
  undefined4 local_24;
  undefined2 local_20;
  int local_1c;

  local_2c = 0;
  local_1c = __stack_chk_guard;
  local_24 = 0x150d;
  local_20 = 0;
  iVar1 = ap_is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,&DAT_002fd634,"BtObexMapcNotificationPutReqSend:%d",*param_1);
  }
  local_28[0] = *param_1;
  uVar2 = CsrBtObexUtilAddApplicationParametersHeaderField(&local_2c,0,0xe,1,local_28);
  ObexUtilPutRequestEx
            (*param_2,&local_24,0,"x-bt/MAP-NotificationRegistration",0,0,uVar2,&local_2c,0,0,
             &DAT_00153429,0x1537a9);
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
