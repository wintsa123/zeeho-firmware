// 功能：实现 gatt_stop_scan：清理、释放相关资源或注销对象；调用 get_gattscan_gattId、ap_is_log_enable、get_log_level、__android_log_print、CsrBtGattScanReq_struct，使用字符串 "%s gattId:0x%x"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：gatt_stop_scan
// 地址：0x2cd390
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void gatt_stop_scan(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;

  iVar1 = __stack_chk_guard;
  iVar2 = get_gattscan_gattId();
  iVar3 = ap_is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    __android_log_print(4,&DAT_002fd634,"%s gattId:0x%x","gatt_stop_scan",iVar2);
  }
  if (iVar2 == -1) {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      __android_log_print(6,&DAT_002fd634,"not scan gattid,scan  not enable;");
    }
    uVar4 = 0;
  }
  else {
    uVar4 = CsrBtGattScanReq_struct(iVar2,0,0,0,0,0,0);
    CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar4);
    uVar4 = 1;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}
