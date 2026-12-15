// 功能：实现 CsrBtBslInit：初始化、分配或创建对象并建立所需关联；调用 CsrPmemAlloc、memset、ap_get_module、CsrBtScSetSecInLevel、CsrBtScSetSecOutLevel，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtBslInit
// 地址：0x1ba968
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtBslInit(undefined4 *param_1)

{
  int iVar1;
  void *pvVar2;
  int iVar3;
  undefined4 uVar4;

  iVar1 = __stack_chk_guard;
  pvVar2 = (void *)CsrPmemAlloc(0xf8);
  pvVar2 = memset(pvVar2,0,0xf8);
  *param_1 = pvVar2;
  *(undefined4 *)((int)pvVar2 + 0xc4) = 0xffffffff;
  *(undefined4 *)((int)pvVar2 + 200) = 0xffffffff;
  *(undefined4 *)((int)pvVar2 + 0xc0) = 0xffffffff;
  *(undefined1 *)((int)pvVar2 + 0xf2) = 1;
  *(undefined1 *)((int)pvVar2 + 0xf4) = 0;
  iVar3 = ap_get_module();
  if (iVar3 - 0x8701U < 4) {
    uVar4 = 100;
  }
  else {
    uVar4 = 0x74;
  }
  CsrBtScSetSecInLevel((int)pvVar2 + 0xea,1,0,uVar4,0,1);
  iVar3 = ap_get_module();
  if (iVar3 - 0x8701U < 4) {
    uVar4 = 0xe4;
  }
  else {
    uVar4 = 100;
  }
  CsrBtScSetSecOutLevel((int)pvVar2 + 0xec,1,0,uVar4,0,1);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
