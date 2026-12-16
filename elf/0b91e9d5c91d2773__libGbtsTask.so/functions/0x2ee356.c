// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_002ed290、FUN_002ed310、__stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_002ee356
// 地址：0x2ee356
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_002ee356(undefined4 param_1,uint param_2,uint param_3)

{
  undefined1 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  uint uVar6;
  uint unaff_r4;
  int *piVar7;
  uint unaff_r6;
  int *piVar8;
  int iVar9;
  undefined1 *unaff_r10;
  uint *puVar10;
  int in_stack_00000008;
  undefined1 *puStack00000010;
  int in_stack_00000018;
  int *in_stack_0000001c;
  undefined1 uStack00000020;
  undefined1 uStack0000005c;
  undefined1 uStack00000060;
  undefined1 uStack0000009c;
  undefined1 uStack000000a0;
  undefined1 uStack000000e0;
  undefined4 in_stack_000000e4;
  int in_stack_000000ec;

  param_2 = param_2 & 7;
  uVar6 = 0;
  if (param_2 != 0) {
    param_3 = (uint)in_stack_000000e4._2_1_;
    uVar6 = 8 - param_2;
  }
  if (param_2 != 0) {
    in_stack_000000e4._2_1_ = (byte)(param_3 << (uVar6 & 0xff));
  }
  puStack00000010 = &uStack00000020;
  uVar1 = FUN_002ed290(&uStack000000e0);
  *(undefined1 *)(in_stack_00000018 + 3) = uVar1;
  FUN_002ed310(in_stack_00000008,&uStack00000020);
  iVar4 = 0;
  do {
    iVar9 = iVar4 + 0x20;
    piVar7 = (int *)(&uStack0000005c + iVar4);
    iVar3 = 0;
    puVar10 = (uint *)(puStack00000010 + iVar4 + -4);
    piVar2 = (int *)(&uStack0000009c + iVar4);
    piVar8 = (int *)(in_stack_00000008 + iVar9);
    do {
      puVar10 = puVar10 + 1;
      uVar6 = *puVar10;
      iVar3 = iVar3 + 1;
      iVar4 = *piVar8;
      piVar2 = piVar2 + 1;
      *piVar2 = 1 << (iVar4 + 0x10U & 0xff);
      piVar7 = piVar7 + 1;
      *piVar7 = (1 << (uVar6 & 0xff)) + -1 << (0xfU - iVar4 & 0xff);
      piVar8 = piVar8 + 1;
    } while (iVar3 != 4);
    iVar4 = iVar9;
  } while (iVar9 != 0x40);
  iVar4 = 0;
  if (*(char *)(in_stack_00000008 + 2) != '\0') {
    do {
      iVar3 = 0;
      do {
        iVar9 = 0;
        puVar10 = (uint *)(puStack00000010 + iVar3 + -4);
        piVar2 = (int *)(iVar4 * 0x40 + 0x60 + iVar3 + in_stack_00000008);
        puVar5 = unaff_r10;
        do {
          puVar10 = puVar10 + 1;
          uVar6 = *puVar10;
          unaff_r10 = puVar5;
          if (uVar6 != 0) {
            unaff_r6 = unaff_r6 + uVar6;
            unaff_r4 = unaff_r4 << (uVar6 & 0xff) |
                       (uint)((ulonglong)
                              (uint)(*piVar2 + *(int *)(&uStack000000a0 + iVar9 * 4 + iVar3)) *
                              (ulonglong)*(uint *)(&uStack00000060 + iVar9 * 4 + iVar3) >> 0x20);
            if (0xf < unaff_r6) {
              uVar6 = unaff_r6 - 8;
              unaff_r6 = unaff_r6 - 0x10;
              unaff_r10 = puVar5 + 2;
              *puVar5 = (char)(unaff_r4 >> (uVar6 & 0xff));
              puVar5[1] = (char)(unaff_r4 >> (unaff_r6 & 0xff));
            }
          }
          iVar9 = iVar9 + 1;
          piVar2 = piVar2 + 1;
          puVar5 = unaff_r10;
        } while (iVar9 != 4);
        iVar3 = iVar3 + 0x20;
      } while (iVar3 != 0x40);
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)(uint)*(byte *)(in_stack_00000008 + 2));
  }
  if (7 < unaff_r6) {
    puVar5 = unaff_r10 + -1;
    uVar6 = unaff_r6;
    do {
      uVar6 = uVar6 - 8;
      puVar5 = puVar5 + 1;
      *puVar5 = (char)(unaff_r4 >> (uVar6 & 0xff));
    } while (7 < uVar6);
    uVar6 = unaff_r6 - 8;
    unaff_r6 = unaff_r6 & 7;
    unaff_r10 = unaff_r10 + (uVar6 >> 3) + 1;
  }
  puVar5 = unaff_r10;
  if (unaff_r6 != 0) {
    puVar5 = unaff_r10 + 1;
    *unaff_r10 = (char)(unaff_r4 << (8 - unaff_r6 & 0xff));
  }
  if (in_stack_000000ec != *in_stack_0000001c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail((int)puVar5 - in_stack_00000018);
  }
  return;
}
