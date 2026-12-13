// 功能：功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。
// 名称：FUN_420fdaf0
// 地址：0x420fdaf0
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

void FUN_420fdaf0(int *param_1,uint param_2)

{
  bool bVar1;
  int iVar2;

  if (*param_1 == 2) goto LAB_420fdb10;
  while( true ) {
    do {
      ExclusiveAccess(param_1);
      iVar2 = *param_1;
      bVar1 = (bool)hasExclusiveAccess(param_1);
    } while (!bVar1);
    *param_1 = 2;
    DataMemoryBarrier(0x1b);
    if (iVar2 == 0) break;
LAB_420fdb10:
    FUN_420ffc30(param_1,param_2 ^ 0x80,2,0);
  }
  return;
}
