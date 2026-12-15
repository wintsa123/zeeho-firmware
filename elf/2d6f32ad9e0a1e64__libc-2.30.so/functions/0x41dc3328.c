// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_41d88d10，操作全局量 LAB_41dc3346，根据条件分支处理，包含循环遍历。
// 名称：FUN_41dc3328
// 地址：0x41dc3328
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41dc3328(int *param_1)

{
  bool bVar1;
  int iVar2;

  if (*param_1 == 2) goto LAB_41dc3346;
  while( true ) {
    do {
      ExclusiveAccess(param_1);
      iVar2 = *param_1;
      bVar1 = (bool)hasExclusiveAccess(param_1);
    } while (!bVar1);
    *param_1 = 2;
    DataMemoryBarrier(0x1b);
    if (iVar2 == 0) break;
LAB_41dc3346:
    FUN_41d88d10(param_1,0x80,2,0);
  }
  return;
}
