// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail，使用字符串 "mn"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003091c
// 地址：0x3091c
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0003091c(int param_1,int *param_2,int *param_3)

{
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;

  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("mn","libmount/src/monitor.c",0xac,"monitor_next_entry");
  }
  iVar5 = param_2[1];
  *param_3 = 0;
  if (iVar5 == 0) {
    piVar3 = *(int **)(param_1 + 8);
    iVar5 = param_1 + 8;
    piVar2 = *(int **)(param_1 + 0xc);
    param_2[1] = iVar5;
    if (param_2[2] != 0) {
      piVar3 = piVar2;
    }
    *param_2 = (int)piVar3;
  }
  else {
    piVar3 = (int *)*param_2;
  }
  if (piVar3 == (int *)iVar5) {
    uVar1 = 1;
  }
  else {
    iVar5 = *piVar3;
    iVar4 = piVar3[1];
    uVar1 = 0;
    *param_3 = (int)(piVar3 + -6);
    if (param_2[2] != 0) {
      iVar5 = iVar4;
    }
    *param_2 = iVar5;
  }
  return uVar1;
}
