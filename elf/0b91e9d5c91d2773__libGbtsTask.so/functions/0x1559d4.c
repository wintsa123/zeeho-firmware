// 功能：实现 CsrBtMapcPushMessageReqHandler：输出日志或调试信息；调用 CsrUtf82Ucs2ByteString、CsrBtObexUtilAddApplicationParametersHeaderField、strlen、CsrPmemFree、ObexUtilPutRequestEx，使用字符串 "x-bt/message"，并访问全局量 DAT_00153d11，根据条件分支处理。
// 名称：CsrBtMapcPushMessageReqHandler
// 地址：0x1559d4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtMapcPushMessageReqHandler(int param_1,int param_2)

{
  undefined4 uVar1;
  size_t sVar2;
  char *__s;
  undefined4 local_38;
  undefined4 local_34;
  undefined1 local_30 [4];
  undefined4 local_2c;
  undefined2 local_28;
  int local_24;

  local_38 = 0;
  local_24 = __stack_chk_guard;
  local_2c = 0x150b0d;
  local_28 = 0;
  local_34 = CsrUtf82Ucs2ByteString(*(undefined4 *)(param_2 + 4));
  local_30[0] = *(undefined1 *)(param_2 + 0xc);
  uVar1 = CsrBtObexUtilAddApplicationParametersHeaderField(&local_38,0,0xb,1,local_30);
  local_30[0] = *(undefined1 *)(param_2 + 0xd);
  uVar1 = CsrBtObexUtilAddApplicationParametersHeaderField(&local_38,uVar1,0xc,1,local_30);
  local_30[0] = *(undefined1 *)(param_2 + 0xe);
  uVar1 = CsrBtObexUtilAddApplicationParametersHeaderField(&local_38,uVar1,0x14,1,local_30);
  if (*(int *)(param_2 + 8) != 0) {
    local_2c = CONCAT13(0xf,(undefined3)local_2c);
  }
  __s = *(char **)(param_2 + 0x10);
  if (__s != (char *)0x0) {
    sVar2 = strlen(__s);
    uVar1 = CsrBtObexUtilAddApplicationParametersHeaderField(&local_38,uVar1,0x22,sVar2 & 0xff,__s);
  }
  CsrPmemFree(*(undefined4 *)(param_2 + 4));
  CsrPmemFree(*(undefined4 *)(param_2 + 0x10));
  ObexUtilPutRequestEx
            (*(undefined4 *)(param_1 + 0x28),&local_2c,*(undefined4 *)(param_2 + 8),"x-bt/message",
             &local_34,0,uVar1,&local_38,0,0,&DAT_00153d11,&DAT_00153c9d);
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
