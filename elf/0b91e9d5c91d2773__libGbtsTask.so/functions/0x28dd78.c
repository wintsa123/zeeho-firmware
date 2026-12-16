// 功能：实现 CsrCmnListSearchOffsetAddr：查询、读取或获取所需数据；调用 CsrBtBdAddrEq、__stack_chk_fail，操作全局量 LAB_0028dda8，根据条件分支处理，包含循环遍历。
// 名称：CsrCmnListSearchOffsetAddr
// 地址：0x28dd78
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrCmnListSearchOffsetAddr(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  for (param_1 = (int *)*param_1; param_1 != (int *)0x0; param_1 = (int *)*param_1) {
    iVar2 = CsrBtBdAddrEq((int)param_1 + param_2,param_3);
    if (iVar2 != 0) goto LAB_0028dda8;
  }
  param_1 = (int *)0x0;
LAB_0028dda8:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_1);
  }
  return;
}
