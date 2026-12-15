// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00011fe8、memcpy、ExclusiveAccess、hasExclusiveAccess，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001217a
// 地址：0x1217a
// 组件：libQt5Concurrent.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_0001217a(int *param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;

  piVar4 = (int *)*param_2;
  if (*piVar4 == 0) {
    if (*(char *)((int)piVar4 + 0xb) < '\0') {
      iVar2 = FUN_00011fe8(piVar4[2] & 0x7fffffff);
      *param_1 = iVar2;
      *(byte *)(iVar2 + 0xb) = *(byte *)(iVar2 + 0xb) | 0x80;
    }
    else {
      iVar2 = FUN_00011fe8(piVar4[1]);
      *param_1 = iVar2;
    }
    iVar2 = *param_1;
    if ((*(uint *)(iVar2 + 8) & 0x7fffffff) != 0) {
      iVar3 = *param_2;
      memcpy((void *)(*(int *)(iVar2 + 0xc) + iVar2),(void *)(iVar3 + *(int *)(iVar3 + 0xc)),
             *(int *)(iVar3 + 4) << 3);
      *(undefined4 *)(*param_1 + 4) = *(undefined4 *)(*param_2 + 4);
    }
  }
  else {
    if (*piVar4 != -1) {
      do {
        ExclusiveAccess(piVar4);
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = *piVar4 + 1;
    }
    *param_1 = *param_2;
  }
  return param_1;
}
