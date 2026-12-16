// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlXPathNewNodeSet、xmlXPathNodeSetCreate、xmlXPathNodeSetAddUnique，操作全局量 LAB_0006adc4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0006ada4
// 地址：0x6ada4
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 * FUN_0006ada4(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;

  if ((param_1 == 0) || (piVar5 = *(int **)(param_1 + 200), piVar5 == (int *)0x0)) {
LAB_0006adc4:
    puVar1 = (undefined4 *)xmlXPathNewNodeSet(param_2);
    return puVar1;
  }
  piVar3 = (int *)*piVar5;
  if ((piVar3 == (int *)0x0) || (piVar3[1] == 0)) {
    piVar5 = (int *)piVar5[4];
    if ((piVar5 == (int *)0x0) || (piVar5[1] == 0)) goto LAB_0006adc4;
    iVar4 = piVar5[1] + -1;
    piVar5[1] = iVar4;
    puVar1 = *(undefined4 **)(*piVar5 + iVar4 * 4);
    *puVar1 = 1;
    puVar1[2] = 0;
    iVar4 = xmlXPathNodeSetCreate(param_2);
    puVar1[1] = iVar4;
    if (iVar4 == 0) {
      *(undefined4 *)(param_1 + 0x88) = 0xc;
      *(undefined4 *)(param_1 + 0x8c) = 2;
      puVar1 = (undefined4 *)0x0;
    }
  }
  else {
    iVar4 = piVar3[1] + -1;
    piVar3[1] = iVar4;
    puVar1 = *(undefined4 **)(*piVar3 + iVar4 * 4);
    puVar1[2] = 0;
    *puVar1 = 1;
    if (param_2 != 0) {
      puVar2 = (undefined4 *)puVar1[1];
      if ((puVar2[1] == 0) || (*(int *)(param_2 + 4) == 0x12)) {
        xmlXPathNodeSetAddUnique(puVar2,param_2);
      }
      else {
        *(int *)puVar2[2] = param_2;
        *puVar2 = 1;
      }
    }
  }
  return puVar1;
}
