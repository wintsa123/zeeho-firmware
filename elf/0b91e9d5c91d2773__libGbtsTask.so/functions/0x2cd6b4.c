// 功能：实现 CsrBtRsccAppInit：初始化、分配或创建对象并建立所需关联；调用 CsrPmemAlloc、ap_is_log_enable、get_log_level、__android_log_print、CsrBtRsccAppInitInstanceData，使用字符串 "%s"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtRsccAppInit
// 地址：0x2cd6b4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtRsccAppInit(int *param_1)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  undefined2 *puVar5;
  uint uVar6;

  iVar1 = __stack_chk_guard;
  iVar3 = CsrPmemAlloc(0xac);
  *param_1 = iVar3;
  uVar6 = (uint)gattDataInstCount;
  gattDataInstCount = gattDataInstCount + 1;
  *(int *)(gattDataInst + uVar6 * 4) = iVar3;
  iVar4 = ap_is_log_enable();
  if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
    __android_log_print(4,&DAT_002fd634,"%s","CsrBtRsccAppInit");
  }
  CsrBtRsccAppInitInstanceData(iVar3);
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
  CsrSchedMessagePut(CSR_BT_RSCC_APP_IFACEQUEUE,0x1b3,puVar5);
  return;
}
