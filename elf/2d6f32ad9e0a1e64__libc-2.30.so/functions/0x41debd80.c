// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历。
// 名称：FUN_41debd80
// 地址：0x41debd80
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41debd80(int *param_1,code *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  bool bVar4;

  iVar1 = (*param_2)(param_3,param_1,param_3,param_4,param_4);
  do {
    if (iVar1 != 0) {
      return;
    }
    piVar2 = (int *)param_1[1];
    if (piVar2 == (int *)0x0) {
      piVar2 = (int *)param_1[2];
      if (piVar2 == (int *)0x0) {
        do {
          piVar3 = (int *)*param_1;
          if (piVar3 == (int *)0x0) {
            return;
          }
          piVar2 = (int *)piVar3[2];
          bVar4 = piVar2 == param_1;
          param_1 = piVar3;
        } while (bVar4 || piVar2 == (int *)0x0);
      }
    }
    iVar1 = (*param_2)(param_3,piVar2);
    param_1 = piVar2;
  } while( true );
}
