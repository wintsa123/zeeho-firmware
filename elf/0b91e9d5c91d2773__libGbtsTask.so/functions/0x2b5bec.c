// 功能：实现 CsrMblkReadHead8：查询、读取或获取所需数据；调用 CsrMblkReadHead、__stack_chk_fail，根据条件分支处理。
// 名称：CsrMblkReadHead8
// 地址：0x2b5bec
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrMblkReadHead8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = CsrMblkReadHead(param_1,param_2,1);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2 == 1);
  }
  return;
}
