// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001f794
// 地址：0x1f794
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

void FUN_0001f794(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;

  do {
    piVar1 = *(int **)(param_1 + 0x14);
    do {
      if (piVar1 == (int *)(param_1 + 0x14)) {
        return;
      }
      iVar2 = piVar1[-0xc];
      piVar1[-0xc] = iVar2 + -1;
    } while (0 < iVar2 + -1);
    iVar2 = *piVar1;
    piVar3 = (int *)piVar1[1];
    *(int **)(iVar2 + 4) = piVar3;
    *piVar3 = iVar2;
    free(piVar1 + -0x10);
  } while( true );
}
