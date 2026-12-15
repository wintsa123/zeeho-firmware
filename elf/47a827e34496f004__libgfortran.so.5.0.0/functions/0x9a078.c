// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00099960、FUN_000941a4、memset、FUN_000946f0、_gfortran_generate_error，使用字符串 " "，并访问全局量 LAB_0009a0b6，根据条件分支处理。
// 名称：FUN_0009a078
// 地址：0x9a078
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_0009a078(int param_1)

{
  undefined4 *__s;
  code *pcVar1;
  int extraout_r1;
  int iVar2;
  size_t sVar3;
  size_t __n;
  int *piVar4;
  longlong lVar5;
  int local_1c [2];

  if ((*(byte *)(param_1 + 0xc9) & 0x20) == 0) {
    FUN_00099960(param_1,"\n",1,1,*(byte *)(param_1 + 0xc9) & 0x20);
    return;
  }
  if (*(int *)(param_1 + 0x30) == 0) {
    FUN_00099960(param_1," ",1,1,0);
    return;
  }
  __n = *(size_t *)(*(int *)(param_1 + 0x9c) + 0xa0);
  __s = (undefined4 *)FUN_000941a4(param_1,__n);
  if (__s == (undefined4 *)0x0) {
    return;
  }
  iVar2 = *(int *)(param_1 + 0x9c);
  if (*(int *)(iVar2 + 0x1cc) == 4) {
    if ((int)__n < 1) goto LAB_0009a0b6;
    sVar3 = 0;
    do {
      sVar3 = sVar3 + 1;
      *__s = 0x20;
      __s = __s + 1;
    } while (__n != sVar3);
  }
  else {
    memset(__s,0x20,__n);
  }
  iVar2 = *(int *)(param_1 + 0x9c);
LAB_0009a0b6:
  lVar5 = FUN_000946f0(param_1,*(undefined4 *)(iVar2 + 0xe8),local_1c);
  if (local_1c[0] == 0) {
    piVar4 = *(int **)(*(int *)(param_1 + 0x9c) + 4);
    lVar5 = lVar5 * *(longlong *)(*(int *)(param_1 + 0x9c) + 0x88);
    pcVar1 = *(code **)(*piVar4 + 8);
    (*pcVar1)(piVar4,pcVar1,(int)lVar5,(int)((ulonglong)lVar5 >> 0x20),0);
    if (-1 < extraout_r1) {
      iVar2 = *(int *)(param_1 + 0x9c);
      *(undefined4 *)(iVar2 + 0xa0) = *(undefined4 *)(iVar2 + 0x88);
      *(undefined4 *)(iVar2 + 0xa4) = *(undefined4 *)(iVar2 + 0x8c);
      return;
    }
    _gfortran_generate_error(param_1,0x1395,0);
  }
  else {
    *(undefined4 *)(*(int *)(param_1 + 0x9c) + 0x24) = 1;
  }
  return;
}
