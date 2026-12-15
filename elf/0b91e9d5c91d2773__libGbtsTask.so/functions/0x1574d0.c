// 功能：实现 CsrBtOpsInit：初始化、分配或创建对象并建立所需关联；调用 CsrPmemAlloc、memset、ObexUtilInitEx、ap_get_module、CsrBtScSetSecInLevel，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtOpsInit
// 地址：0x1574d0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtOpsInit(undefined4 *param_1)

{
  int iVar1;
  void *__s;
  undefined1 *puVar2;
  undefined4 uVar3;
  int iVar4;

  iVar1 = __stack_chk_guard;
  __s = (void *)CsrPmemAlloc(0x18);
  puVar2 = memset(__s,0,0x18);
  *param_1 = puVar2;
  *puVar2 = 0xff;
  uVar3 = ObexUtilInitEx(CSR_BT_OPS_IFACEQUEUE,puVar2,1,0,0);
  *(undefined4 *)(puVar2 + 4) = uVar3;
  iVar4 = ap_get_module();
  if (iVar4 - 0x8701U < 4) {
    uVar3 = 100;
  }
  else {
    uVar3 = 0x74;
  }
  CsrBtScSetSecInLevel(puVar2 + 8,1,0,uVar3,0,1);
  iVar4 = __stack_chk_guard;
  puVar2[0xf] = 1;
  *(undefined2 *)(puVar2 + 10) = 0xffff;
  *(undefined2 *)(puVar2 + 0x10) = 0xffff;
  if (iVar1 != iVar4) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
