// 功能：实现 gcoBRUSH_CACHE_DeleteBrush：清理、释放相关资源或注销对象；调用 gcoBRUSH_Delete、gcoOS_Free，操作全局量 DAT_000554f8、LAB_00019684，根据条件分支处理，包含循环遍历。
// 名称：gcoBRUSH_CACHE_DeleteBrush
// 地址：0x1965c
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gcoBRUSH_CACHE_DeleteBrush(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;

  piVar3 = *(int **)(param_1 + 0x1c);
  while( true ) {
    if (piVar3 == (int *)0x0) {
      DAT_000554f8 = DAT_000554f8 + 2;
      return 0xffffffff;
    }
    if (param_2 == piVar3[2]) break;
    piVar3 = (int *)piVar3[1];
  }
  iVar1 = piVar3[4];
  DAT_000554f8 = DAT_000554f8 + 1;
  piVar3[4] = iVar1 + -1;
  if (0 < iVar1 + -1) goto LAB_00019684;
  if (*piVar3 == 0) {
    *(int *)(param_1 + 0x1c) = piVar3[1];
    piVar2 = (int *)piVar3[1];
    if (piVar2 != (int *)0x0) goto LAB_0001969e;
LAB_000196ce:
    *(int *)(param_1 + 0x20) = *piVar3;
  }
  else {
    *(int *)(*piVar3 + 4) = piVar3[1];
    piVar2 = (int *)piVar3[1];
    if (piVar2 == (int *)0x0) goto LAB_000196ce;
LAB_0001969e:
    *piVar2 = *piVar3;
  }
  if (piVar3[5] - 1U < 0xfffffffd || piVar3[5] == -2) {
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
    *(undefined4 *)(piVar3[5] + 0x50) = 0;
    piVar2 = (int *)piVar3[5];
    if (*(int **)(param_1 + 0x18) != piVar2) {
      if (*piVar2 == 0) {
        *(int *)(param_1 + 0x14) = piVar2[1];
      }
      else {
        *(int *)(*piVar2 + 4) = piVar2[1];
      }
      if ((int *)piVar2[1] == (int *)0x0) {
        iVar1 = *piVar2;
        *(int *)(param_1 + 0x18) = iVar1;
      }
      else {
        *(int *)piVar2[1] = *piVar2;
        iVar1 = *(int *)(param_1 + 0x18);
      }
      if (iVar1 == 0) {
        *piVar2 = 0;
        piVar2[1] = 0;
        *(int **)(param_1 + 0x14) = piVar2;
        *(int **)(param_1 + 0x18) = piVar2;
      }
      else {
        *piVar2 = iVar1;
        piVar2[1] = 0;
        *(int **)(*(int *)(param_1 + 0x18) + 4) = piVar2;
        *(int **)(param_1 + 0x18) = piVar2;
      }
    }
  }
  if (*(int **)(param_1 + 0x10) == piVar3) {
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  gcoBRUSH_Delete(piVar3[2]);
  gcoOS_Free(0,piVar3);
LAB_00019684:
  DAT_000554f8 = DAT_000554f8 + 1;
  return 0;
}
