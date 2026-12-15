// 功能：实现 CsrBtCmEirUpdateName：设置、写入或发送数据；调用 CsrPmemFree、CsrBtCmPropgateEvent、__stack_chk_fail、FUN_0019a9a8，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmEirUpdateName
// 地址：0x19b1ec
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmEirUpdateName(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;

  iVar1 = __stack_chk_guard;
  puVar2 = *(undefined4 **)(param_1 + 0x108);
  if (puVar2 == (undefined4 *)0x0) {
    return;
  }
  CsrPmemFree(*puVar2);
  uVar3 = puVar2[6];
  puVar2[6] = 0;
  *puVar2 = uVar3;
  *(undefined2 *)(param_1 + 0x10) = CSR_BT_CM_IFACEQUEUE;
  CsrBtCmPropgateEvent(param_1,CsrBtCmPropagateLocalNameChangeEvent,0x4000,0,uVar3,0);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  FUN_0019a9a8(param_1);
  return;
}
