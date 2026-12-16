// 功能：实现 CsrBtCmSmReadLocalOobDataExtendedReqHandler：查询、读取或获取所需数据；调用 block、ap_is_log_enable、get_log_level、__android_log_print、__stack_chk_fail，使用字符串 "BtCmSmReadLocalOobDataExtendedReqHandler"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtCmSmReadLocalOobDataExtendedReqHandler
// 地址：0x1a309c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00289af8) */
/* WARNING: Removing unreachable block (ram,0x00289b02) */

void CsrBtCmSmReadLocalOobDataExtendedReqHandler(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined2 *puVar4;
  int iVar5;

  iVar1 = __stack_chk_guard;
  iVar5 = *param_1;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"BtCmSmReadLocalOobDataExtendedReqHandler");
  }
  iVar2 = __stack_chk_guard;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  uVar3 = *(undefined4 *)(iVar5 + 4);
  puVar4 = (undefined2 *)CsrPmemAlloc(8);
  *(undefined4 *)(puVar4 + 2) = uVar3;
  *puVar4 = 0x39e;
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(DM_IFACEQUEUE,4,puVar4);
  return;
}
