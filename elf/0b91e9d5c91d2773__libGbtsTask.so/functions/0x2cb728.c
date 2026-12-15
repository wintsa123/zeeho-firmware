// 功能：实现 gattWriteValueEx：设置、写入或发送数据；调用 get_gatt_by_gattId、ap_is_log_enable、get_log_level、__android_log_print、CsrPmemAlloc，使用字符串 "gatt not found inst"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：gattWriteValueEx
// 地址：0x2cb728
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void gattWriteValueEx(undefined4 param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4,
                     undefined4 param_5,undefined2 param_6)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;

  iVar1 = __stack_chk_guard;
  iVar3 = get_gatt_by_gattId();
  if (iVar3 == 0xff) {
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
      __android_log_print(6,&DAT_002fd634,"gatt not found inst");
    }
    uVar5 = 0;
  }
  else {
    iVar3 = *(int *)(gattDataInst + iVar3 * 4);
    *(undefined1 *)(iVar3 + 0x76) = 1;
    *(undefined1 *)(iVar3 + 0x75) = 1;
    puVar4 = (undefined2 *)CsrPmemAlloc(0xc);
    uVar6 = *(undefined4 *)(iVar3 + 0x18);
    uVar5 = *(undefined4 *)(iVar3 + 0x38);
    puVar4[1] = 0;
    *puVar4 = param_2;
    puVar4[2] = param_6;
    *(undefined4 *)(puVar4 + 4) = param_5;
    uVar2 = return_gatt_write_type(param_3);
    uVar5 = CsrBtGattWriteReq_struct(uVar6,uVar5,uVar2,1,puVar4);
    CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar5);
    uVar5 = 1;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar5);
  }
  return;
}
