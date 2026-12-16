// 功能：实现 CsrBtAvrcpCtUtilMsgQueueAdd：设置、写入或发送数据；调用 CsrCmnListElementAddFirst、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtAvrcpCtUtilMsgQueueAdd
// 地址：0x1722a8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvrcpCtUtilMsgQueueAdd
               (int param_1,undefined4 param_2,undefined2 param_3,undefined2 param_4)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  if (param_1 != 0) {
    iVar2 = CsrCmnListElementAddFirst(param_1 + 0xb8,0x2c);
    *(undefined4 *)(iVar2 + 0x10) = param_2;
    *(int *)(iVar2 + 0x1c) = param_1;
    *(undefined2 *)(iVar2 + 0x18) = param_3;
    *(undefined2 *)(iVar2 + 0x16) = param_4;
    *(undefined2 *)(iVar2 + 0x28) = 0xffff;
    *(undefined1 *)(iVar2 + 8) = 0xff;
    *(undefined1 *)(iVar2 + 0x20) = 0xff;
    *(undefined1 *)(iVar2 + 0x14) = 0;
    *(undefined4 *)(iVar2 + 0xc) = 0;
    *(undefined4 *)(iVar2 + 0x24) = 0;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
