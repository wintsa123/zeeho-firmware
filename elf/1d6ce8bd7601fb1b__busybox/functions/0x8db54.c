// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 block、software_interrupt、FUN_0008dae8、FUN_0008da8c、software_udf，操作全局量 DAT_000d921c、DAT_000da614，根据条件分支处理，包含循环遍历。
// 名称：FUN_0008db54
// 地址：0x8db54
// 组件：busybox
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0008dc42) */

void FUN_0008db54(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  bool bVar2;
  uint uVar3;
  undefined *puVar4;
  int *piVar5;
  undefined *puVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int iVar11;

  bVar2 = false;
  iVar9 = 0;
  piVar5 = (int *)0x0;
  piVar8 = *(int **)(param_1 + 0xc);
  uVar7 = DAT_000d921c;
  for (iVar11 = *(int *)(param_1 + 0x14); iVar11 != 0; iVar11 = iVar11 + -1) {
    iVar10 = *piVar8;
    if (iVar10 == 6) {
      iVar9 = (int)*(int **)(param_1 + 0xc) - piVar8[2];
    }
    else if (iVar10 != 2) {
      if (iVar10 == 7) {
        piVar5 = piVar8;
      }
      else if (((iVar10 == 0x6474e551) && (uVar3 = piVar8[5], uVar7 < uVar3)) &&
              (bVar2 = true, uVar7 = uVar3, 0x7fffff < uVar3)) {
        uVar7 = 0x800000;
      }
    }
    piVar8 = (int *)((int)piVar8 + *(int *)(param_1 + 0x10));
  }
  if (bVar2) {
    DAT_000d921c = uVar7;
  }
  puVar6 = &DAT_000da614;
  if (piVar5 != (int *)0x0) {
    DAT_000da618 = iVar9 + piVar5[2];
    DAT_000da61c = piVar5[4];
    DAT_000da620 = piVar5[5];
    DAT_000dafac = &DAT_000da614;
    DAT_000da624 = piVar5[7];
    DAT_000dafb8 = 1;
  }
  uVar3 = DAT_000da624 - 1;
  DAT_000da620 = DAT_000da620 + (-(DAT_000da620 + DAT_000da618) & uVar3);
  uVar7 = DAT_000da624;
  if (DAT_000da624 < 4) {
    uVar7 = 4;
  }
  if (DAT_000da624 < 4) {
    DAT_000da624 = uVar7;
  }
  DAT_000da628 = (DAT_000da618 - 8U & uVar3) + 8;
  DAT_000dafb4 = DAT_000da624;
  DAT_000dafb0 = DAT_000da624 + 0x83 + DAT_000da628 + DAT_000da620 & 0xfffffffc;
  if (DAT_000dafb0 < 0xbd) {
    puVar4 = &DAT_000da558;
  }
  else {
    puVar4 = (undefined *)0x0;
    puVar6 = (undefined *)0x3;
    uVar7 = 0x22;
    software_interrupt(0);
  }
  FUN_0008dae8(puVar4,DAT_000dafb0,puVar6,uVar7,param_4);
  iVar9 = FUN_0008da8c();
  if (iVar9 < 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0x8dbfc);
    (*pcVar1)();
  }
  return;
}
