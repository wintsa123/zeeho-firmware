// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000097bc，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0000b2d0
// 地址：0xb2d0
// 组件：gst-stats-1.0
// 反编译器：Ghidra 12.2

void FUN_0000b2d0(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  bool bVar7;

  if (*(int *)(param_1 + 0x48) != -1) {
    iVar1 = FUN_000097bc(*(undefined4 *)(param_1 + 0x48));
    *(int *)(iVar1 + 0x28) = *(int *)(iVar1 + 0x28) + *(int *)(param_1 + 0x28);
    *(int *)(iVar1 + 0x2c) = *(int *)(iVar1 + 0x2c) + *(int *)(param_1 + 0x2c);
    *(int *)(iVar1 + 0x30) = *(int *)(iVar1 + 0x30) + *(int *)(param_1 + 0x30);
    if (*(int *)(iVar1 + 0x3c) == -1 && *(int *)(iVar1 + 0x38) == -1) {
      uVar5 = *(undefined4 *)(param_1 + 0x3c);
      *(undefined4 *)(iVar1 + 0x38) = *(undefined4 *)(param_1 + 0x38);
      *(undefined4 *)(iVar1 + 0x3c) = uVar5;
    }
    else if (*(int *)(param_1 + 0x3c) != -1 || *(int *)(param_1 + 0x38) != -1) {
      uVar6 = *(uint *)(param_1 + 0x38);
      uVar4 = *(uint *)(param_1 + 0x3c);
      uVar2 = *(uint *)(iVar1 + 0x38);
      uVar3 = *(uint *)(iVar1 + 0x3c);
      bVar7 = uVar3 <= uVar4;
      if (uVar4 == uVar3) {
        bVar7 = uVar2 <= uVar6;
      }
      if (bVar7 && (uVar4 != uVar3 || uVar6 != uVar2)) {
        uVar6 = uVar2;
        uVar4 = uVar3;
      }
      *(uint *)(iVar1 + 0x38) = uVar6;
      *(uint *)(iVar1 + 0x3c) = uVar4;
    }
    if (*(int *)(iVar1 + 0x44) == -1 && *(int *)(iVar1 + 0x40) == -1) {
      uVar5 = *(undefined4 *)(param_1 + 0x44);
      *(undefined4 *)(iVar1 + 0x40) = *(undefined4 *)(param_1 + 0x40);
      *(undefined4 *)(iVar1 + 0x44) = uVar5;
    }
    else if (*(int *)(param_1 + 0x44) != -1 || *(int *)(param_1 + 0x40) != -1) {
      uVar6 = *(uint *)(param_1 + 0x44);
      uVar4 = *(uint *)(iVar1 + 0x44);
      bVar7 = uVar4 <= uVar6;
      if (uVar6 == uVar4) {
        bVar7 = *(uint *)(iVar1 + 0x40) <= *(uint *)(param_1 + 0x40);
      }
      uVar2 = *(uint *)(param_1 + 0x40);
      if (!bVar7) {
        uVar2 = *(uint *)(iVar1 + 0x40);
        uVar6 = uVar4;
      }
      *(uint *)(iVar1 + 0x40) = uVar2;
      *(uint *)(iVar1 + 0x44) = uVar6;
    }
  }
  return;
}
