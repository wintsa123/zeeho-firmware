// 功能：实现 CsrCmnListSort：复制、移动或整理数据；调用 __stack_chk_fail，操作全局量 LAB_002b63d8，根据条件分支处理，包含循环遍历。
// 名称：CsrCmnListSort
// 地址：0x2b6374
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrCmnListSort(int *param_1,code *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;

  iVar1 = __stack_chk_guard;
  for (puVar6 = (undefined4 *)*param_1; puVar6 != (undefined4 *)0x0; puVar6 = (undefined4 *)*puVar6)
  {
    while( true ) {
      piVar5 = (int *)*puVar6;
      if (piVar5 == (int *)0x0) goto LAB_002b63d8;
      iVar2 = (*param_2)(puVar6,piVar5);
      if (iVar2 < 1) break;
      puVar6 = (undefined4 *)*puVar6;
      for (piVar4 = (int *)*param_1; piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
        iVar2 = (*param_2)(piVar5,piVar4);
        if (iVar2 < 1) {
          piVar3 = (int *)piVar5[1];
          if (piVar3 == (int *)0x0) {
            *param_1 = *piVar5;
          }
          else {
            *piVar3 = *piVar5;
          }
          if (*piVar5 == 0) {
            param_1[1] = (int)piVar3;
          }
          else {
            *(int **)(*piVar5 + 4) = piVar3;
          }
          iVar2 = piVar4[1];
          *piVar5 = (int)piVar4;
          piVar5[1] = iVar2;
          if ((undefined4 *)piVar4[1] == (undefined4 *)0x0) {
            *param_1 = (int)piVar5;
          }
          else {
            *(undefined4 *)piVar4[1] = piVar5;
          }
          piVar4[1] = (int)piVar5;
          break;
        }
      }
      if (puVar6 == (undefined4 *)0x0) goto LAB_002b63d8;
    }
  }
LAB_002b63d8:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
