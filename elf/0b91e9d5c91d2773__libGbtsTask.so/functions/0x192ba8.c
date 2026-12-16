// 功能：实现 CsrBtSdUtilSearchInstUnsetInst：查询、读取或获取所需数据；调用 __stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CsrBtSdUtilSearchInstUnsetInst
// 地址：0x192ba8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdUtilSearchInstUnsetInst(int param_1,sbyte *param_2)

{
  int iVar1;
  uint *puVar2;

  iVar1 = __stack_chk_guard;
  puVar2 = (uint *)(param_1 + 0x18);
  do {
    puVar2 = puVar2 + 1;
    *puVar2 = *puVar2 & ~(1 << *param_2);
  } while (puVar2 != (uint *)(param_1 + 0x28));
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
