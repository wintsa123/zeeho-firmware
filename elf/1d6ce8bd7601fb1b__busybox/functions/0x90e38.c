// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00090e56，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00090e38
// 地址：0x90e38
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_00090e38(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 *puVar5;

  piVar4 = (int *)(param_1 + -4);
  uVar2 = 0;
  while( true ) {
    piVar4 = piVar4 + 1;
    if (*piVar4 == 0) break;
    uVar2 = uVar2 & 0xfffffffe;
    puVar3 = (undefined4 *)(*piVar4 + -4);
    do {
      puVar3 = puVar3 + 1;
      puVar5 = (undefined4 *)*puVar3;
      if (puVar5 == (undefined4 *)0x0) goto LAB_00090e56;
      uVar1 = (*(code *)*puVar5)(param_2,param_3,puVar5,(code *)*puVar5,param_4);
      uVar2 = uVar2 | uVar1 ^ 1;
      if (*(char *)(puVar5 + 1) != '\0') {
        uVar2 = uVar2 ^ 1;
      }
    } while (-1 < (int)(uVar2 << 0x1f));
  }
LAB_00090e56:
  return uVar2 ^ 1;
}
