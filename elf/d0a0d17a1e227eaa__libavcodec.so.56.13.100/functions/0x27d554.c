// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_buffer_unref、av_buffer_ref、FUN_0027d4f8，操作全局量 LAB_0027d582、LAB_0027d5a8，根据条件分支处理，包含循环遍历。
// 名称：FUN_0027d554
// 地址：0x27d554
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_0027d554(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 uVar7;
  int *piVar9;
  int *piVar8;
  undefined4 uVar10;

  if (*(int **)(param_2 + 0x48) == (int *)0x0) {
LAB_0027d582:
    if (*(int **)(param_2 + 0x50) != (int *)0x0) {
      if (*(int **)(param_1 + 0x50) != (int *)0x0) {
        if (**(int **)(param_1 + 0x50) == **(int **)(param_2 + 0x50)) goto LAB_0027d5a8;
      }
      av_buffer_unref(param_1 + 0x50);
      iVar1 = av_buffer_ref(*(undefined4 *)(param_2 + 0x50));
      *(int *)(param_1 + 0x50) = iVar1;
      if (iVar1 == 0) goto LAB_0027d6d0;
    }
LAB_0027d5a8:
    if (*(int **)(param_2 + 0x60) != (int *)0x0) {
      if (*(int **)(param_1 + 0x60) != (int *)0x0) {
        if (**(int **)(param_1 + 0x60) == **(int **)(param_2 + 0x60)) goto LAB_0027d5ce;
      }
      av_buffer_unref(param_1 + 0x60);
      iVar1 = av_buffer_ref(*(undefined4 *)(param_2 + 0x60));
      *(int *)(param_1 + 0x60) = iVar1;
      if (iVar1 == 0) goto LAB_0027d6d0;
    }
LAB_0027d5ce:
    if (*(int **)(param_2 + 0x30) != (int *)0x0) {
      if (*(int **)(param_1 + 0x30) != (int *)0x0) {
        if (**(int **)(param_1 + 0x30) == **(int **)(param_2 + 0x30)) goto LAB_0027d5f2;
      }
      av_buffer_unref(param_1 + 0x30);
      iVar1 = av_buffer_ref(*(undefined4 *)(param_2 + 0x30));
      *(int *)(param_1 + 0x30) = iVar1;
      if (iVar1 == 0) goto LAB_0027d6d0;
    }
LAB_0027d5f2:
    if (*(int **)(param_2 + 0x10) != (int *)0x0) {
      if (*(int **)(param_1 + 0x10) != (int *)0x0) {
        if (**(int **)(param_1 + 0x10) == **(int **)(param_2 + 0x10)) goto LAB_0027d616;
      }
      av_buffer_unref(param_1 + 0x10);
      iVar1 = av_buffer_ref(*(undefined4 *)(param_2 + 0x10));
      *(int *)(param_1 + 0x10) = iVar1;
      if (iVar1 == 0) goto LAB_0027d6d0;
    }
LAB_0027d616:
    if (*(int **)(param_2 + 0x28) != (int *)0x0) {
      if (*(int **)(param_1 + 0x28) != (int *)0x0) {
        if (**(int **)(param_1 + 0x28) == **(int **)(param_2 + 0x28)) goto LAB_0027d63a;
      }
      av_buffer_unref(param_1 + 0x28);
      iVar1 = av_buffer_ref(*(undefined4 *)(param_2 + 0x28));
      *(int *)(param_1 + 0x28) = iVar1;
      if (iVar1 == 0) goto LAB_0027d6d0;
    }
LAB_0027d63a:
    piVar6 = (int *)(param_1 + 0x38);
    piVar8 = (int *)(param_2 + 0x18);
    do {
      piVar9 = piVar8 + 1;
      if ((int *)*piVar8 != (int *)0x0) {
        if ((int *)piVar6[-8] != (int *)0x0) {
          if (*(int *)piVar6[-8] == *(int *)*piVar8) goto LAB_0027d672;
        }
        av_buffer_unref(piVar6 + -8);
        iVar1 = av_buffer_ref(*piVar8);
        piVar6[-8] = iVar1;
        if (iVar1 == 0) goto LAB_0027d6d0;
      }
LAB_0027d672:
      if ((int *)piVar8[8] != (int *)0x0) {
        if ((int *)*piVar6 != (int *)0x0) {
          if (*(int *)*piVar6 == *(int *)piVar8[8]) goto LAB_0027d692;
        }
        av_buffer_unref(piVar6);
        iVar1 = av_buffer_ref(piVar8[8]);
        *piVar6 = iVar1;
        if (iVar1 == 0) goto LAB_0027d6d0;
      }
LAB_0027d692:
      piVar6 = piVar6 + 1;
      piVar8 = piVar9;
    } while (piVar9 != (int *)(param_2 + 0x20));
    uVar2 = 0;
    uVar5 = *(undefined4 *)(param_2 + 100);
    uVar3 = *(undefined4 *)(param_2 + 0x20);
    uVar4 = *(undefined4 *)(param_2 + 0x40);
    uVar10 = *(undefined4 *)(param_2 + 0x4c);
    *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(param_2 + 0x54);
    uVar7 = *(undefined4 *)(param_2 + 0x34);
    *(undefined4 *)(param_1 + 100) = uVar5;
    uVar5 = *(undefined4 *)(param_2 + 0x14);
    *(undefined4 *)(param_1 + 0x4c) = uVar10;
    *(undefined4 *)(param_1 + 0x34) = uVar7;
    uVar10 = *(undefined4 *)(param_2 + 0x2c);
    *(undefined4 *)(param_1 + 0x20) = uVar3;
    *(undefined4 *)(param_1 + 0x40) = uVar4;
    uVar7 = *(undefined4 *)(param_2 + 0x24);
    uVar3 = *(undefined4 *)(param_2 + 0x44);
    *(undefined4 *)(param_1 + 0x14) = uVar5;
    uVar4 = *(undefined4 *)(param_2 + 0x58);
    uVar5 = *(undefined4 *)(param_2 + 0x5c);
    *(undefined4 *)(param_1 + 0x2c) = uVar10;
    *(undefined4 *)(param_1 + 0x24) = uVar7;
    *(undefined4 *)(param_1 + 0x44) = uVar3;
    *(undefined4 *)(param_1 + 0x58) = uVar4;
    *(undefined4 *)(param_1 + 0x5c) = uVar5;
  }
  else {
    if (*(int **)(param_1 + 0x48) != (int *)0x0) {
      if (**(int **)(param_1 + 0x48) == **(int **)(param_2 + 0x48)) goto LAB_0027d582;
    }
    av_buffer_unref(param_1 + 0x48);
    iVar1 = av_buffer_ref(*(undefined4 *)(param_2 + 0x48));
    *(int *)(param_1 + 0x48) = iVar1;
    if (iVar1 != 0) goto LAB_0027d582;
LAB_0027d6d0:
    FUN_0027d4f8(param_1);
    uVar2 = 0xfffffff4;
  }
  return uVar2;
}
