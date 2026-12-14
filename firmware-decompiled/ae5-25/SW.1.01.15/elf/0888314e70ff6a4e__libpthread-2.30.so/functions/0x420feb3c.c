// 功能：实现 ftrylockfile：处理相关业务逻辑；调用 coprocessor_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier，操作全局量 LAB_420feb66，根据条件分支处理，包含循环遍历。
// 名称：ftrylockfile
// 地址：0x420feb3c
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

int ftrylockfile(_IO_FILE *param_1)

{
  int iVar1;
  int *piVar2;
  _IO_lock_t *p_Var3;
  int iVar4;
  bool bVar5;
  undefined4 in_cr0;
  undefined4 in_cr13;

  piVar2 = param_1->_lock;
  iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (piVar2[2] == iVar4 + -0x4c0) {
    piVar2[1] = piVar2[1] + 1;
    return 0;
  }
  do {
    ExclusiveAccess(piVar2);
    bVar5 = *piVar2 == 0;
    if (!bVar5) goto LAB_420feb66;
    bVar5 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar5);
  *piVar2 = 1;
  DataMemoryBarrier(0x1b);
  bVar5 = true;
LAB_420feb66:
  if (bVar5) {
    p_Var3 = param_1->_lock;
    iVar1 = 0;
    *(undefined4 *)((int)p_Var3 + 4) = 1;
    *(int *)((int)p_Var3 + 8) = iVar4 + -0x4c0;
  }
  else {
    iVar1 = 0x10;
  }
  return iVar1;
}
