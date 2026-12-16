// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_init_packet、av_log、av_buffer_unref，使用字符串 "PES packet size mismatch "，并访问全局量 DAT_00032000，根据条件分支处理。
// 名称：FUN_00062d10
// 地址：0x62d10
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_00062d10(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;

  av_init_packet(param_2);
  puVar1 = *(undefined **)(param_1 + 0x28);
  iVar2 = *(int *)(param_1 + 0x20);
  iVar4 = *(int *)(*(int *)(param_1 + 0x158) + 4);
  *param_2 = *(int *)(param_1 + 0x158);
  param_2[6] = iVar4;
  param_2[7] = iVar2;
  if ((puVar1 != &DAT_00032000) && ((undefined *)(*(int *)(param_1 + 0x2c) + iVar2) != puVar1 + 6))
  {
    av_log(*(undefined4 *)(param_1 + 0x10),0x18,"PES packet size mismatch\n");
    iVar4 = param_2[6];
    iVar2 = param_2[7];
    *(uint *)(param_1 + 0x24) = *(uint *)(param_1 + 0x24) | 2;
  }
  puVar5 = (undefined4 *)(iVar4 + iVar2);
  *puVar5 = 0;
  puVar5[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  puVar5[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  puVar5[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar5[4] = 0;
  puVar5[5] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  puVar5[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  puVar5[7] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  piVar6 = *(int **)(param_1 + 0x18);
  if (((piVar6 == (int *)0x0) || (*(int *)(param_1 + 8) != 0x83)) ||
     (*(int *)(param_1 + 0x30) != 0x76)) {
    piVar6 = *(int **)(param_1 + 0x14);
  }
  iVar2 = *(int *)(param_1 + 0x38);
  iVar4 = *(int *)(param_1 + 0x3c);
  iVar3 = *(int *)(param_1 + 0x24);
  iVar9 = *(int *)(param_1 + 0x40);
  iVar10 = *(int *)(param_1 + 0x44);
  param_2[8] = *piVar6;
  iVar7 = *(int *)(param_1 + 0x48);
  iVar8 = *(int *)(param_1 + 0x4c);
  param_2[2] = iVar2;
  param_2[3] = iVar4;
  param_2[9] = iVar3;
  param_2[0x10] = iVar7;
  param_2[0x11] = iVar8;
  param_2[4] = iVar9;
  param_2[5] = iVar10;
  *(undefined4 *)(param_1 + 0x158) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0x80000000;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0x80000000;
  av_buffer_unref(param_1 + 0x158,iVar4,iVar3,param_4);
  return;
}
