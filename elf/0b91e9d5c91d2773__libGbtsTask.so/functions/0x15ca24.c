// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 CsrPmemAlloc、CsrBtUtilSdrGetServiceUuid32AndResult、obexUtilSearchAndSetL2capPsm、CsrPmemFree、CsrBtUtilRfcConSetServiceHandleIndexList，操作全局量 LAB_0015cac0，根据条件分支处理，包含循环遍历。
// 名称：FUN_0015ca24
// 地址：0x15ca24
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0015ca24(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  ushort in_stack_00000004;
  undefined4 in_stack_00000008;
  short local_36;
  undefined1 auStack_34 [2];
  undefined1 auStack_32 [2];
  undefined1 auStack_30 [4];
  int local_2c;

  uVar4 = (uint)in_stack_00000004;
  local_2c = __stack_chk_guard;
  iVar1 = CsrPmemAlloc(uVar4 << 1);
  if (uVar4 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = 0;
    uVar3 = 0;
    do {
      iVar2 = CsrBtUtilSdrGetServiceUuid32AndResult
                        (in_stack_00000008,uVar3,auStack_30,&local_36,auStack_34,auStack_32);
      if ((iVar2 != 0) && (local_36 == 0)) {
        *(short *)(iVar1 + uVar5 * 2) = (short)uVar3;
        uVar5 = uVar5 + 1;
        iVar2 = obexUtilSearchAndSetL2capPsm(param_1,in_stack_00000008,uVar3,param_2);
        if (iVar2 != 0) {
          CsrPmemFree(iVar1);
          goto LAB_0015cac0;
        }
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar4);
    uVar5 = uVar5 & 0xffff;
  }
  CsrBtUtilRfcConSetServiceHandleIndexList(param_1,param_2,iVar1,uVar5);
LAB_0015cac0:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
