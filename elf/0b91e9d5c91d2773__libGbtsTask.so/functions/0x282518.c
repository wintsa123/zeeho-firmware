// 功能：实现 pdestroy_array：处理相关业务逻辑；调用 CsrPmemFree、__stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：pdestroy_array
// 地址：0x282518
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void pdestroy_array(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;

  iVar1 = __stack_chk_guard;
  if (param_2 != 0) {
    puVar2 = param_1;
    do {
      CsrPmemFree(*puVar2);
      puVar3 = puVar2 + 1;
      *puVar2 = 0;
      puVar2 = puVar3;
    } while (puVar3 != param_1 + (param_2 - 1U & 0xffff) + 1);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
