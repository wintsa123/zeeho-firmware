// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00025f94、FUN_00091542、FUN_000914b6、FUN_0008603c、FUN_0009148a，使用字符串 "Internal error"，并访问全局量 DAT_000d9a80，根据条件分支处理。
// 名称：FUN_000260bc
// 地址：0x260bc
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_000260bc(uint *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;

  iVar1 = DAT_000d9a80;
  if ((param_1 < (uint *)(*(int *)(DAT_000d9a80 + -0x28) + 0x10U)) ||
     (*(uint **)(*(int *)(DAT_000d9a80 + -0x28) + 4) <= param_1)) {
                    /* WARNING: Subroutine does not return */
    FUN_00025f94("Internal error");
  }
  puVar4 = param_1;
  while( true ) {
    if (*(uint **)(*(int *)(iVar1 + -0x28) + 4) <= puVar4) break;
    if ((*puVar4 & 0x2002) == 2) {
      FUN_00091542(puVar4);
      FUN_000914b6();
      FUN_0008603c(*(undefined4 *)(puVar4[5] + 0x10));
      FUN_0008603c(puVar4[5]);
    }
    if ((int)(*puVar4 << 0x14) < 0) {
      uVar2 = puVar4[5];
      puVar4[5] = 0;
      while (uVar2 != 0) {
        uVar2 = *(uint *)(uVar2 + 8);
        FUN_0008603c();
      }
    }
    FUN_0009148a(puVar4);
    puVar4 = puVar4 + 6;
  }
  *(uint **)(*(int *)(iVar1 + -0x28) + 4) = param_1;
  while( true ) {
    iVar3 = *(int *)(iVar1 + -0x28);
    if ((*(int *)(iVar3 + 8) == 0) || (*(int *)(iVar3 + 4) != iVar3 + 0x10)) break;
    *(int *)(iVar1 + -0x28) = *(int *)(iVar3 + 8);
  }
  return;
}
