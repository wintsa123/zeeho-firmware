// 功能：内部函数：作为内部辅助例程执行数据处理；调用 longjmp，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b711be
// 地址：0x41b711be
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b711be(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  if (param_1[10] == 0) {
    iVar7 = param_1[8];
    iVar6 = param_1[9];
    if (iVar7 != 0 || iVar6 != 0) {
      iVar5 = *param_1;
      if (param_1[3] <= *param_1) {
        iVar5 = param_1[3];
      }
      piVar1 = (int *)(param_1[0x370] + param_1[1] * 4);
      while ((piVar2 = (int *)*piVar1, piVar2 != (int *)0x0 && (*piVar2 <= iVar5))) {
        if (*piVar2 == iVar5) {
          piVar2[2] = iVar7 + piVar2[2];
          piVar2[1] = iVar6 + piVar2[1];
          return;
        }
        piVar1 = piVar2 + 3;
      }
      iVar3 = param_1[0xd];
      if (param_1[0xc] <= iVar3) {
                    /* WARNING: Subroutine does not return */
        longjmp((__jmp_buf_tag *)(param_1 + 0x30c),1);
      }
      param_1[0xd] = iVar3 + 1;
      iVar4 = param_1[0xb] + iVar3 * 0x10;
      *(int *)(param_1[0xb] + iVar3 * 0x10) = iVar5;
      *(int *)(iVar4 + 4) = iVar6;
      *(int *)(iVar4 + 8) = iVar7;
      *(int **)(iVar4 + 0xc) = piVar2;
      *piVar1 = iVar4;
    }
  }
  return;
}
