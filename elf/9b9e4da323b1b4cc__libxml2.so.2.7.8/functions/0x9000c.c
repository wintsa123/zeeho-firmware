// 功能：实现 xmlTextReaderMoveToAttributeNo：复制、移动或整理数据；操作全局量 LAB_00090028，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：xmlTextReaderMoveToAttributeNo
// 地址：0x9000c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlTextReaderMoveToAttributeNo(int param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;

  if (((param_1 == 0) || (iVar4 = *(int *)(param_1 + 0x40), iVar4 == 0)) ||
     (*(int *)(iVar4 + 4) != 1)) {
    uVar2 = 0xffffffff;
  }
  else {
    *(undefined4 *)(param_1 + 0x44) = 0;
    piVar1 = *(int **)(iVar4 + 0x30);
    for (iVar3 = 0; iVar3 < param_2; iVar3 = iVar3 + 1) {
      if (piVar1 == (int *)0x0) goto LAB_00090028;
      piVar1 = (int *)*piVar1;
    }
    if (piVar1 == (int *)0x0) {
LAB_00090028:
      piVar1 = *(int **)(iVar4 + 0x2c);
      if (piVar1 == (int *)0x0) {
        return 0;
      }
      for (; iVar3 < param_2; iVar3 = iVar3 + 1) {
        piVar1 = *(int **)((int)piVar1 + 0x18);
        if (piVar1 == (int *)0x0) {
          return 0;
        }
      }
    }
    *(int **)(param_1 + 0x44) = piVar1;
    uVar2 = 1;
  }
  return uVar2;
}
