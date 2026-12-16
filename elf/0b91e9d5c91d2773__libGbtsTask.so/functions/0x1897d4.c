// 功能：实现 CsrBtScAddRemoteOobDataReqHandler：设置、写入或发送数据；调用 CsrBtScResetOobInstData、CsrPmemFree、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtScAddRemoteOobDataReqHandler
// 地址：0x1897d4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScAddRemoteOobDataReqHandler(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;

  iVar1 = __stack_chk_guard;
  iVar5 = *(int *)(param_1 + 0x20);
  CsrBtScResetOobInstData();
  uVar2 = *(undefined4 *)(iVar5 + 8);
  uVar3 = *(undefined4 *)(iVar5 + 0xc);
  *(undefined4 *)(param_1 + 0x174) = *(undefined4 *)(iVar5 + 4);
  *(undefined4 *)(param_1 + 0x178) = uVar2;
  *(undefined4 *)(param_1 + 0x17c) = uVar3;
  iVar4 = *(int *)(iVar5 + 0x10);
  uVar2 = *(undefined4 *)(iVar5 + 0x14);
  *(int *)(param_1 + 0x180) = iVar4;
  *(undefined4 *)(param_1 + 0x184) = uVar2;
  if (iVar4 == 1) {
    uVar2 = *(undefined4 *)(iVar5 + 0x18);
    *(undefined4 *)(param_1 + 0x188) = 0;
    CsrPmemFree(uVar2);
  }
  else {
    *(undefined4 *)(param_1 + 0x188) = *(undefined4 *)(iVar5 + 0x18);
  }
  uVar2 = *(undefined4 *)(iVar5 + 0x1c);
  *(undefined4 *)(param_1 + 400) = *(undefined4 *)(iVar5 + 0x20);
  iVar4 = __stack_chk_guard;
  *(undefined4 *)(param_1 + 0x18c) = uVar2;
  *(undefined4 *)(iVar5 + 0x14) = 0;
  *(undefined4 *)(iVar5 + 0x18) = 0;
  *(undefined4 *)(iVar5 + 0x1c) = 0;
  *(undefined4 *)(iVar5 + 0x20) = 0;
  if (iVar1 != iVar4) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(1);
  }
  return;
}
