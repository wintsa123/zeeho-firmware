// 功能：内部函数：作为内部辅助例程执行数据处理；调用 jzero_far、FUN_0003baf8，操作全局量 LAB_0003bcb8、DAT_0003bc61，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003bc70
// 地址：0x3bc70
// 组件：libjpeg.so.62.2.0
// 反编译器：Ghidra 12.2

void FUN_0003bc70(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;

  iVar6 = param_1[0x73];
  iVar5 = *(int *)(iVar6 + 0x18);
  if (param_1[0x16] == 0) {
    if (param_2 == 0) {
      uVar2 = 0x3c8f9;
      iVar3 = 0;
      goto LAB_0003bcb8;
    }
  }
  else {
    iVar3 = 2;
    param_1[0x16] = 2;
    if (param_2 == 0) {
      uVar2 = 0x3c991;
LAB_0003bcb8:
      *(undefined4 *)(iVar6 + 4) = uVar2;
      iVar1 = param_1[0x21];
      *(undefined **)(iVar6 + 8) = &DAT_0003bc61;
      if (iVar1 < 1) {
        puVar4 = (undefined4 *)*param_1;
        uVar7 = 0x100000038;
LAB_0003bcd6:
        *(undefined8 *)(puVar4 + 5) = uVar7;
        (*(code *)*puVar4)(param_1);
        iVar3 = param_1[0x16];
      }
      else if (0x100 < iVar1) {
        puVar4 = (undefined4 *)*param_1;
        uVar7 = 0x10000000039;
        goto LAB_0003bcd6;
      }
      if (iVar3 == 2) {
        iVar3 = *(int *)(iVar6 + 0x20);
        iVar1 = param_1[0x1c] * 6 + 0xc;
        if (iVar3 == 0) {
          iVar3 = (**(code **)(param_1[1] + 4))(param_1,1,iVar1,*(code **)(param_1[1] + 4),param_4);
          *(int *)(iVar6 + 0x20) = iVar3;
        }
        jzero_far(iVar3,iVar1);
        if (*(int *)(iVar6 + 0x28) == 0) {
          FUN_0003baf8(param_1);
        }
        *(undefined4 *)(iVar6 + 0x24) = 0;
      }
      if (*(int *)(iVar6 + 0x1c) == 0) {
        return;
      }
      goto LAB_0003bc96;
    }
  }
  *(undefined4 *)(iVar6 + 0x1c) = 1;
  *(undefined1 **)(iVar6 + 4) = &LAB_0003baa0_1;
  *(undefined4 *)(iVar6 + 8) = 0x3cbb1;
LAB_0003bc96:
  puVar4 = (undefined4 *)(iVar5 + -4);
  do {
    puVar4 = puVar4 + 1;
    jzero_far(*puVar4,0x1000);
  } while (puVar4 != (undefined4 *)(iVar5 + 0x7c));
  *(undefined4 *)(iVar6 + 0x1c) = 0;
  return;
}
