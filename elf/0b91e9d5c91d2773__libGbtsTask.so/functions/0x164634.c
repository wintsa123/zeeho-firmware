// 功能：实现 CsrBtAvInit：初始化、分配或创建对象并建立所需关联；调用 CsrPmemAlloc、memset、ap_get_module、CsrBtScSetSecInLevel、CsrBtScSetSecOutLevel，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtAvInit
// 地址：0x164634
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvInit(undefined4 *param_1)

{
  int iVar1;
  void *pvVar2;
  int iVar3;
  undefined4 uVar4;

  iVar1 = __stack_chk_guard;
  pvVar2 = (void *)CsrPmemAlloc(0x7a0);
  pvVar2 = memset(pvVar2,0,0x7a0);
  *param_1 = pvVar2;
  *(undefined2 *)((int)pvVar2 + 0x78e) = 0xffff;
  *(undefined2 *)((int)pvVar2 + 0x790) = 0xffff;
  iVar3 = ap_get_module();
  if (iVar3 - 0x8701U < 4) {
    uVar4 = 100;
  }
  else {
    uVar4 = 0x74;
  }
  CsrBtScSetSecInLevel((int)pvVar2 + 0x78a,1,0,uVar4,0x8000,0x8001);
  iVar3 = ap_get_module();
  if (iVar3 - 0x8701U < 4) {
    uVar4 = 0xe4;
  }
  else {
    uVar4 = 100;
  }
  CsrBtScSetSecOutLevel((int)pvVar2 + 0x78c,0,0,uVar4,0x8000,0x8001);
  *(undefined2 *)((int)pvVar2 + 0x796) = 0x32;
  *(undefined1 *)((int)pvVar2 + 0x1ae) = 0xff;
  *(undefined1 *)((int)pvVar2 + 0x526) = 0xff;
  *(undefined1 *)((int)pvVar2 + 0x6e2) = 0xff;
  *(undefined4 *)((int)pvVar2 + 0x714) = 0xff;
  *(undefined4 *)((int)pvVar2 + 0x74c) = 0xff;
  *(undefined4 *)((int)pvVar2 + 0x194) = 0xffffffff;
  *(undefined1 *)((int)pvVar2 + 0x36a) = 0xff;
  *(undefined4 *)((int)pvVar2 + 0x350) = 0xffffffff;
  *(undefined4 *)((int)pvVar2 + 0x50c) = 0xffffffff;
  *(undefined4 *)((int)pvVar2 + 0x6c8) = 0xffffffff;
  *(undefined2 *)((int)pvVar2 + 0x71c) = 0xffff;
  *(undefined2 *)((int)pvVar2 + 0x71a) = 0x102;
  *(undefined2 *)((int)pvVar2 + 0x752) = 0x102;
  *(undefined2 *)((int)pvVar2 + 0x754) = 0xffff;
  *(undefined1 *)((int)pvVar2 + 0x798) = 1;
  CsrBtSdRegisterAvailableServiceReqSend(0x110b);
  CsrBtSdRegisterAvailableServiceReqSend(0x110a);
  CsrBtCml2caRegisterReq_struct(CSR_BT_AV_IFACEQUEUE,0x19,1,0,0);
  CsrBtCmPutMessageDownstream();
  uVar4 = CsrBtUtilSdcInit(CsrBtAvSdcResultHandler,CSR_BT_AV_IFACEQUEUE);
  iVar3 = __stack_chk_guard;
  *(undefined4 *)((int)pvVar2 + 0x778) = uVar4;
  *(undefined2 *)((int)pvVar2 + 0x792) = 0x103;
  if (iVar1 != iVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
