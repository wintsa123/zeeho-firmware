// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlXPathNewNodeSet、xmlXPathNodeSetCreate、xmlXPathNodeSetAddUnique，操作全局量 LAB_0005c30e，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0005c2a4
// 地址：0x5c2a4
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 * FUN_0005c2a4(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;

  if ((param_1 == 0) || (puVar1 = *(undefined4 **)(param_1 + 200), puVar1 == (undefined4 *)0x0)) {
LAB_0005c30e:
    puVar1 = (undefined4 *)xmlXPathNewNodeSet(param_2);
    return puVar1;
  }
  piVar4 = (int *)*puVar1;
  if ((piVar4 == (int *)0x0) || (piVar4[1] == 0)) {
    piVar4 = (int *)puVar1[4];
    if ((piVar4 == (int *)0x0) || (piVar4[1] == 0)) goto LAB_0005c30e;
    iVar5 = piVar4[1] + -1;
    piVar4[1] = iVar5;
    puVar1 = *(undefined4 **)(*piVar4 + iVar5 * 4);
    *puVar1 = 1;
    puVar1[2] = 0;
    uVar3 = xmlXPathNodeSetCreate(param_2);
    puVar1[1] = uVar3;
  }
  else {
    iVar5 = piVar4[1] + -1;
    piVar4[1] = iVar5;
    puVar1 = *(undefined4 **)(*piVar4 + iVar5 * 4);
    puVar1[2] = 0;
    *puVar1 = 1;
    if (param_2 != 0) {
      puVar2 = (undefined4 *)puVar1[1];
      if ((puVar2[1] == 0) || (*(int *)(param_2 + 4) == 0x12)) {
        xmlXPathNodeSetAddUnique();
      }
      else {
        *(int *)puVar2[2] = param_2;
        *puVar2 = 1;
      }
    }
  }
  return puVar1;
}
