// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000104c8、FUN_0009ce92、FUN_000100e0，操作全局量 DAT_000d9a80，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002acd8
// 地址：0x2acd8
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0002acd8(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  iVar1 = DAT_000d9a80;
  uStack_1c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_14 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_20 = 0;
  if (*(int *)(DAT_000d9a80 + -0x18) == 0) {
    uVar2 = *(undefined4 *)(DAT_000d9a80 + -0x68);
    *(undefined4 *)(DAT_000d9a80 + -0x18) = 1;
    *(undefined4 *)(iVar1 + -0x14) = 0;
    FUN_000104c8(uVar2,&local_20);
  }
  uVar5 = 0;
  while( true ) {
    iVar3 = *(int *)(iVar1 + -0x44);
    if (*(uint *)(iVar3 + 4) <= uVar5) break;
    for (piVar4 = *(int **)(*(int *)(iVar3 + 0x10) + uVar5 * 4); piVar4 != (int *)0x0;
        piVar4 = (int *)piVar4[6]) {
      if ((*piVar4 != 0) && (piVar4[5] != 0)) {
        FUN_0009ce92();
      }
    }
    uVar5 = uVar5 + 1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_000100e0(param_1);
}
