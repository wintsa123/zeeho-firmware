// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020938、FUN_00026e80，操作全局量 DAT_004c2ff8、DAT_000c2a7c，根据条件分支处理。
// 名称：FUN_00026f4c
// 地址：0x26f4c
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00026f4c(void)

{
  int iVar1;
  int iVar2;

  iVar1 = DAT_004c2ff8;
  if (DAT_004c2ff8 != 0) {
    iVar2 = FUN_00020938();
    if (iVar2 == DAT_000c2a7c) {
      FUN_00026e80(iVar1);
      DAT_004c2ff8 = 0;
      return;
    }
  }
  return;
}
