// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000976be，操作全局量 DAT_000d9230，根据条件分支处理，包含循环遍历。
// 名称：FUN_0005f148
// 地址：0x5f148
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0005f148(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;

  piVar1 = DAT_000d9230;
  piVar6 = (int *)&DAT_000d9230;
  while( true ) {
    piVar5 = piVar1;
    if (piVar5 == (int *)0x0) {
      iVar2 = FUN_000976be(0x18);
      iVar3 = *param_1;
      iVar4 = param_1[1];
      *piVar6 = iVar2;
      *(int *)(iVar2 + 0x10) = iVar3;
      *(int *)(iVar2 + 0x14) = iVar4;
      iVar3 = param_1[0x19];
      *(int *)(iVar2 + 8) = param_1[0x18];
      *(int *)(iVar2 + 0xc) = iVar3;
      return;
    }
    if ((piVar5[5] == param_1[1] && piVar5[4] == *param_1) &&
       (piVar5[3] == param_1[0x19] && piVar5[2] == param_1[0x18])) break;
    piVar1 = (int *)*piVar5;
    piVar6 = piVar5;
  }
  return;
}
