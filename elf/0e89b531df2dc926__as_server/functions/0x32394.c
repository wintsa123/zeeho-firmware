// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003a8bc、FUN_0003a7c0、exit、FUN_00031f54、command，使用字符串 "<4>[%s %s %s %d] BUG:"，并访问全局量 DAT_0003e11c，按多分支选择处理路径。
// 名称：FUN_00032394
// 地址：0x32394
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 * FUN_00032394(int *param_1,undefined4 *param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;

  switch(*param_2) {
  case 2:
    puVar5 = (undefined4 *)FUN_0003a8bc(0x34);
    if (puVar5 == (undefined4 *)0x0) {
      FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/ServiceRecordRt.cpp","transform",
                   0x279,"NULL != ret\n");
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
    uVar3 = FUN_00031f54(param_1,param_2[1],param_2 + 2);
    *puVar5 = uVar3;
    puVar5[5] = param_1[0x26];
    puVar5[3] = param_1[0x27];
    puVar5[4] = 8;
    puVar5[6] = param_1[0x30];
    *param_4 = 0x34;
    break;
  default:
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServiceRecordRt.cpp","transform",0x306,
                 "unkown command(0x%x)\n",*param_2);
    puVar5 = (undefined4 *)0x0;
    *param_4 = 0;
    break;
  case 4:
    puVar5 = (undefined4 *)FUN_0003a8bc(4);
    if (puVar5 == (undefined4 *)0x0) {
      FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/ServiceRecordRt.cpp","transform",
                   0x2fe,"NULL != ret\n");
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
    uVar3 = FUN_0003233c(param_1,param_2[1]);
    *puVar5 = uVar3;
    *param_4 = 4;
    break;
  case 5:
    puVar5 = (undefined4 *)FUN_0003a8bc(4);
    if (puVar5 == (undefined4 *)0x0) {
      FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/ServiceRecordRt.cpp","transform",
                   0x2ba,"NULL != ret\n");
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
    uVar3 = (**(code **)*param_1)(param_1);
    *puVar5 = uVar3;
    *param_4 = 4;
    break;
  case 6:
    puVar5 = (undefined4 *)FUN_0003a8bc(4);
    if (puVar5 == (undefined4 *)0x0) {
      FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/ServiceRecordRt.cpp","transform",
                   0x2c5,"NULL != ret\n");
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
    uVar3 = (**(code **)(*param_1 + 4))(param_1);
    *puVar5 = uVar3;
    *param_4 = 4;
    break;
  case 7:
    puVar5 = (undefined4 *)FUN_0003a8bc(4);
    if (puVar5 == (undefined4 *)0x0) {
      FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/ServiceRecordRt.cpp","transform",
                   0x2d0,"NULL != ret\n");
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
    uVar3 = (**(code **)(*param_1 + 8))(param_1);
    *puVar5 = uVar3;
    *param_4 = 4;
    break;
  case 8:
    puVar5 = (undefined4 *)FUN_0003a8bc(4);
    if (puVar5 == (undefined4 *)0x0) {
      FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/ServiceRecordRt.cpp","transform",
                   0x2dd,"NULL != ret\n");
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
    uVar3 = (**(code **)(*param_1 + 0xc))(param_1,param_2[1]);
    *puVar5 = uVar3;
    *param_4 = 4;
    break;
  case 9:
    puVar5 = (undefined4 *)FUN_0003a8bc(8);
    if (puVar5 == (undefined4 *)0x0) {
      FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/ServiceRecordRt.cpp","transform",
                   0x2e7,"NULL != ret\n");
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
    iVar1 = *param_1;
    *puVar5 = 0;
    uVar3 = (**(code **)(iVar1 + 0x10))(param_1);
    puVar5[1] = uVar3;
    *param_4 = 8;
    break;
  case 10:
    puVar5 = (undefined4 *)FUN_0003a8bc(4);
    if (puVar5 == (undefined4 *)0x0) {
      FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/ServiceRecordRt.cpp","transform",
                   0x2ae,"NULL != ret\n");
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
    uVar3 = (**(code **)(*param_1 + 0x2c))(param_1);
    *puVar5 = uVar3;
    *param_4 = 4;
    break;
  case 0xd:
    puVar5 = (undefined4 *)FUN_0003a8bc(4);
    if (puVar5 == (undefined4 *)0x0) {
      FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/ServiceRecordRt.cpp","transform",
                   0x2f3,"NULL != ret\n");
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
    *param_4 = 4;
    break;
  case 0x12:
    puVar5 = (undefined4 *)FUN_0003a8bc(0x1c);
    if (puVar5 == (undefined4 *)0x0) {
      FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/ServiceRecordRt.cpp","transform",
                   0x28c,"NULL != ret\n");
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
    uVar3 = FUN_00031d8c(param_1);
    iVar1 = param_1[0x37];
    *puVar5 = uVar3;
    puVar2 = (undefined4 *)FUN_0003be20(iVar1);
    if (param_1[0x37] == 0) {
      puVar5[1] = 0;
      puVar5[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      puVar5[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      puVar5[4] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      puVar5[5] = 0;
      puVar5[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    }
    else {
      uVar4 = puVar2[1];
      uVar6 = puVar2[2];
      uVar3 = puVar2[3];
      puVar5[1] = *puVar2;
      puVar5[2] = uVar4;
      puVar5[3] = uVar6;
      puVar5[4] = uVar3;
      uVar3 = puVar2[5];
      puVar5[5] = puVar2[4];
      puVar5[6] = uVar3;
    }
    *param_4 = 0x1c;
    break;
  case 0x13:
    puVar5 = (undefined4 *)FUN_0003a8bc(4);
    if (puVar5 == (undefined4 *)0x0) {
      FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/ServiceRecordRt.cpp","transform",
                   0x2a3,"NULL != ret\n");
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
    uVar3 = FUN_00031ee0(param_1);
    *puVar5 = uVar3;
    *param_4 = 4;
  }
  return puVar5;
}
