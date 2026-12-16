// 功能：实现 hfHandleCsrBccmdPrim：解析输入并执行相应处理流程；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrPmemFree、__stack_chk_fail，使用字符串 "CSR_BCCMD_CFM: Type:%i, payloadLength:%i, Seq…"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：hfHandleCsrBccmdPrim
// 地址：0x124374
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void hfHandleCsrBccmdPrim(int param_1)

{
  int iVar1;
  int iVar2;
  short *psVar3;

  iVar1 = __stack_chk_guard;
  psVar3 = *(short **)(param_1 + 0xb80);
  if (*psVar3 == -0x8000) {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,&DAT_002fd634,
                          "CSR_BCCMD_CFM: Type:%i, payloadLength:%i, Seqnr:%i, Status:%i\n",
                          psVar3[1],psVar3[5],psVar3[2],psVar3[4]);
    }
    if (iVar1 == __stack_chk_guard) {
      CsrPmemFree(*(undefined4 *)(psVar3 + 6));
      return;
    }
  }
  else {
    iVar2 = ap_is_log_enable();
    if ((iVar2 == 0) || (iVar2 = get_log_level(), iVar2 < 1)) {
      if (iVar1 == __stack_chk_guard) {
        return;
      }
    }
    else if (iVar1 == __stack_chk_guard) {
      __android_log_print(6,&DAT_002fd634,
                          "####### csr_bt_hf_demo_app.c: default in handleCsrBccmdPrim %x,\n",
                          *psVar3);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
