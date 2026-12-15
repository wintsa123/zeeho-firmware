// 功能：内部函数：作为内部辅助例程执行数据处理；调用 SBORROW4、CARRY4、_gfortran_generate_error，操作全局量 LAB_0008a2c2、LAB_0008a27a，根据条件分支处理，包含循环遍历。
// 名称：FUN_0008a1ec
// 地址：0x8a1ec
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_0008a1ec(undefined4 param_1,int param_2)

{
  uint uVar1;
  code *pcVar2;
  int extraout_r1;
  int extraout_r1_00;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  bool bVar7;
  longlong lVar8;
  char acStack_1028 [4100];

  lVar8 = (**(code **)(**(int **)(param_2 + 4) + 0xc))();
  lVar8 = lVar8 + -1;
  do {
    iVar6 = (int)((ulonglong)lVar8 >> 0x20);
    uVar1 = (uint)lVar8;
    uVar4 = uVar1;
    if ((int)(-(uint)(0x1000 < uVar1) - iVar6) < 0 !=
        (SBORROW4(0,iVar6) != SBORROW4(-iVar6,(uint)(0x1000 < uVar1)))) {
      uVar4 = 0x1000;
    }
    uVar5 = uVar1 - uVar4;
    iVar6 = (iVar6 - ((int)uVar4 >> 0x1f)) - (uint)(uVar1 < uVar4);
    lVar8 = lVar8 - (int)uVar4;
    pcVar2 = *(code **)(**(int **)(param_2 + 4) + 8);
    (*pcVar2)(*(int **)(param_2 + 4),pcVar2,uVar5,iVar6,0);
    if ((extraout_r1 < 0) ||
       (uVar1 = (**(code **)**(undefined4 **)(param_2 + 4))
                          (*(undefined4 **)(param_2 + 4),acStack_1028,uVar4), uVar1 != uVar4))
    goto LAB_0008a2c2;
    pcVar3 = acStack_1028 + uVar4;
    while (0 < (int)uVar4) {
      pcVar3 = pcVar3 + -1;
      if (*pcVar3 == '\n') {
        bVar7 = CARRY4(uVar5,uVar4);
        uVar5 = uVar5 + uVar4;
        iVar6 = iVar6 + ((int)uVar4 >> 0x1f) + (uint)bVar7;
        goto LAB_0008a27a;
      }
      uVar4 = uVar4 - 1;
    }
  } while (uVar5 != 0 || iVar6 != 0);
LAB_0008a27a:
  pcVar2 = *(code **)(**(int **)(param_2 + 4) + 8);
  (*pcVar2)(*(int **)(param_2 + 4),pcVar2,uVar5,iVar6,0);
  if (-1 < extraout_r1_00) {
    iVar6 = *(int *)(param_2 + 0x90);
    *(undefined4 *)(param_2 + 0x24) = 0;
    *(undefined4 *)(param_2 + 0x1d4) = 0xfffffffe;
    *(int *)(param_2 + 0x90) = iVar6 + -1;
    *(uint *)(param_2 + 0x94) = *(int *)(param_2 + 0x94) + -1 + (uint)(iVar6 != 0);
    return;
  }
LAB_0008a2c2:
  _gfortran_generate_error(param_1,5000,0);
  return;
}
