// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00093464，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_00093438
// 地址：0x93438
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 FUN_00093438(int *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;

  piVar4 = param_1;
  do {
    if (piVar4 == (int *)0x0) {
      return 1;
    }
    iVar1 = *piVar4;
    if (iVar1 - 3U < 6) {
      return 0;
    }
    if (iVar1 == 0) {
      return 0;
    }
    if ((iVar1 - 10U < 10) && (piVar3 = (int *)piVar4[6], piVar3 != (int *)0x0)) {
      piVar2 = piVar3;
      do {
        piVar2[7] = (int)piVar4;
        piVar2 = (int *)piVar2[8];
      } while (piVar2 != (int *)0x0);
    }
    else {
      if (piVar4 == param_1) {
        return 1;
      }
      piVar3 = (int *)piVar4[8];
      if ((int *)piVar4[8] == (int *)0x0) {
        do {
          piVar4 = (int *)piVar4[7];
          piVar3 = piVar4;
          if (piVar4 == (int *)0x0) goto LAB_00093464;
          if (param_1 == piVar4) {
            return 1;
          }
        } while ((int *)piVar4[8] == (int *)0x0);
        piVar3 = (int *)piVar4[8];
      }
    }
LAB_00093464:
    piVar4 = piVar3;
  } while( true );
}
