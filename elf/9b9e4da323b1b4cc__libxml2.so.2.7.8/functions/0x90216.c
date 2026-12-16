// 功能：实现 xmlTextReaderMoveToNextAttribute：复制、移动或整理数据；调用 xmlTextReaderMoveToFirstAttribute，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlTextReaderMoveToNextAttribute
// 地址：0x90216
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlTextReaderMoveToNextAttribute(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;

  if ((param_1 == 0) || (iVar3 = *(int *)(param_1 + 0x40), iVar3 == 0)) {
    return 0xffffffff;
  }
  if (*(int *)(iVar3 + 4) != 1) {
    return 0;
  }
  piVar2 = *(int **)(param_1 + 0x44);
  if (piVar2 == (int *)0x0) {
    uVar1 = xmlTextReaderMoveToFirstAttribute();
    return uVar1;
  }
  if (piVar2[1] == 0x12) {
    if (*piVar2 != 0) {
      *(int *)(param_1 + 0x44) = *piVar2;
      return 1;
    }
    iVar3 = *(int *)(iVar3 + 0x2c);
  }
  else {
    if (piVar2[1] != 2) {
      return 0;
    }
    iVar3 = piVar2[6];
  }
  if (iVar3 == 0) {
    return 0;
  }
  *(int *)(param_1 + 0x44) = iVar3;
  return 1;
}
