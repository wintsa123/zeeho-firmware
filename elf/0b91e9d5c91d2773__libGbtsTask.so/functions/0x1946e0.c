// 功能：实现 CsrBtSdGattServiceSearchStart：查询、读取或获取所需数据；调用 CsrBtGattCentralReq_struct、CsrSchedMessagePut、ap_is_log_enable、get_log_level、__android_log_print，使用字符串 "Changing mainInst->processState state from %d…"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtSdGattServiceSearchStart
// 地址：0x1946e0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdGattServiceSearchStart(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  uVar2 = CsrBtGattCentralReq_struct
                    (*(undefined4 *)(param_1 + 0xb8),(*(uint *)(param_2 + 0x18) & 0xfff) >> 0xb,
                     *(undefined4 *)(param_2 + 8),*(undefined4 *)(param_2 + 0xc),4,0);
  CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar2);
  iVar3 = ap_is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    __android_log_print(4,&DAT_002fd634,"Changing mainInst->processState state from %d to %d",
                        *(undefined1 *)(param_1 + 6),6);
  }
  *(undefined1 *)(param_1 + 6) = 6;
  iVar3 = ap_is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    __android_log_print(4,&DAT_002fd634,"Changing mainInst->appState state from %d to %d",
                        *(undefined1 *)(param_1 + 8),2);
  }
  iVar3 = __stack_chk_guard;
  *(undefined1 *)(param_1 + 8) = 2;
  if (iVar1 != iVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
