// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000f4cd0，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000f4d04
// 地址：0xf4d04
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int FUN_000f4d04(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  if (**(char **)(param_1 + 0xc) == 'T') {
    *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
    iVar1 = FUN_000f4cd0();
    if ((-1 < iVar1) && (iVar3 = *(int *)(param_1 + 0x14), iVar3 < *(int *)(param_1 + 0x18))) {
      iVar4 = *(int *)(param_1 + 0x10);
      iVar2 = iVar4 + iVar3 * 0x10;
      *(undefined4 *)(iVar2 + 4) = 0;
      *(int *)(param_1 + 0x14) = iVar3 + 1;
      *(undefined4 *)(iVar4 + iVar3 * 0x10) = 5;
      *(int *)(iVar2 + 8) = iVar1;
      return iVar2;
    }
  }
  return 0;
}
