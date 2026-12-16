// 功能：实现 CsrBtAvrcpCtRegisterNotificationCmdSend：初始化、分配或创建对象并建立所需关联；调用 CsrBtAvrcpCtResetPendingMsg、CsrPmemAlloc、CsrBtAvrcpDataVendorDataInsert、CsrBtAvrcpControlDataSend、__stack_chk_fail，操作全局量 DAT_000f4240，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtAvrcpCtRegisterNotificationCmdSend
// 地址：0x170658
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvrcpCtRegisterNotificationCmdSend(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined1 uVar3;

  iVar1 = __stack_chk_guard;
  if ((param_2 == 0) ||
     (iVar2 = CsrBtAvrcpCtResetPendingMsg(param_1 + 0x18,param_2,&DAT_000f4240), iVar2 != 0)) {
    iVar2 = CsrPmemAlloc(0x12);
    CsrBtAvrcpDataVendorDataInsert(iVar2,*(undefined1 *)(param_1 + 0x1f),0,3,0x31,5);
    *(char *)(iVar2 + 0xd) = (char)param_3;
    if (param_3 == 5) {
      uVar3 = (undefined1)((uint)param_4 >> 0x18);
      *(char *)(iVar2 + 0x11) = (char)param_4;
      *(char *)(iVar2 + 0x10) = (char)((uint)param_4 >> 8);
      *(char *)(iVar2 + 0xf) = (char)((uint)param_4 >> 0x10);
    }
    else {
      uVar3 = 0;
      *(undefined1 *)(iVar2 + 0x11) = 0;
      *(undefined1 *)(iVar2 + 0x10) = 0;
      *(undefined1 *)(iVar2 + 0xf) = 0;
    }
    *(undefined1 *)(iVar2 + 0xe) = uVar3;
    *(undefined1 *)(param_3 + param_1 + 0x7b) = *(undefined1 *)(param_1 + 0x1f);
    CsrBtAvrcpControlDataSend(param_1,0x12,iVar2);
    *(int *)(param_1 + 0x68) = *(int *)(param_1 + 0x68) + 1;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
