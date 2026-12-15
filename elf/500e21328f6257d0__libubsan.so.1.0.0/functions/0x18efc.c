// 功能：内部函数：作为内部辅助例程执行数据处理；调用 DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、FUN_00018690、FUN_0001f8b0，操作全局量 DAT_00097f48、DAT_00097f44，根据条件分支处理，包含循环遍历。
// 名称：FUN_00018efc
// 地址：0x18efc
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

undefined * FUN_00018efc(void)

{
  bool bVar1;
  char cVar2;

  cVar2 = DAT_00097f48;
  DataMemoryBarrier(0x1b);
  if (DAT_00097f44 == '\0') {
    do {
      ExclusiveAccess(0x97f48);
      bVar1 = (bool)hasExclusiveAccess(0x97f48);
    } while (!bVar1);
    DAT_00097f48 = 1;
    DataMemoryBarrier(0x1b);
    if (cVar2 != '\0') {
      FUN_00018690();
    }
    if (DAT_00097f44 == '\0') {
      FUN_0001f8b0(&DAT_0009eb80,0,0x1000);
      FUN_0001f8b0(&DAT_0009fb80,0,0xd80);
      FUN_0001f8b0(&DAT_000a0900,0,0x20124);
      if (DAT_000c0a70 == 0) {
        DAT_000c0a70 = FUN_000212fc();
      }
      DAT_000a0904 = &DAT_000a0908;
      DAT_000a0900 = DAT_000c0a70;
      FUN_0001f8b0(&DAT_000c0a24,0,0x14);
      DAT_000c0a24 = &DAT_000c0a24;
      DAT_000c0a28 = &DAT_000c0a24;
      DataMemoryBarrier(0x1b);
      DAT_00097f44 = '\x01';
    }
    DataMemoryBarrier(0x1b);
    DAT_00097f48 = '\0';
  }
  return &DAT_0009eb80;
}
