// 功能：实现 FT_Match_Size：检查条件或比较数据并返回判断结果；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffffc0。
// 名称：FT_Match_Size
// 地址：0x18c98
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4 FT_Match_Size(int param_1,int *param_2,int param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  if (-1 < *(int *)(param_1 + 8) << 0x1e) {
    return 0x23;
  }
  if (*param_2 != 0) {
    return 7;
  }
  if (param_2[3] == 0) {
    iVar3 = param_2[1];
    iVar2 = param_2[4];
    iVar4 = iVar3;
  }
  else {
    iVar3 = param_2[1];
    iVar2 = param_2[4];
    iVar4 = (param_2[3] * iVar3 + 0x24) / 0x48;
  }
  if (iVar2 == 0) {
    iVar1 = param_2[2];
    iVar2 = iVar1;
  }
  else {
    iVar1 = param_2[2];
    iVar2 = (iVar2 * iVar1 + 0x24) / 0x48;
  }
  if (iVar3 == 0) {
    if (iVar1 != 0) {
      iVar4 = iVar2;
    }
  }
  else if (iVar1 == 0) {
    iVar2 = iVar4;
  }
  if (0 < *(int *)(param_1 + 0x1c)) {
    iVar3 = *(int *)(param_1 + 0x20);
    iVar1 = 0;
    do {
      if (((iVar2 + 0x20U & 0xffffffc0) == (*(int *)(iVar3 + 0xc) + 0x20U & 0xffffffc0)) &&
         ((*(int *)(iVar3 + 8) + 0x20U & 0xffffffc0) == (iVar4 + 0x20U & 0xffffffc0) || param_3 != 0
         )) {
        if (param_4 == (int *)0x0) {
          return 0;
        }
        *param_4 = iVar1;
        return 0;
      }
      iVar1 = iVar1 + 1;
      iVar3 = iVar3 + 0x10;
    } while (iVar1 != *(int *)(param_1 + 0x1c));
  }
  return 0x17;
}
