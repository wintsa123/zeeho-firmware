// 功能：处理 AvSecurityControlCfm。
// 名称：handleAvSecurityControlCfm
// 地址：0x118a38
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void handleAvSecurityControlCfm(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  if (*(int *)(param_2 + 0xc) == 0x148000) {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,&DAT_002fd634,"Security Control accepted by remote device\n");
    }
  }
  else {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,&DAT_002fd634,"Security Control rejected by remote device\n");
    }
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrPmemFree(*(undefined4 *)(param_2 + 8));
  return;
}
