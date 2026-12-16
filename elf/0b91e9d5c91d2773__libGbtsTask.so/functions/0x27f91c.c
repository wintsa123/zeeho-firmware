// 功能：实现 rfc_queue_prim：处理相关业务逻辑；调用 CsrPmemAlloc、CsrMemDup、__stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：rfc_queue_prim
// 地址：0x27f91c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void rfc_queue_prim(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;

  iVar1 = __stack_chk_guard;
  puVar2 = (undefined4 *)CsrPmemAlloc(8);
  uVar3 = CsrMemDup(param_2,param_3);
  puVar4 = *(undefined4 **)(param_1 + 0x10);
  if (*(undefined4 **)(param_1 + 0x10) == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)(param_1 + 0x10);
  }
  else {
    while ((undefined4 *)*puVar4 != (undefined4 *)0x0) {
      puVar4 = (undefined4 *)*puVar4;
    }
  }
  *puVar2 = 0;
  puVar2[1] = uVar3;
  *puVar4 = puVar2;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
