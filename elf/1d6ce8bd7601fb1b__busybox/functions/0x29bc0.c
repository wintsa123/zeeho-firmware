// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008603c、FUN_00026198、FUN_000299c4、FUN_00029a1c、FUN_00091464，操作全局量 DAT_000d9a80，根据条件分支处理，包含循环遍历。
// 名称：FUN_00029bc0
// 地址：0x29bc0
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00029bc0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint in_fpscr;
  undefined8 uVar9;
  undefined4 local_24;
  undefined4 uStack_20;

  iVar1 = DAT_000d9a80;
  if (*(int *)(DAT_000d9a80 + -0xc) == 0) {
    puVar4 = (undefined4 *)(DAT_000d9a80 + 0x5c);
    *(undefined4 *)(DAT_000d9a80 + -0xc) = 1;
    local_24 = param_2;
    uStack_20 = param_3;
    FUN_0008603c(*puVar4);
    FUN_00026198(0);
    uVar2 = FUN_000299c4(*(undefined4 *)(iVar1 + 0x34));
    iVar3 = FUN_00029a1c(uVar2,iVar1 + 0x124,iVar1 + 0x5c);
    FUN_00026198();
    local_24 = *(undefined4 *)(iVar1 + 0x5c);
    for (iVar7 = 0; iVar7 < iVar3; iVar7 = iVar7 + 1) {
      iVar8 = iVar7 * 0x18;
      iVar6 = *(int *)(iVar1 + -0x2c);
      uVar2 = FUN_00091464(&local_24);
      iVar5 = *(int *)(iVar1 + -0x2c);
      *(undefined4 *)(iVar6 + iVar8 + 0x10) = uVar2;
      *(uint *)(iVar5 + iVar8) = *(uint *)(iVar5 + iVar8) | 0x5200;
    }
    FUN_0009148a(*(undefined4 *)(iVar1 + 0x50));
    puVar4 = *(undefined4 **)(iVar1 + 0x50);
    *puVar4 = 0x401;
    uVar9 = VectorSignedToFloat(*(undefined4 *)(iVar1 + -0x34),(byte)(in_fpscr >> 0x16) & 3);
    *(undefined8 *)(puVar4 + 2) = uVar9;
  }
  return;
}
