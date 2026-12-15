// 功能：实现 CsrBtUtilBllFindDataPointer：查询、读取或获取所需数据；调用 __stack_chk_fail，操作全局量 LAB_0028dd1c，根据条件分支处理，包含循环遍历。
// 名称：CsrBtUtilBllFindDataPointer
// 地址：0x28dcf0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtUtilBllFindDataPointer(int *param_1,int param_2,code *param_3)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  if (param_2 != 0) {
    for (; param_1 != (int *)0x0; param_1 = (int *)param_1[2]) {
      if ((*param_1 != 0) && (iVar2 = (*param_3)(param_2), iVar2 == 0)) {
        iVar2 = *param_1;
        goto LAB_0028dd1c;
      }
    }
  }
  iVar2 = 0;
LAB_0028dd1c:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return;
}
