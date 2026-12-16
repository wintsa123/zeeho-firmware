// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00039e44，操作全局量 DAT_000d9a80，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00039ea8
// 地址：0x39ea8
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00039ea8(undefined4 param_1)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;

  iVar2 = DAT_000d9a80;
  uVar4 = *(uint *)(DAT_000d9a80 + -0x10);
  iVar3 = *(int *)(DAT_000d9a80 + -0x3c);
  *(char *)(iVar3 + uVar4) = (char)param_1;
  uVar1 = (undefined1)((uint)param_1 >> 8);
  if (uVar4 < 0x1ffe) {
    *(undefined1 *)(iVar3 + uVar4 + 1) = uVar1;
    *(uint *)(iVar2 + -0x10) = uVar4 + 2;
  }
  else {
    *(uint *)(iVar2 + -0x10) = uVar4 + 1;
    if (uVar4 + 1 == 0x2000) {
      FUN_00039e44();
    }
    iVar3 = *(int *)(iVar2 + -0x10);
    *(int *)(iVar2 + -0x10) = iVar3 + 1;
    *(undefined1 *)(*(int *)(iVar2 + -0x3c) + iVar3) = uVar1;
    if (*(int *)(iVar2 + -0x10) == 0x2000) {
      FUN_00039e44();
      return;
    }
  }
  return;
}
