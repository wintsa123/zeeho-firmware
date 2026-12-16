// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00019e60、__errno_location、FUN_000261dc、FUN_000264b8、FUN_00026418，使用字符串 "UUID_SUB"，根据条件分支处理，返回处理结果。
// 名称：FUN_000227b8
// 地址：0x227b8
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

int FUN_000227b8(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  uVar3 = 0x22b;
  uVar4 = 0;
  iVar1 = FUN_00019e60();
  if (iVar1 == 0) {
    piVar2 = __errno_location();
    if (*piVar2 == 0) {
      iVar1 = 1;
    }
    else {
      iVar1 = -*piVar2;
    }
  }
  else {
    if (*(char *)(iVar1 + 299) != '\0') {
      FUN_000261dc(param_1,iVar1 + 299,0x100,*(char *)(iVar1 + 299),uVar3,uVar4);
    }
    FUN_000264b8(param_1,iVar1 + 0x20);
    FUN_00026418(param_1,iVar1 + 0x10b,"UUID_SUB");
    FUN_000260e0(param_1,*(undefined4 *)(iVar1 + 0x90));
    iVar1 = 0;
  }
  return iVar1;
}
