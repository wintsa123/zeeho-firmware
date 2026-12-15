// 功能：实现 _ITM_deregisterTMCloneTable：复制、移动或整理数据；调用 coprocessor_movefromRt、FUN_00016dbc、FUN_00016c6c、free，操作全局量 DAT_000301c0、DAT_000301e0，根据条件分支处理，包含循环遍历。
// 名称：_ITM_deregisterTMCloneTable
// 地址：0x16048
// 组件：libitm.so.1.0.0
// 反编译器：Ghidra 12.2

void _ITM_deregisterTMCloneTable(int param_1)

{
  int *piVar1;
  int *__ptr;
  int *piVar2;
  int iVar3;
  bool bVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;

  piVar2 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if ((*piVar2 == 0) || ((~*(uint *)(*piVar2 + 0xe0) & 1) != 0)) {
    FUN_00016dbc(&DAT_000301c0);
    if (param_1 != *DAT_000301e0) {
      bVar4 = true;
      iVar3 = *(int *)DAT_000301e0[2];
      piVar1 = (int *)DAT_000301e0[2];
      piVar2 = DAT_000301e0;
      goto joined_r0x000160ce;
    }
    __ptr = DAT_000301e0;
    DAT_000301e0 = (int *)DAT_000301e0[2];
  }
  else {
    bVar4 = false;
    __ptr = DAT_000301e0;
    if (param_1 == *DAT_000301e0) {
      DAT_000301e0 = (int *)DAT_000301e0[2];
      goto LAB_000139f8;
    }
    do {
      iVar3 = *(int *)__ptr[2];
      piVar1 = (int *)__ptr[2];
      piVar2 = __ptr;
joined_r0x000160ce:
      __ptr = piVar1;
    } while (iVar3 != param_1);
    piVar2[2] = __ptr[2];
    if (!bVar4) {
      goto LAB_000139f8;
    }
  }
  FUN_00016c6c(&DAT_000301c0);
LAB_000139f8:
  free(__ptr);
  return;
}
