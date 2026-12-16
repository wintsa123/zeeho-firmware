// 功能：实现 _gfortran_is_contiguous0：检查条件或比较数据并返回判断结果；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：_gfortran_is_contiguous0
// 地址：0x9f3f4
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 _gfortran_is_contiguous0(int param_1)

{
  char *pcVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;

  pcVar1 = (char *)(param_1 + 0x10);
  if (0 < *pcVar1) {
    iVar5 = 1;
    iVar4 = 0;
    do {
      iVar4 = iVar4 + 1;
      if (*(int *)(param_1 + 0x18) != iVar5) {
        return 0;
      }
      piVar2 = (int *)(param_1 + 0x1c);
      piVar3 = (int *)(param_1 + 0x20);
      param_1 = param_1 + 0xc;
      iVar5 = (*piVar3 - *piVar2) * iVar5 + iVar5;
    } while (*pcVar1 != iVar4);
  }
  return 1;
}
