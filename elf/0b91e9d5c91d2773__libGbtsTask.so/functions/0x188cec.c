// 功能：实现 CsrBtScInit：初始化、分配或创建对象并建立所需关联；调用 CsrPmemAlloc、memset、ap_is_ssp_enable、ap_get_module、ap_is_log_enable，使用字符串 "SEC_MODE2_SERVICE"，并访问全局量 DAT_002fd634，按多分支选择处理路径。
// 名称：CsrBtScInit
// 地址：0x188cec
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScInit(undefined4 *param_1)

{
  undefined2 uVar1;
  int iVar2;
  void *pvVar3;
  int iVar4;
  undefined4 uVar5;

  iVar2 = __stack_chk_guard;
  pvVar3 = (void *)CsrPmemAlloc(0x1b4);
  pvVar3 = memset(pvVar3,0,0x1b4);
  *param_1 = pvVar3;
  *(undefined4 *)((int)pvVar3 + 8) = 0;
  *(undefined4 *)((int)pvVar3 + 0x19c) = 0;
  *(undefined4 *)((int)pvVar3 + 0x18) = 15000000;
  *(undefined2 *)((int)pvVar3 + 0x1aa) = 0;
  *(undefined2 *)((int)pvVar3 + 0x1a8) = SC_APP_QUEUE;
  iVar4 = ap_is_ssp_enable();
  if (iVar4 == 0) {
    uVar5 = ap_get_module();
    switch(uVar5) {
    case 0x8007:
    case 0x8008:
    case 0x800d:
    case 0x800e:
    case 0x800f:
      *(undefined1 *)((int)pvVar3 + 0x2f) = 3;
      break;
    default:
      *(undefined1 *)((int)pvVar3 + 0x2f) = 2;
    }
    iVar4 = ap_is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
      __android_log_print(4,&DAT_002fd634,"SEC_MODE2_SERVICE");
    }
  }
  else {
    *(undefined1 *)((int)pvVar3 + 0x2f) = 4;
    iVar4 = ap_is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
      __android_log_print(4,&DAT_002fd634,"SEC_MODE4_SSP");
    }
  }
  uVar1 = SC_APP_QUEUE;
  *(undefined1 *)((int)pvVar3 + 0x2e) = 1;
  *(undefined2 *)((int)pvVar3 + 2) = uVar1;
  *(undefined1 *)((int)pvVar3 + 0x104) = 1;
  *(undefined1 *)((int)pvVar3 + 0x106) = 4;
  *(undefined1 *)((int)pvVar3 + 0x136) = 0;
  *(undefined1 *)((int)pvVar3 + 0x140) = 0;
  CsrBtCmRegisterHandlerReq_struct(1,CSR_BT_SC_IFACEQUEUE,0);
  CsrBtCmPutMessageDownstream();
  *(undefined2 *)((int)pvVar3 + 0x172) = 0x18;
  *(undefined2 *)((int)pvVar3 + 0x170) = 0xf;
  CsrBtScResetInstData(pvVar3);
  iVar4 = __stack_chk_guard;
  *(undefined1 *)((int)pvVar3 + 4) = 0;
  *(undefined2 *)((int)pvVar3 + 0x14a) = 0x4000;
  *(undefined2 *)((int)pvVar3 + 0x148) = 0x4000;
  *(undefined2 *)((int)pvVar3 + 0x146) = 0x505;
  *(undefined2 *)((int)pvVar3 + 0x16c) = 0xffff;
  if (iVar2 != iVar4) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
