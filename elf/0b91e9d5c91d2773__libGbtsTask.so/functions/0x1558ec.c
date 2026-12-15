// 功能：实现 CsrBtMapcSetMessageStatusReqHandler：输出日志或调试信息；调用 CsrUtf82Ucs2ByteString、CsrBtObexUtilAddApplicationParametersHeaderField、strlen、CsrPmemFree、ObexUtilPutRequestEx，使用字符串 "x-bt/messageStatus"，并访问全局量 DAT_00153429，根据条件分支处理。
// 名称：CsrBtMapcSetMessageStatusReqHandler
// 地址：0x1558ec
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtMapcSetMessageStatusReqHandler(int param_1,int param_2)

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
  local_2c = 0x150d0b;
  local_28 = 0;
  local_34 = CsrUtf82Ucs2ByteString(*(undefined4 *)(param_2 + 4));
  local_30[0] = *(undefined1 *)(param_2 + 8);
  uVar1 = CsrBtObexUtilAddApplicationParametersHeaderField(&local_38,0,0x17,1,local_30);
  local_30[0] = *(undefined1 *)(param_2 + 9);
  uVar1 = CsrBtObexUtilAddApplicationParametersHeaderField(&local_38,uVar1,0x18,1,local_30);
  __s = *(char **)(param_2 + 0xc);
  if (__s != (char *)0x0) {
    sVar2 = strlen(__s);
    uVar1 = CsrBtObexUtilAddApplicationParametersHeaderField(&local_38,uVar1,0x28,sVar2 & 0xff,__s);
  }
  CsrPmemFree(*(undefined4 *)(param_2 + 4));
  CsrPmemFree(*(undefined4 *)(param_2 + 0xc));
  ObexUtilPutRequestEx
            (*(undefined4 *)(param_1 + 0x28),&local_2c,0,"x-bt/messageStatus",&local_34,0,uVar1,
             &local_38,0,0,&DAT_00153429,&DAT_00153c45);
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
