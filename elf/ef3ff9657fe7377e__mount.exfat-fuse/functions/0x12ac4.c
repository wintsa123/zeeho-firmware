// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001235a、FUN_000126dc、fsync、__errno_location、strerror，使用字符串 "failed to write super block"，根据条件分支处理。
// 名称：FUN_00012ac4
// 地址：0x12ac4
// 组件：mount.exfat-fuse
// 反编译器：Ghidra 12.2

undefined4
FUN_00012ac4(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;

  iVar4 = FUN_0001235a(*param_1,param_1[1],0x200,param_4,0);
  if (iVar4 < 0) {
    FUN_000126dc("failed to write super block");
    return 1;
  }
  iVar4 = fsync(*(int *)*param_1);
  uVar3 = 0;
  if (iVar4 != 0) {
    piVar1 = __errno_location();
    pcVar2 = strerror(*piVar1);
    FUN_000126dc("fsync failed: %s",pcVar2);
    uVar3 = 0xfffffffb;
  }
  return uVar3;
}
