// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00019e60、FUN_000264b8、FUN_000260a4、__errno_location，使用字符串 "%u.%02u"，根据条件分支处理，返回处理结果。
// 名称：FUN_00024984
// 地址：0x24984
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

int FUN_00024984(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  uVar3 = 0x27c;
  uVar4 = 0;
  iVar1 = FUN_00019e60();
  if (iVar1 != 0) {
    FUN_000264b8(param_1,iVar1 + 0x15c);
    FUN_000260a4(param_1,"%u.%02u",*(undefined2 *)(iVar1 + 8),*(undefined2 *)(iVar1 + 10),uVar3,
                 uVar4);
    return 0;
  }
  piVar2 = __errno_location();
  if (*piVar2 == 0) {
    return 1;
  }
  return -*piVar2;
}
