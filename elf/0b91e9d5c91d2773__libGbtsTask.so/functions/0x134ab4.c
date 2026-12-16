// 功能：实现 gap_stop_search：查询、读取或获取所需数据；调用 CsrPmemAlloc、CsrSchedMessagePut、ap_is_log_enable、get_log_level、__android_log_print，使用字符串 "gocgap"，并访问全局量 LAB_00134adc，根据条件分支处理。
// 名称：gap_stop_search
// 地址：0x134ab4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void gap_stop_search(void)

{
  int iVar1;
  undefined1 uVar2;
  int iVar3;
  undefined2 *puVar4;

  iVar1 = __stack_chk_guard;
  if (gapAppInstData != 0) {
    if (*(char *)(gapAppInstData + 0x4c) == '\x01') {
      puVar4 = (undefined2 *)CsrPmemAlloc(4);
      *puVar4 = 4;
      puVar4[1] = CSR_BT_GAP_APP_IFACEQUEUE;
      CsrSchedMessagePut(CSR_BT_SD_IFACEQUEUE,0x11e,puVar4);
      uVar2 = 1;
      goto LAB_00134adc;
    }
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
      __android_log_print(6,"gocgap","%s error not searching","gap_stop_search");
    }
  }
  uVar2 = 0;
LAB_00134adc:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
