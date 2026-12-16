// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000911d4、FUN_00097910、FUN_00080ec8、FUN_00080ebc、FUN_0009c7b6，使用字符串 "%sXXXXXX"，并访问全局量 DAT_000d9a58，根据条件分支处理。
// 名称：FUN_000344b8
// 地址：0x344b8
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_000344b8(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined *puVar5;
  int extraout_r3;
  int *piVar6;
  int unaff_r5;
  int unaff_r6;
  int iVar7;
  undefined1 auStack_90 [16];
  undefined4 local_80;
  undefined4 local_78;
  undefined4 uStack_74;

  if (*DAT_000d9a58 == 'd') {
    iVar7 = 2;
  }
  else {
    iVar7 = 1;
  }
  iVar1 = FUN_000911d4(param_2,&DAT_000aab67);
  if (iVar1 != 0) {
    iVar7 = iVar1;
  }
  piVar6 = (int *)(param_2 + DAT_000d91f4 * 4);
LAB_000344ec:
  iVar1 = *piVar6;
  if (iVar1 == 0) {
    puVar2 = &DAT_000d9090;
    puVar5 = &DAT_000d9120;
  }
  else {
    unaff_r5 = FUN_00097910(iVar1);
    if (unaff_r5 != 0) goto LAB_00034506;
    unaff_r6 = iVar1;
    do {
      FUN_00080ec8(unaff_r6);
LAB_00034506:
      puVar2 = (undefined *)FUN_00080ebc();
      uVar3 = FUN_0009c7b6();
      FUN_0009779a(uVar3,auStack_90,unaff_r5);
      unaff_r6 = FUN_000974ee("%sXXXXXX",unaff_r5);
      uVar3 = FUN_00080d98();
      iVar4 = FUN_0009c128(uVar3,local_80);
    } while (iVar4 == -1);
    FUN_0009eb6a(uVar3,local_78,uStack_74);
    puVar5 = (undefined *)FUN_000976d4(uVar3);
  }
LAB_00034548:
  iVar4 = FUN_0009ce5c(puVar2);
  if (iVar4 == -1) {
    if (iVar1 == 0) goto LAB_000345bc;
    iVar4 = FUN_0009c61e(puVar2);
    if ((-1 < iVar4) && (iVar4 = FUN_0009c61e(puVar5), -1 < iVar4)) goto code_r0x000345a8;
    FUN_0009f054(unaff_r6);
    FUN_00090ace();
    iVar4 = extraout_r3;
  }
  if (iVar4 != 0xd) {
    if ((iVar4 == 10) && (iVar7 == 1)) {
      FUN_0009fd26(0xd,puVar5);
    }
    FUN_0009fd26(iVar4,puVar5);
  }
  goto LAB_00034548;
code_r0x000345a8:
  FUN_00080e54(unaff_r6,unaff_r5);
  FUN_0008603c(unaff_r6);
  FUN_0008603c(unaff_r5);
LAB_000345bc:
  if ((*piVar6 == 0) || (piVar6 = piVar6 + 1, *piVar6 == 0)) {
    return 0;
  }
  goto LAB_000344ec;
}
