// 功能：实现 CsrBtCmReadLocalBdAddrReq_struct：查询、读取或获取所需数据；调用 CsrPmemAlloc、__stack_chk_fail，根据条件分支处理。
// 名称：CsrBtCmReadLocalBdAddrReq_struct
// 地址：0x1acd9c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmReadLocalBdAddrReq_struct(undefined2 param_1)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(4);
  iVar2 = __stack_chk_guard;
  puVar3[1] = param_1;
  *puVar3 = 0x14;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
