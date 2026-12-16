// 功能：读取 pairlisttotal。
// 名称：read_pairlisttotal
// 地址：0xed56c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void read_pairlisttotal(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  bool bVar4;

  iVar1 = __stack_chk_guard;
  iVar3 = config_read_int("pairlisttotal",0xffffffff);
  iVar2 = __stack_chk_guard;
  bVar4 = (iVar3 + 1U & 0xfffffeff) != 0;
  if (bVar4) {
    *param_1 = iVar3;
  }
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(bVar4);
  }
  return;
}
