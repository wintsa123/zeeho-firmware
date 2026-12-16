// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00038e30，操作全局量 LAB_0009367a、LAB_000935f2，根据条件分支处理，包含循环遍历。
// 名称：FUN_000935ca
// 地址：0x935ca
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_000935ca(int param_1,undefined1 *param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined1 *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;

  if (*(int *)(param_1 + 0x28) < 0) {
    return *(int *)(param_1 + 0x28);
  }
  iVar5 = *(int *)(param_1 + 0x3c);
  puVar4 = param_2;
  if (*(int *)(param_1 + 0x1c) == 0) goto LAB_0009367a;
  iVar6 = *(int *)(param_1 + 0x20);
  uVar7 = *(uint *)(param_1 + 0x2c);
  uVar3 = *(uint *)(param_1 + 0x38);
  do {
    *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + -1;
    puVar4 = param_2;
LAB_000935f2:
    param_3 = param_3 + -1;
    if (param_3 < 0) {
      *(uint *)(param_1 + 0x38) = uVar3;
      *(int *)(param_1 + 0x20) = iVar6;
      *(uint *)(param_1 + 0x2c) = uVar7;
      *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + 1;
      return 0;
    }
    param_2 = puVar4 + 1;
    *puVar4 = (char)uVar7;
    uVar3 = *(uint *)(param_1 + ((uVar7 ^ uVar3 >> 0x18) + 0x12) * 4) ^ uVar3 << 8;
    puVar4 = param_2;
  } while (*(int *)(param_1 + 0x1c) != 0);
  do {
    while (iVar1 = *(int *)(param_1 + 0x28) + -1, *(int *)(param_1 + 0x28) = iVar1, iVar1 < 0) {
      uVar3 = ~uVar3;
      *(uint *)(param_1 + 0x34) =
           uVar3 ^ (*(uint *)(param_1 + 0x34) >> 0x1f | *(uint *)(param_1 + 0x34) << 1);
      *(uint *)(param_1 + 0x38) = uVar3;
      if (*(uint *)(param_1 + 0x30) != uVar3) {
        *(uint *)(param_1 + 0x34) = *(uint *)(param_1 + 0x30) + 1;
        return -1;
      }
LAB_0009367a:
      iVar6 = FUN_00038e30(param_1);
      if (iVar6 != 0) {
        *(int *)(param_1 + 0x28) = iVar6;
        if (iVar6 == -1) {
          return param_3;
        }
        return iVar6;
      }
      iVar6 = *(int *)(param_1 + 0x20);
      uVar3 = 0xffffffff;
      uVar7 = *(uint *)(param_1 + 0x2c);
    }
    uVar2 = *(uint *)(iVar5 + iVar6 * 4);
    iVar6 = (int)uVar2 >> 8;
    uVar2 = uVar2 & 0xff;
    iVar1 = *(int *)(param_1 + 0x24) + -1;
    *(int *)(param_1 + 0x24) = iVar1;
    if (iVar1 != 0) {
      if (uVar7 != uVar2) {
        *(undefined4 *)(param_1 + 0x24) = 4;
        uVar7 = uVar2;
      }
      goto LAB_000935f2;
    }
    *(uint *)(param_1 + 0x1c) = uVar2;
    *(undefined4 *)(param_1 + 0x24) = 5;
  } while (uVar2 == 0);
  *(uint *)(param_1 + 0x1c) = uVar2 - 1;
  goto LAB_000935f2;
}
