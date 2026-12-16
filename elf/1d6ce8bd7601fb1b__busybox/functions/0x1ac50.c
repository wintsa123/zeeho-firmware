// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008a0fc、FUN_00058a18、FUN_0008a0a4、FUN_00055488，操作全局量 DAT_000d9a5c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001ac50
// 地址：0x1ac50
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_0001ac50(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 auStack_190 [392];

  uVar4 = *(undefined4 *)(DAT_000d9a5c + 0x24);
  uVar5 = *(undefined4 *)(DAT_000d9a5c + 0x28);
  iVar3 = FUN_0008a0fc(auStack_190);
  if (iVar3 == 0) {
    *(undefined1 **)(DAT_000d9a5c + 0x24) = auStack_190;
    FUN_00058a18(param_1,1);
  }
  iVar1 = DAT_000d9a5c;
  *(undefined4 *)(DAT_000d9a5c + 0x24) = uVar4;
  iVar2 = DAT_000d9a5c;
  if ((iVar3 != 0) && (*(int *)(iVar1 + 0x38) != 1)) {
                    /* WARNING: Subroutine does not return */
    FUN_0008a0a4(uVar4,1);
  }
  *(undefined4 *)(DAT_000d9a5c + 0x28) = uVar5;
  if ((*(int *)(iVar2 + 0x28) == 0) && (*(int *)(iVar2 + 0x2c) != 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00055488();
  }
  return iVar3;
}
