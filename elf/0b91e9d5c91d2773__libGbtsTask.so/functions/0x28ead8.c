// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CsrBtPortParDefault、ap_is_log_enable、get_log_level、__android_log_print、__stack_chk_fail，使用字符串 "cmnSdcRfcInitPrivateInst"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：FUN_0028ead8
// 地址：0x28ead8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0028ead8(undefined1 *param_1)

{
  int iVar1;
  int iVar2;

  *(undefined2 *)(param_1 + 0x24) = 1;
  param_1[0x26] = 0xff;
  iVar1 = __stack_chk_guard;
  *(undefined2 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *param_1 = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  CsrBtPortParDefault(param_1 + 0x30);
  param_1[0x4d] = 0;
  param_1[0x4c] = 0x8c;
  param_1[0x4e] = 0xfa;
  iVar2 = ap_is_log_enable();
  if ((iVar2 == 0) || (iVar2 = get_log_level(), iVar2 < 2)) {
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
  else if (iVar1 == __stack_chk_guard) {
    __android_log_print(4,&DAT_002fd634,"cmnSdcRfcInitPrivateInst");
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
