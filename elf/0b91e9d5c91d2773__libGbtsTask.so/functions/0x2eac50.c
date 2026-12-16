// 功能：内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT、__stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_002eac50
// 地址：0x2eac50
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_002eac50(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;

  iVar1 = __stack_chk_guard;
  if (0 < param_4) {
    piVar7 = (int *)(param_2 + -4);
    iVar8 = 0;
    do {
      if (0 < param_5) {
        iVar6 = 0;
        iVar5 = param_1;
        piVar9 = piVar7;
        do {
          if (param_3 < 1) {
            iVar3 = 0;
          }
          else {
            iVar3 = 0;
            uVar4 = 0x8000;
            do {
              iVar2 = *(int *)(iVar5 + iVar3);
              if (iVar2 < 0) {
                iVar2 = -iVar2;
              }
              if (iVar2 != 0) {
                uVar4 = uVar4 | iVar2 - 1U;
              }
              iVar3 = iVar3 + 0x40;
            } while (iVar3 != param_3 * 0x40);
            iVar3 = 0x10 - LZCOUNT(uVar4);
          }
          iVar6 = iVar6 + 1;
          piVar9 = piVar9 + 1;
          *piVar9 = iVar3;
          iVar5 = iVar5 + 4;
        } while (iVar6 != param_5);
      }
      iVar8 = iVar8 + 1;
      piVar7 = piVar7 + 8;
      param_1 = param_1 + 0x20;
    } while (iVar8 != param_4);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
