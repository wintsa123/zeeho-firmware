// 功能：内部函数：作为内部辅助例程执行数据处理；调用 rand、audioPrint、AudioSleep，使用字符串 "<3>[%s %s %s %d] ERR:"，并访问全局量 LAB_000116ea，按多分支选择处理路径。
// 名称：FUN_00011658
// 地址：0x11658
// 组件：as_record
// 反编译器：Ghidra 12.2

undefined4 FUN_00011658(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  uint uVar4;
  code *pcVar5;
  undefined4 local_14 [2];

  iVar1 = rand();
  switch(iVar1 % 0xb) {
  case 0:
    iVar1 = (**(code **)(**(int **)(param_1 + 0x78) + 0x2c))();
    goto joined_r0x00011728;
  case 1:
    iVar1 = (**(code **)**(undefined4 **)(param_1 + 0x78))();
joined_r0x00011728:
    if (iVar1 != 0) {
LAB_000116ea:
      audioPrint("<3>[%s %s %s %d] ERR: ","","RecordTestBench.cpp","randomLoop",0x151,"exit test\n")
      ;
      return 0;
    }
    break;
  case 2:
    iVar1 = (**(code **)(**(int **)(param_1 + 0x78) + 4))();
    goto joined_r0x00011744;
  case 3:
    iVar1 = (**(code **)(**(int **)(param_1 + 0x78) + 8))();
joined_r0x00011744:
    if (iVar1 == 0) break;
    goto LAB_000116ea;
  case 4:
    piVar3 = *(int **)(param_1 + 0x78);
    pcVar5 = *(code **)(*piVar3 + 0xc);
    uVar4 = rand();
    if ((uVar4 & 1) == 0) {
      uVar2 = 0x32;
    }
    else {
      uVar2 = 100;
    }
    (*pcVar5)(piVar3,uVar2);
    break;
  case 5:
    (**(code **)(**(int **)(param_1 + 0x78) + 0x10))();
    break;
  case 6:
    (**(code **)(**(int **)(param_1 + 0x78) + 0x14))();
    break;
  case 7:
    (**(code **)(**(int **)(param_1 + 0x78) + 0x18))();
    break;
  case 8:
    (**(code **)(**(int **)(param_1 + 0x78) + 0x34))();
    break;
  case 9:
    (**(code **)(**(int **)(param_1 + 0x78) + 0x20))();
    break;
  case 10:
    uVar2 = (**(code **)(**(int **)(param_1 + 0x78) + 0x20))();
    piVar3 = *(int **)(param_1 + 0x78);
    pcVar5 = *(code **)(*piVar3 + 0x1c);
    if (pcVar5 == AudioRecord::read + 1) {
      local_14[0] = uVar2;
      iVar1 = (**(code **)(*piVar3 + 0x30))(piVar3,*(undefined4 *)(param_1 + 0x70),local_14,0);
    }
    else {
      iVar1 = (*pcVar5)(piVar3,*(undefined4 *)(param_1 + 0x70),uVar2,0);
    }
    if (-1 < iVar1) break;
    goto LAB_000116ea;
  }
  iVar1 = rand();
  AudioSleep(iVar1 % 0x1e);
  return 1;
}
