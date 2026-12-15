// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_000187c0
// 地址：0x187c0
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000187c0(undefined2 *param_1,int *param_2,int param_3,int param_4,int param_5)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined2 *puVar5;
  int *piVar7;
  int *piVar6;

  if (param_5 == 0) {
    iVar2 = 1;
  }
  else {
    param_4 = 1;
    iVar2 = param_3;
  }
  if (0 < param_3) {
    piVar6 = param_2;
    do {
      piVar7 = piVar6 + 1;
      iVar3 = *piVar6;
      puVar5 = (undefined2 *)(iVar3 + -2);
      puVar4 = param_1;
      do {
        uVar1 = *puVar4;
        puVar4 = puVar4 + iVar2;
        puVar5 = puVar5 + 1;
        *puVar5 = uVar1;
      } while ((undefined2 *)(iVar3 + 0xfe) != puVar5);
      param_1 = param_1 + param_4;
      piVar6 = piVar7;
    } while (param_2 + param_3 != piVar7);
  }
  return 0;
}
