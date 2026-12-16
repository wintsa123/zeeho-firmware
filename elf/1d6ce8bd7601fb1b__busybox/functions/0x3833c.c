// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009d99a、FUN_000382f8，操作全局量 DAT_000d9a80，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003833c
// 地址：0x3833c
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0003833c(void)

{
  int iVar1;
  ushort uVar2;
  int iVar3;
  undefined4 in_r3;
  uint uVar4;
  ushort *puVar5;
  int iVar6;

  while ((iVar1 = DAT_000d9a80, *(uint *)(DAT_000d9a80 + -0x18) < 0x106 &&
         (*(int *)(DAT_000d9a80 + -0xc) == 0))) {
    uVar4 = *(uint *)(DAT_000d9a80 + -0x20);
    iVar6 = *(uint *)(DAT_000d9a80 + -0x18) + uVar4;
    iVar3 = 0x10000 - iVar6;
    if (iVar6 == 0x10001) {
      iVar3 = -2;
    }
    else if (0xfef9 < uVar4) {
      FUN_0009d99a(*(int *)(DAT_000d9a80 + -0x38),*(int *)(DAT_000d9a80 + -0x38) + 0x8000,0x8000,
                   uVar4,in_r3);
      *(int *)(iVar1 + -0x1c) = *(int *)(iVar1 + -0x1c) + -0x8000;
      *(int *)(iVar1 + -0x20) = *(int *)(iVar1 + -0x20) + -0x8000;
      *(int *)(iVar1 + -0x2c) = *(int *)(iVar1 + -0x2c) + -0x8000;
      iVar3 = *(int *)(iVar1 + -0x34);
      puVar5 = (ushort *)(iVar3 + 0xfffe);
      do {
        puVar5 = puVar5 + 1;
        if ((*puVar5 & 0x8000) == 0) {
          uVar2 = 0;
        }
        else {
          uVar2 = *puVar5 ^ 0x8000;
        }
        *puVar5 = uVar2;
      } while (puVar5 != (ushort *)(iVar3 + 0x13ffe));
      puVar5 = (ushort *)(iVar3 + -2);
      do {
        puVar5 = puVar5 + 1;
        if ((int)((uint)*puVar5 << 0x10) < 0) {
          uVar2 = *puVar5 ^ 0x8000;
        }
        else {
          uVar2 = 0;
        }
        *puVar5 = uVar2;
      } while ((ushort *)(iVar3 + 0xfffe) != puVar5);
      iVar3 = 0x18000 - iVar6;
    }
    if (*(int *)(iVar1 + -0xc) == 0) {
      iVar3 = FUN_000382f8(*(int *)(iVar1 + -0x20) + *(int *)(iVar1 + -0x18) +
                           *(int *)(iVar1 + -0x38),iVar3);
      if (iVar3 - 1U < 0xfffffffd || iVar3 == -2) {
        *(int *)(iVar1 + -0x18) = iVar3 + *(int *)(iVar1 + -0x18);
      }
      else {
        *(undefined4 *)(iVar1 + -0xc) = 1;
      }
    }
  }
  return;
}
