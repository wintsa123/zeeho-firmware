// 功能：实现 CsrBtRsccAppHandleCmPrim：解析输入并执行相应处理流程；调用 ap_is_log_enable、get_log_level、__android_log_print、__stack_chk_fail，使用字符串 "CsrBtRsccAppHandleCmPrim:%d"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtRsccAppHandleCmPrim
// 地址：0x2cd7d0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtRsccAppHandleCmPrim(int param_1)

{
  int iVar1;
  int iVar2;
  short *psVar3;

  iVar1 = __stack_chk_guard;
  psVar3 = *(short **)(param_1 + 0x1c);
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"CsrBtRsccAppHandleCmPrim:%d",*psVar3);
  }
  if (*psVar3 == -0x7afa) {
    *(undefined1 *)(param_1 + 0x72) = *(undefined1 *)(*(int *)(param_1 + 0x1c) + 0x14);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
