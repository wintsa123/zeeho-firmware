// 功能：实现 gattUnregister：清理、释放相关资源或注销对象；调用 get_gatt_by_gattId、ap_is_log_enable、get_log_level、__android_log_print、CsrBtGattUnregisterReq_struct，使用字符串 "gatt not found inst"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：gattUnregister
// 地址：0x2ca7bc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void gattUnregister(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;

  iVar1 = __stack_chk_guard;
  iVar2 = get_gatt_by_gattId();
  if (iVar2 == 0xff) {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      __android_log_print(6,&DAT_002fd634,"gatt not found inst");
    }
    uVar4 = 0;
  }
  else {
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
      __android_log_print(4,&DAT_002fd634,"gattUnregister gattid:%d",
                          *(undefined4 *)(*(int *)(gattDataInst + iVar2 * 4) + 0x18));
    }
    uVar4 = CsrBtGattUnregisterReq_struct
                      (*(undefined4 *)(*(int *)(gattDataInst + iVar2 * 4) + 0x18));
    CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar4);
    uVar4 = 1;
    *(undefined1 *)(*(int *)(gattDataInst + iVar2 * 4) + 0x8e) = 0;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}
