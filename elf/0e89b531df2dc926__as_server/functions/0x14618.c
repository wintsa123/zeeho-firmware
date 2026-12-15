// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003a7c0、type、operator_new、FUN_00023954、FUN_00023e60，使用字符串 "<3>[%s %s %s %d] ERR:"，并访问全局量 LAB_0001492a，按多分支选择处理路径。
// 名称：FUN_00014618
// 地址：0x14618
// 组件：as_server
// 反编译器：Ghidra 12.2

int FUN_00014618(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  void *pvVar2;
  undefined4 uVar3;
  code *pcVar4;

  if (0x809 < param_2) {
LAB_0001492a:
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/AudioService.cpp","createCallee",0x296,
                 "Not support Callee type(0x%x)\n",param_2);
    return 0;
  }
  if (0x7ff < param_2) {
    switch(param_2) {
    case 0x801:
      pvVar2 = operator_new(0x10);
      FUN_00023954(pvVar2,*(undefined4 *)(param_1 + 0x78));
      break;
    case 0x802:
      pvVar2 = operator_new(0x10);
      FUN_00023e60(pvVar2,*(undefined4 *)(param_1 + 0x78));
      break;
    case 0x803:
      pvVar2 = operator_new(0x10);
      FUN_00024e98(pvVar2,*(undefined4 *)(param_1 + 0x78));
      break;
    case 0x804:
      pvVar2 = operator_new(0x20);
      FUN_00029a64(pvVar2,*(undefined4 *)(param_1 + 0x78),*(undefined4 *)(param_1 + 0xa4),
                   *(undefined4 *)(param_1 + 0xa8),*(undefined4 *)(param_1 + 0xac),
                   *(undefined4 *)(param_1 + 0xb0));
      break;
    case 0x805:
      pvVar2 = operator_new(0x1c);
      FUN_0002f308(pvVar2,*(undefined4 *)(param_1 + 0x78),*(undefined4 *)(param_1 + 0xa8),
                   *(undefined4 *)(param_1 + 0xac),*(undefined4 *)(param_1 + 0xb0));
      break;
    case 0x806:
      pvVar2 = operator_new(0x14);
      FUN_0002441c(pvVar2,*(undefined4 *)(param_1 + 0x78));
      break;
    case 0x807:
      pvVar2 = operator_new(0x24);
      FUN_00029bc0(pvVar2,*(undefined4 *)(param_1 + 0x78));
      break;
    case 0x808:
      pvVar2 = operator_new(0x10);
      FUN_000246e0(pvVar2,*(undefined4 *)(param_1 + 0x78));
      break;
    case 0x809:
      pvVar2 = operator_new(0x10);
      FUN_0002ae78(pvVar2,*(undefined4 *)(param_1 + 0x78));
      break;
    default:
      pvVar2 = operator_new(0x18);
      FUN_0002f704(pvVar2,param_1,*(undefined4 *)(param_1 + 0x74),*(undefined4 *)(param_1 + 0x78));
    }
    return (int)pvVar2 + 4;
  }
  if (param_2 == 0x200) {
    iVar1 = (**(code **)(**(int **)(param_1 + 0x9c) + 8))();
    if (iVar1 != 0) {
      FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/AudioService.cpp","createCallee",
                   0x237,"out of cap\n");
      return 0;
    }
    pvVar2 = operator_new(0xd8);
    FUN_0002fff4(pvVar2,param_3,0x21);
    iVar1 = (int)pvVar2 + 4;
    (**(code **)(**(int **)(param_1 + 0x9c) + 0xc))(*(int **)(param_1 + 0x9c),iVar1);
    uVar3 = *(undefined4 *)(param_1 + 0x9c);
    pcVar4 = *(code **)(*(int *)((int)pvVar2 + 4) + 0x10);
  }
  else {
    if (param_2 < 0x201) {
      if (param_2 == 0x101) {
        if (((*(int **)(param_1 + 0xa8) == (int *)0x0) ||
            (iVar1 = (**(code **)(**(int **)(param_1 + 0xa8) + 8))(), iVar1 != 0)) ||
           (iVar1 = (**(code **)(**(int **)(param_1 + 0xa8) + 0x14))
                              (*(int **)(param_1 + 0xa8),param_4), iVar1 != 0)) {
          FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/AudioService.cpp","createCallee",
                       0x256,"out of cap\n");
          return 0;
        }
        pvVar2 = operator_new(0x128);
        FUN_00026200(pvVar2,param_4,param_3);
        iVar1 = (int)pvVar2 + 4;
        (**(code **)(**(int **)(param_1 + 0xa8) + 0xc))(*(int **)(param_1 + 0xa8),iVar1);
        uVar3 = *(undefined4 *)(param_1 + 0xa8);
        pcVar4 = *(code **)(*(int *)((int)pvVar2 + 4) + 0x10);
        if (pcVar4 != (code *)"`pGpG") goto LAB_000148da;
        goto LAB_00014920;
      }
      if (param_2 == 0x102) {
        if (((*(int **)(param_1 + 0xb0) == (int *)0x0) ||
            (iVar1 = (**(code **)(**(int **)(param_1 + 0xb0) + 8))(), iVar1 != 0)) ||
           (iVar1 = (**(code **)(**(int **)(param_1 + 0xb0) + 0x14))
                              (*(int **)(param_1 + 0xb0),param_4), iVar1 != 0)) {
          FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/AudioService.cpp","createCallee",
                       0x218,"out of cap\n");
          return 0;
        }
        pvVar2 = operator_new(0x160);
        FUN_00033564(pvVar2,param_4,param_3);
        iVar1 = (int)pvVar2 + 4;
        (**(code **)(**(int **)(param_1 + 0xb0) + 0xc))(*(int **)(param_1 + 0xb0),iVar1);
        uVar3 = *(undefined4 *)(param_1 + 0xb0);
        pcVar4 = *(code **)(*(int *)((int)pvVar2 + 4) + 0x10);
        if (pcVar4 == (code *)"`pGpG") goto LAB_00014920;
      }
      else {
        if (param_2 != 0x100) goto LAB_0001492a;
        iVar1 = (**(code **)(**(int **)(param_1 + 0xac) + 8))();
        if (iVar1 != 0) {
          FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/AudioService.cpp","createCallee",
                       0x208,"out of cap\n");
          return 0;
        }
        pvVar2 = operator_new(0x160);
        FUN_00033564(pvVar2,param_4,param_3);
        iVar1 = (int)pvVar2 + 4;
        (**(code **)(**(int **)(param_1 + 0xac) + 0xc))(*(int **)(param_1 + 0xac),iVar1);
        uVar3 = *(undefined4 *)(param_1 + 0xac);
        pcVar4 = *(code **)(*(int *)((int)pvVar2 + 4) + 0x10);
        if (pcVar4 == (code *)"`pGpG") goto LAB_00014920;
      }
      goto LAB_000148da;
    }
    if (param_2 != 0x201) {
      if (param_2 != 0x203) goto LAB_0001492a;
      if (((*(int **)(param_1 + 0xa4) == (int *)0x0) ||
          (iVar1 = (**(code **)(**(int **)(param_1 + 0xa4) + 8))(), iVar1 != 0)) ||
         (iVar1 = (**(code **)(**(int **)(param_1 + 0xa4) + 0x14))
                            (*(int **)(param_1 + 0xa4),param_4), iVar1 != 0)) {
        FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/AudioService.cpp","createCallee",
                     0x246,"out of cap\n");
        return 0;
      }
      pvVar2 = operator_new(0x148);
      FUN_00031bac(pvVar2,param_4,param_3,0x21);
      iVar1 = (int)pvVar2 + 4;
      (**(code **)(**(int **)(param_1 + 0xa4) + 0xc))(*(int **)(param_1 + 0xa4),iVar1);
      uVar3 = *(undefined4 *)(param_1 + 0xa4);
      pcVar4 = *(code **)(*(int *)((int)pvVar2 + 4) + 0x10);
      if (pcVar4 == (code *)"`pGpG") goto LAB_00014920;
      goto LAB_000148da;
    }
    iVar1 = (**(code **)(**(int **)(param_1 + 0xa0) + 8))();
    if (iVar1 != 0) {
      FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/AudioService.cpp","createCallee",
                   0x228,"out of cap\n");
      return 0;
    }
    pvVar2 = operator_new(0xd8);
    FUN_0002fff4(pvVar2,param_3,0x21);
    iVar1 = (int)pvVar2 + 4;
    (**(code **)(**(int **)(param_1 + 0xa0) + 0xc))(*(undefined4 *)(param_1 + 0xa0),iVar1);
    uVar3 = *(undefined4 *)(param_1 + 0xa0);
    pcVar4 = *(code **)(*(int *)((int)pvVar2 + 4) + 0x10);
  }
  if (pcVar4 == (code *)"`pGpG") {
LAB_00014920:
    *(undefined4 *)((int)pvVar2 + 8) = uVar3;
    return iVar1;
  }
LAB_000148da:
  (*pcVar4)(iVar1);
  return iVar1;
}
