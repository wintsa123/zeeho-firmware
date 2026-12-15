// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004afa8、FUN_0008603c、FUN_000509e0、FUN_00050a1c，操作全局量 DAT_000d9a80，根据条件分支处理，包含循环遍历。
// 名称：FUN_0004b0a0
// 地址：0x4b0a0
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0004b0a0(void)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;

  iVar1 = DAT_000d9a80;
  if ((*(int *)(DAT_000d9a80 + 0xb4) != 0) ||
     ((*(uint *)(DAT_000d9a80 + 0xac) & 0x8006) != 0 || *(int *)(DAT_000d9a80 + 0xb0) != 0)) {
    iVar4 = 0;
    FUN_0004afa8();
    *(undefined4 *)(iVar1 + 0xb0) = 0;
    *(uint *)(iVar1 + 0xac) = *(uint *)(iVar1 + 0xac) & 0xffff7ff9;
    if (*(int *)(iVar1 + 0xb4) != 0) {
      do {
        pcVar2 = *(char **)(*(int *)(iVar1 + 0xb4) + iVar4 * 4);
        if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
          FUN_0008603c();
          *(undefined4 *)(*(int *)(iVar1 + 0xb4) + iVar4 * 4) = 0;
          if (iVar4 != 0) {
            uVar3 = FUN_000509e0(iVar4);
            FUN_00050a1c(iVar4,uVar3);
          }
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 != 0x41);
    }
  }
  return;
}
