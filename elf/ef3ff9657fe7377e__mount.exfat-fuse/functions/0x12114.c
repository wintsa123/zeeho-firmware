// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 close、__errno_location、strerror、FUN_000126dc、free，使用字符串 "failed to close device: %s"，根据条件分支处理，返回处理结果。
// 名称：FUN_00012114
// 地址：0x12114
// 组件：mount.exfat-fuse
// 反编译器：Ghidra 12.2

undefined4 FUN_00012114(int *param_1)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  undefined4 uVar4;

  iVar1 = close(*param_1);
  uVar4 = 0;
  if (iVar1 != 0) {
    piVar2 = __errno_location();
    uVar4 = 0xfffffffb;
    pcVar3 = strerror(*piVar2);
    FUN_000126dc("failed to close device: %s",pcVar3);
  }
  free(param_1);
  return uVar4;
}
