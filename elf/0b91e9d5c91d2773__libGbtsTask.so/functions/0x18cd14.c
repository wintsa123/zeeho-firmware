// 功能：实现 CsrBtSdRegisterServiceRecordReqSave：初始化、分配或创建对象并建立所需关联；调用 CsrBtSdSdpQueueHandler、CsrBtSdSendRegisterServiceRecordCfm、CsrPmemFree、CsrMessageQueuePush、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtSdRegisterServiceRecordReqSave
// 地址：0x18cd14
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdRegisterServiceRecordReqSave(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 *puVar4;

  iVar1 = __stack_chk_guard;
  puVar4 = (undefined2 *)*param_1;
  iVar3 = CsrBtSdSdpQueueHandler(param_1,*puVar4,puVar4[1],1);
  iVar2 = __stack_chk_guard;
  if (iVar3 == 0) {
    CsrBtSdSendRegisterServiceRecordCfm(puVar4[1],0,1,0xf);
    CsrPmemFree(*(undefined4 *)(puVar4 + 6));
    iVar2 = __stack_chk_guard;
    *(undefined4 *)(puVar4 + 6) = 0;
    if (iVar1 == iVar2) {
      return;
    }
  }
  else if (iVar1 == __stack_chk_guard) {
    CsrMessageQueuePush(param_1 + 3,0x11e,*param_1);
    iVar1 = __stack_chk_guard;
    *param_1 = 0;
    if (iVar2 != iVar1) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
