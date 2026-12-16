// 功能：实现 CsrBtAncsAppInit：初始化、分配或创建对象并建立所需关联；调用 CsrPmemAlloc、ap_is_log_enable、get_log_level、__android_log_print、CsrBtAncsAppInitInstanceData，使用字符串 "%s"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtAncsAppInit
// 地址：0x2c8184
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAncsAppInit(int *param_1)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  undefined2 *puVar5;

  iVar1 = __stack_chk_guard;
  iVar3 = CsrPmemAlloc(0xa8);
  *param_1 = iVar3;
  ancs_gattDataInst = iVar3;
  iVar4 = ap_is_log_enable();
  if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
    __android_log_print(4,&DAT_002fd634,"%s","CsrBtAncsAppInit");
  }
  CsrBtAncsAppInitInstanceData(iVar3);
  uVar2 = CsrSchedTaskQueueGet();
  *(undefined1 *)(iVar3 + 0x11) = 1;
  *(undefined2 *)(iVar3 + 0x14) = uVar2;
  puVar5 = (undefined2 *)CsrPmemAlloc(4);
  iVar3 = __stack_chk_guard;
  puVar5[1] = uVar2;
  *puVar5 = 0;
  if (iVar1 != iVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(CSR_BT_ANCS_APP_IFACEQUEUE,0x1b8,puVar5);
  return;
}
