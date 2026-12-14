// 功能：实现 flockfile：处理相关业务逻辑；调用 coprocessor_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_420fdabc，操作全局量 LAB_420feb26，根据条件分支处理，包含循环遍历。
// 名称：flockfile
// 地址：0x420feaf4
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

void flockfile(_IO_FILE *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;

  piVar1 = param_1->_lock;
  iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar2 = piVar1[2];
  param_1->_flags2 = param_1->_flags2 | 0x80;
  if (iVar2 != iVar3 + -0x4c0) {
    do {
      ExclusiveAccess(piVar1);
      bVar4 = *piVar1 == 0;
      if (!bVar4) goto LAB_420feb26;
      bVar4 = (bool)hasExclusiveAccess(piVar1);
    } while (!bVar4);
    *piVar1 = 1;
    DataMemoryBarrier(0x1b);
    bVar4 = true;
LAB_420feb26:
    if (!bVar4) {
      FUN_420fdabc();
    }
    piVar1 = param_1->_lock;
    piVar1[2] = iVar3 + -0x4c0;
  }
  piVar1[1] = piVar1[1] + 1;
  return;
}
