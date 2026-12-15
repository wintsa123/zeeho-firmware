// 功能：实现 gattDisConnect：初始化、分配或创建对象并建立所需关联；调用 get_gatt_by_gattId、ap_is_log_enable、get_log_level、__android_log_print、CsrBtGattDisconnectReq_struct，使用字符串 "gatt not found inst"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：gattDisConnect
// 地址：0x2cb89c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void gattDisConnect(void)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 in_r3;
  undefined4 in_stack_00000000;

  iVar2 = __stack_chk_guard;
  iVar3 = get_gatt_by_gattId(in_r3);
  if (iVar3 == 0xff) {
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
      __android_log_print(6,&DAT_002fd634,"gatt not found inst");
      uVar5 = 0;
      goto LAB_002cb8e2;
    }
  }
  else {
    iVar4 = ap_is_log_enable();
    if ((iVar4 == 0) || (iVar4 = get_log_level(), iVar4 < 2)) {
      iVar3 = *(int *)(gattDataInst + iVar3 * 4);
      bVar1 = *(byte *)(iVar3 + 4);
    }
    else {
      __android_log_print(4,&DAT_002fd634,"gattid:%x state:%d",
                          *(undefined4 *)(*(int *)(gattDataInst + iVar3 * 4) + 0x18),
                          *(undefined1 *)(*(int *)(gattDataInst + iVar3 * 4) + 4));
      iVar3 = *(int *)(gattDataInst + iVar3 * 4);
      bVar1 = *(byte *)(iVar3 + 4);
    }
    if (bVar1 - 3 < 2) {
      *(undefined1 *)(iVar3 + 4) = 6;
      uVar5 = CsrBtGattDisconnectReq_struct(*(undefined4 *)(iVar3 + 0x18),in_stack_00000000);
      CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar5);
      uVar5 = 1;
      goto LAB_002cb8e2;
    }
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
      __android_log_print(6,&DAT_002fd634,"not gatt connected or connecting");
    }
  }
  uVar5 = 0;
LAB_002cb8e2:
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar5);
  }
  return;
}
