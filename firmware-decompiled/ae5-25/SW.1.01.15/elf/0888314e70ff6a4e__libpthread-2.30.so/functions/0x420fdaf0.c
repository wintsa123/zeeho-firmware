// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_420ffc30，操作全局量 LAB_420fdb10，根据条件分支处理，包含循环遍历。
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
