// 功能：实现 cancelDmMsg：处理相关业务逻辑；调用 CsrMessageQueuePop、__stack_chk_fail、CsrMessageQueuePush、ap_is_log_enable、get_log_level，使用字符串 "MessageQueuePop free BT_CM_READ_REMOTE_NAME_R…"，并访问全局量 LAB_0019fd44，根据条件分支处理。
// 名称：cancelDmMsg
// 地址：0x19fcdc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void cancelDmMsg(int param_1,uint param_2,uint param_3,undefined4 param_4,undefined4 param_5)

{
  ushort *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 local_48;
  undefined4 uStack_44;
  short local_3e;
  ushort *local_3c;
  undefined4 local_38;
  int local_34;

  iVar4 = 0;
  uStack_44 = param_5;
  local_38 = 0;
  local_34 = __stack_chk_guard;
  local_48 = param_4;
LAB_0019fd44:
  do {
    iVar3 = CsrMessageQueuePop(param_1 + 0x34,&local_3e,&local_3c);
    puVar1 = local_3c;
    while( true ) {
      iVar2 = __stack_chk_guard;
      if (iVar3 == 0) {
        *(undefined4 *)(param_1 + 0x34) = local_38;
        if (local_34 != iVar2) {
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail(iVar4);
        }
        return;
      }
      local_3c = puVar1;
      if ((((iVar4 != 0) || (local_3e != 0x104)) || (*puVar1 != param_2)) || (param_2 != 1)) {
        CsrMessageQueuePush(&local_38,local_3e,puVar1);
        goto LAB_0019fd44;
      }
      iVar3 = ap_is_log_enable();
      if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
        __android_log_print(4,&DAT_002fd634,"MessageQueuePop free BT_CM_READ_REMOTE_NAME_REQ");
      }
      if ((puVar1[1] == param_3) && (iVar3 = CsrBtBdAddrEq(puVar1 + 2,&local_48), iVar3 != 0))
      break;
      CsrMessageQueuePush(&local_38,local_3e,local_3c);
      iVar3 = CsrMessageQueuePop(param_1 + 0x34,&local_3e,&local_3c);
      puVar1 = local_3c;
    }
    iVar4 = 1;
    CsrPmemFree(local_3c);
  } while( true );
}
