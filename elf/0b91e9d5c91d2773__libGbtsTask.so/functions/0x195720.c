// 功能：实现 CsrBtSdGattDbSearchCleanup：清理、释放相关资源或注销对象；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrBtSdUtilGo2Idle、FUN_00195614，使用字符串 "Changing mainInst->processState state from %d…"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtSdGattDbSearchCleanup
// 地址：0x195720
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdGattDbSearchCleanup(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;

  iVar1 = __stack_chk_guard;
  iVar5 = *(int *)(param_1 + 0x10);
  iVar4 = *(int *)(iVar5 + 0xc4);
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"Changing mainInst->processState state from %d to %d",
                        *(undefined1 *)(param_1 + 6),0);
  }
  *(undefined1 *)(param_1 + 6) = 0;
  CsrBtSdUtilGo2Idle(param_1);
  *(undefined4 *)(iVar4 + 0x30) = 0;
  *(undefined4 *)(iVar4 + 0x34) = 0;
  *(undefined4 *)(iVar4 + 0x38) = 0;
  *(undefined4 *)(iVar4 + 0x3c) = 0;
  FUN_00195614(iVar5,param_2,param_3);
  uVar3 = CsrBtGattParamConnectionReq_struct
                    (*(undefined4 *)(param_1 + 0xb8),0x60,0x30,0x18,0x28,6,0x800,0x40,0xa0,0xa0,499,
                     10,0xc80);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar3);
  return;
}
