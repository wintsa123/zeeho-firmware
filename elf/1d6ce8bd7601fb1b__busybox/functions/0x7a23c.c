// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009ebda、FUN_000977e8、FUN_0009ef76、FUN_00098b08、FUN_000986b4，使用字符串 "BLKFLSBUF"，根据条件分支处理。
// 名称：FUN_0007a23c
// 地址：0x7a23c
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0007a23c(void)

{
  int iVar1;
  int *piVar2;

  FUN_0009ebda(3);
  FUN_000977e8(3,0x1261,0,"BLKFLSBUF");
  FUN_0009ef76(1);
  iVar1 = FUN_00098b08(3,799,0);
  if ((iVar1 == 0) || (piVar2 = (int *)FUN_000986b4(), *piVar2 == 0x16)) {
    return;
  }
  FUN_000977ac("HDIO_DRIVE_CMD");
  return;
}
