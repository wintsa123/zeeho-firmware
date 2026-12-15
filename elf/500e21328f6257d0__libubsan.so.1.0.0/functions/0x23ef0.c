// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00024434、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_00018690，操作全局量 DAT_000c2be4、DAT_000c2bdc，根据条件分支处理，包含循环遍历。
// 名称：FUN_00023ef0
// 地址：0x23ef0
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00023ef0(void)

{
  bool bVar1;
  char cVar2;
  undefined4 local_14;
  int local_10;
  undefined4 uStack_c;

  FUN_00024434(&local_14);
  cVar2 = DAT_000c2be4;
  if (local_10 == 0) {
    return;
  }
  do {
    ExclusiveAccess(0xc2be4);
    bVar1 = (bool)hasExclusiveAccess(0xc2be4);
  } while (!bVar1);
  DAT_000c2be4 = 1;
  DataMemoryBarrier(0x1b);
  if (cVar2 != '\0') {
    FUN_00018690();
  }
  if (DAT_000c2bdc != 0) {
    FUN_00022258(DAT_000c2bd8);
  }
  DAT_000c2bd8 = local_14;
  DAT_000c2bdc = local_10;
  DAT_000c2be0 = uStack_c;
  DataMemoryBarrier(0x1b);
  DAT_000c2be4 = 0;
  return;
}
