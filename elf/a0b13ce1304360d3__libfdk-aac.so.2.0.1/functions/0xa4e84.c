// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000a4e84
// 地址：0xa4e84
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_000a4e84(int *param_1,void *param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar5 = param_1[5];
  if (param_3 <= param_1[5]) {
    iVar5 = param_3;
  }
  iVar3 = param_3 - iVar5;
  if (param_1[3] <= param_3 - iVar5) {
    iVar3 = param_1[3];
  }
  memcpy(param_2,(void *)*param_1,iVar5 * 4);
  piVar1 = (int *)((int)param_2 + iVar5 * 4);
  piVar2 = (int *)(*param_1 + (param_1[6] + 0x3fffffff) * 4);
  if (param_1[8] == 0) {
    iVar4 = 0;
    if (0 < iVar3) {
      do {
        iVar4 = iVar4 + 1;
        *piVar1 = -*piVar2;
        piVar1 = piVar1 + 1;
        piVar2 = piVar2 + -1;
      } while (iVar3 != iVar4);
    }
  }
  else if (0 < iVar3) {
    iVar4 = 0;
    do {
      iVar4 = iVar4 + 1;
      *piVar1 = *piVar2;
      piVar1 = piVar1 + 1;
      piVar2 = piVar2 + -1;
    } while (iVar3 != iVar4);
    return iVar5 + iVar3;
  }
  return iVar5 + iVar3;
}
