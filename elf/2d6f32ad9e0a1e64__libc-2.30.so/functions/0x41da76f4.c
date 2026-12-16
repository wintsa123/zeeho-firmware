// 功能：实现 funlockfile：处理相关业务逻辑；调用 DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、FUN_41d88d10，根据条件分支处理，包含循环遍历。
// 名称：funlockfile
// 地址：0x41da76f4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void funlockfile(_IO_FILE *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;

  piVar2 = param_1->_lock;
  iVar3 = piVar2[1];
  piVar2[1] = iVar3 + -1;
  if (iVar3 + -1 == 0) {
    piVar2[2] = 0;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar2);
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = 0;
    if (1 < iVar3) {
      FUN_41d88d10(piVar2,0x81,1);
      return;
    }
  }
  return;
}
