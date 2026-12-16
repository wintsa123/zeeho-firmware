// 功能：内部函数：作为内部辅助例程执行数据处理；调用 SBORROW4、FUN_00049488、FUN_00020dc4、FUN_00039c60，使用字符串 "Operation too slow. Less than %ld bytes/sec t…"，并访问全局量 LAB_000461c6，根据条件分支处理。
// 名称：FUN_00046178
// 地址：0x46178
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00046178(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  undefined8 uVar5;

  if ((*(uint *)(param_1 + 0xdc) & 0x10) != 0) {
    return 0;
  }
  iVar1 = *(int *)(param_1 + 0x6bc);
  if ((-1 < iVar1) && (*(int *)(param_1 + 0x1e4) != 0)) {
    uVar3 = *(uint *)(param_1 + 0x1e0);
    bVar4 = *(uint *)(param_1 + 0x6b8) < uVar3;
    iVar2 = (int)uVar3 >> 0x1f;
    if ((int)((iVar1 - iVar2) - (uint)bVar4) < 0 ==
        (SBORROW4(iVar1,iVar2) != SBORROW4(iVar1 - iVar2,(uint)bVar4))) {
      *(undefined4 *)(param_1 + 0x7bc) = 0;
      goto LAB_000461c6;
    }
    if (*(int *)(param_1 + 0x7bc) == 0) {
      *(undefined4 *)(param_1 + 0x7bc) = param_2;
      *(undefined4 *)(param_1 + 0x7c0) = param_3;
      goto LAB_000461c6;
    }
    uVar5 = FUN_00049488(param_2,param_3,*(undefined4 *)(param_1 + 0x7bc),
                         *(undefined4 *)(param_1 + 0x7c0));
    iVar1 = (int)((ulonglong)uVar5 >> 0x20);
    uVar3 = *(int *)(param_1 + 0x1e4) * 1000;
    iVar2 = (int)uVar3 >> 0x1f;
    bVar4 = (uint)uVar5 < uVar3;
    if ((int)((iVar1 - iVar2) - (uint)bVar4) < 0 ==
        (SBORROW4(iVar1,iVar2) != SBORROW4(iVar1 - iVar2,(uint)bVar4))) {
      FUN_00020dc4(param_1,
                   "Operation too slow. Less than %ld bytes/sec transferred the last %ld seconds",
                   *(undefined4 *)(param_1 + 0x1e0),*(int *)(param_1 + 0x1e4));
      return 0x1c;
    }
  }
  uVar3 = *(uint *)(param_1 + 0x1e0);
LAB_000461c6:
  if (uVar3 != 0) {
    FUN_00039c60(param_1,9,1000,0,9);
  }
  return 0;
}
