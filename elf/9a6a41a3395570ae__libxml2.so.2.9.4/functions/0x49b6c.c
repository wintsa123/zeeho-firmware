// 功能：实现 xmlChildElementCount：检查条件或比较数据并返回判断结果；按多分支选择处理路径，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：xmlChildElementCount
// 地址：0x49b6c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlChildElementCount(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;

  if (param_1 == 0) {
    return 0;
  }
  switch(*(undefined4 *)(param_1 + 4)) {
  case 1:
  case 6:
  case 9:
  case 0xb:
  case 0xd:
    break;
  default:
    return 0;
  }
  iVar3 = *(int *)(param_1 + 0xc);
  if (iVar3 == 0) {
    return 0;
  }
  iVar2 = 0;
  do {
    piVar1 = (int *)(iVar3 + 4);
    iVar3 = *(int *)(iVar3 + 0x18);
    if (*piVar1 == 1) {
      iVar2 = iVar2 + 1;
    }
  } while (iVar3 != 0);
  return iVar2;
}
