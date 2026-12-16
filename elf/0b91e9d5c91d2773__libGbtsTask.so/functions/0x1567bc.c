// 功能：实现 CsrBtMapcSetNotificationFilterReqHandler：设置、写入或发送数据；调用 CsrBtObexUtilAddApplicationParametersHeaderField、ObexUtilPutRequestEx、__stack_chk_fail，使用字符串 "x-bt/MAP-notification-filter"，并访问全局量 DAT_00153429，根据条件分支处理。
// 名称：CsrBtMapcSetNotificationFilterReqHandler
// 地址：0x1567bc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtMapcSetNotificationFilterReqHandler(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 local_34;
  undefined1 local_30;
  undefined1 local_2f;
  undefined1 local_2e;
  undefined1 local_2d;
  undefined4 local_2c;
  undefined2 local_28;
  int local_24;

  uVar1 = *(undefined4 *)(param_2 + 4);
  local_24 = __stack_chk_guard;
  local_2c = 0x150d;
  local_2d = (undefined1)uVar1;
  local_30 = (undefined1)((uint)uVar1 >> 0x18);
  local_28 = 0;
  local_2f = (undefined1)((uint)uVar1 >> 0x10);
  local_2e = (undefined1)((uint)uVar1 >> 8);
  local_34 = 0;
  uVar1 = CsrBtObexUtilAddApplicationParametersHeaderField(&local_34,0,0x25,4,&local_30);
  ObexUtilPutRequestEx
            (*(undefined4 *)(param_1 + 0x28),&local_2c,0,"x-bt/MAP-notification-filter",0,0,uVar1,
             &local_34,0,0,&DAT_00153429,&DAT_00154041);
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
