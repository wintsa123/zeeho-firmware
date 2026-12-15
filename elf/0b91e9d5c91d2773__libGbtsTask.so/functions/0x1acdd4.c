// 功能：实现 CsrBtCmReadLocalNameReq_struct：查询、读取或获取所需数据；调用 CsrPmemAlloc、__stack_chk_fail，根据条件分支处理。
// 名称：CsrBtCmReadLocalNameReq_struct
// 地址：0x1acdd4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmReadLocalNameReq_struct(undefined2 param_1)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;

  piVar4 = *(int **)(_FUN_001ace04 + 0x1acde0 + FUN_001ace04);
  iVar3 = *piVar4;
  puVar1 = (undefined2 *)CsrPmemAlloc(4);
  iVar2 = *piVar4;
  puVar1[1] = param_1;
  *puVar1 = 0x15;
  if (iVar3 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
