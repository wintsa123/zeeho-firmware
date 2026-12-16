// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000956f8，操作全局量 LAB_00097d6a，根据条件分支处理，包含循环遍历。
// 名称：FUN_00097d40
// 地址：0x97d40
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 FUN_00097d40(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  bool bVar3;

  piVar2 = (int *)*param_2;
  do {
    if (piVar2 == (int *)0x0) {
      return 0;
    }
    if (*(int *)(param_1 + 4) == 1) {
      if (*piVar2 == 4) {
        iVar1 = FUN_000956f8(0,piVar2,param_1,4,param_4);
        bVar3 = iVar1 == 1;
LAB_00097d6a:
        if (bVar3) {
          return 1;
        }
      }
    }
    else if (*(int *)(param_1 + 4) - 3U < 2) {
      bVar3 = *piVar2 == 3;
      goto LAB_00097d6a;
    }
    param_2 = param_2 + 1;
    piVar2 = (int *)*param_2;
  } while( true );
}
