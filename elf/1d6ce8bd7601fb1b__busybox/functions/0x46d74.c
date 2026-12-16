// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001e040、FUN_000100e0，操作全局量 DAT_000d9a80，根据条件分支处理，包含循环遍历。
// 名称：FUN_00046d74
// 地址：0x46d74
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00046d74(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;

  puVar1 = DAT_000d9a80;
  puVar3 = DAT_000d9a80 + 0x7c;
  iVar2 = FUN_0001e040(0,param_1,puVar3,0x50,param_4);
  if (iVar2 < 1) {
                    /* WARNING: Subroutine does not return */
    FUN_000100e0(0);
  }
  if (*(char *)((int)puVar1 + iVar2 + 0x1ef) == '\n') {
    *(undefined1 *)((int)puVar1 + iVar2 + 0x1ef) = 0;
  }
  *puVar1 = puVar3;
  while (*(byte *)*puVar1 - 1 < 0x20) {
    *puVar1 = (byte *)*puVar1 + 1;
  }
  return;
}
