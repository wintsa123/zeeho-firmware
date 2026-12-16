// 功能：内部函数：作为内部辅助例程执行数据处理；调用 DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、FUN_41d88d10、FUN_41dc431c，操作全局量 DAT_41e61c34、LAB_41dc4852，根据条件分支处理，包含循环遍历。
// 名称：FUN_41dc4814
// 地址：0x41dc4814
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_41dc4814(int *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  bool bVar3;

  iVar2 = DAT_41e61c34;
  if (param_1 == &DAT_41e61c34) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(0x41e61c34);
      bVar3 = (bool)hasExclusiveAccess(0x41e61c34);
    } while (!bVar3);
    DAT_41e61c34 = 0;
    if (1 < iVar2) {
      FUN_41d88d10(&DAT_41e61c34,0x81,1);
    }
    puVar1 = (undefined4 *)FUN_41dc431c(param_2,&DAT_41e61c34);
    return puVar1;
  }
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(param_1);
    iVar2 = *param_1;
    bVar3 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar3);
  *param_1 = 0;
  if (1 < iVar2) {
    FUN_41d88d10(param_1,0x81,1);
  }
  do {
    ExclusiveAccess(0x41e61c34);
    bVar3 = DAT_41e61c34 == 0;
    if (!bVar3) goto LAB_41dc4852;
    bVar3 = (bool)hasExclusiveAccess(0x41e61c34);
  } while (!bVar3);
  DAT_41e61c34 = 1;
  DataMemoryBarrier(0x1b);
  bVar3 = true;
LAB_41dc4852:
  if (!bVar3) {
    FUN_41dc3328();
  }
  return &DAT_41e61c34;
}
