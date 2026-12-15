// 功能：实现 CsrBtCmL2caUnRegisterReqHandler：初始化、分配或创建对象并建立所需关联；调用 block、CsrPmemAlloc、ap_is_log_enable、get_log_level、__android_log_print，使用字符串 "%s"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtCmL2caUnRegisterReqHandler
// 地址：0x1acb7c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x001acba8) */

void CsrBtCmL2caUnRegisterReqHandler(int *param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 *puVar4;
  int iVar5;

  iVar3 = __stack_chk_guard;
  uVar2 = CSR_BT_CM_IFACEQUEUE;
  uVar1 = *(undefined2 *)(*param_1 + 4);
  puVar4 = (undefined2 *)CsrPmemAlloc(6);
  iVar5 = ap_is_log_enable();
  if ((iVar5 != 0) && (iVar5 = get_log_level(), 1 < iVar5)) {
    __android_log_print(4,&DAT_002fd634,"%s","L2CA_UnRegisterReq");
  }
  iVar5 = __stack_chk_guard;
  puVar4[2] = uVar2;
  puVar4[1] = uVar1;
  *puVar4 = 0x515;
  if (iVar3 != iVar5) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(L2CAP_IFACEQUEUE,5,puVar4);
  return;
}
