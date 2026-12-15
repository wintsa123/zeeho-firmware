// 功能：实现 CsrBtHfXStateHfCopsReqHandler：处理相关业务逻辑；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrBtHfAtCopsSetCommandSend、CsrBtHfAtCopsQuerySend，使用字符串 "GocBtHfXStateHfCopsReqHandler state:%d,linkty…"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtHfXStateHfCopsReqHandler
// 地址：0x17a778
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHfXStateHfCopsReqHandler(undefined2 *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined2 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;

  iVar2 = __stack_chk_guard;
  iVar6 = *(int *)(param_1 + 8);
  iVar3 = ap_is_log_enable();
  if ((iVar3 == 0) || (iVar3 = get_log_level(), iVar3 < 2)) {
    cVar1 = *(char *)(param_1 + 6);
  }
  else {
    __android_log_print(4,&DAT_002fd634,
                        "GocBtHfXStateHfCopsReqHandler state:%d,linktype:%d,forceResendingFormat:%d"
                        ,*(undefined1 *)(param_1 + 6),
                        *(undefined1 *)
                         (*(int *)(param_1 + 0x10) + *(int *)(param_1 + 0x14) * 0xe8 + 0xf),
                        *(undefined1 *)(iVar6 + 10));
    cVar1 = *(char *)(param_1 + 6);
  }
  iVar3 = __stack_chk_guard;
  if ((cVar1 == '\x01') &&
     (iVar5 = *(int *)(param_1 + 0x10) + *(int *)(param_1 + 0x14) * 0xe8,
     *(char *)(iVar5 + 0xf) == '\x01')) {
    if (*(char *)(iVar6 + 10) == '\0') {
      *(undefined4 *)(iVar5 + 0x1c) = 0xb;
    }
    else {
      CsrBtHfAtCopsSetCommandSend(param_1,*(undefined1 *)(iVar6 + 8),*(undefined1 *)(iVar6 + 9));
      iVar3 = __stack_chk_guard;
    }
    if (iVar2 == iVar3) {
      CsrBtHfAtCopsQuerySend(param_1);
      return;
    }
  }
  else {
    puVar4 = (undefined2 *)CsrPmemAlloc(0x10);
    iVar3 = __stack_chk_guard;
    uVar7 = *(undefined4 *)(iVar6 + 4);
    *puVar4 = 0x8010;
    *(undefined4 *)(puVar4 + 4) = 0;
    *(undefined4 *)(puVar4 + 2) = uVar7;
    puVar4[6] = 3;
    if (iVar2 == iVar3) {
      CsrSchedMessagePut(*param_1,0x10e);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
