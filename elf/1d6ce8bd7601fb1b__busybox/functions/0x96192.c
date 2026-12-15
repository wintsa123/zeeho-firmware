// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00090826、FUN_00088400，根据条件分支处理，读写参数对象字段，反编译提示：可见间接跳转，跳转表未能完全还原。
// 名称：FUN_00096192
// 地址：0x96192
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00096192(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  code *UNRECOVERED_JUMPTABLE;

  if (param_1 != 0) {
    iVar1 = FUN_00090826(param_1,0x35);
    if (*(short *)(iVar1 + 4) == 2) {
      iVar2 = FUN_00088400();
      *(undefined4 *)(iVar2 + 0xc) = 1;
      iVar2 = FUN_00088400();
      uVar3 = *(undefined4 *)(iVar1 + 8);
      uVar4 = *(undefined4 *)(iVar1 + 0xc);
      uVar5 = *(undefined4 *)(iVar1 + 0x10);
      *(undefined4 *)(iVar2 + 0x10) = *(undefined4 *)(iVar1 + 4);
      *(undefined4 *)(iVar2 + 0x14) = uVar3;
      *(undefined4 *)(iVar2 + 0x18) = uVar4;
      *(undefined4 *)(iVar2 + 0x1c) = uVar5;
    }
    if (*(short *)(iVar1 + 4) == 10) {
      iVar2 = FUN_00088400();
      *(undefined2 *)(iVar2 + 0x1cc) = 1;
      iVar2 = FUN_00088400();
      *(int *)(iVar2 + 0x1e4) = iVar1 + 4;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x000961d6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
