// 功能：实现 CsrBtUtilSdpRfcInit：初始化、分配或创建对象并建立所需关联；调用 CsrPmemAlloc、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtUtilSdpRfcInit
// 地址：0x28f0b4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtUtilSdpRfcInit(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4
                        ,undefined1 param_5)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(0x1c);
  iVar2 = __stack_chk_guard;
  *puVar3 = param_4;
  *(undefined4 *)(puVar3 + 8) = param_3;
  *(undefined4 *)(puVar3 + 4) = param_1;
  *(undefined4 *)(puVar3 + 6) = param_2;
  *(undefined1 *)(puVar3 + 10) = param_5;
  *(undefined4 *)(puVar3 + 0xc) = 0;
  *(undefined4 *)(puVar3 + 2) = 0;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
