// 功能：功能未能确认；代码段的 Thumb 入口，缺少重定位信息，自指分支不能证明递归或死循环。
// 名称：FUN_00010000
// 地址：0x10000
// 组件：hfsc_la-hfsc.o
// 反编译器：Ghidra 12.2

undefined4 FUN_00010000(undefined4 param_1,undefined4 *param_2)

{
  undefined1 *puVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int aiStack_24 [2];

  puVar1 = (undefined1 *)FUN_00010008();
  if (puVar1 == (undefined1 *)0x0) {
    return 0xfffffff4;
  }
  iVar2 = FUN_0001001a(puVar1,0);
  if (iVar2 == 0) {
    iVar2 = FUN_000100de(puVar1,0);
    uVar4 = 0;
    uVar6 = 0;
    puVar3 = puVar1;
    if (iVar2 != 0) goto LAB_00010064;
LAB_000100e6:
    uVar5 = 0;
  }
  else {
    iVar7 = iVar2 + 3;
    if ((*(char *)(iVar2 + 3) == '\0') ||
       (puVar3 = (undefined1 *)FUN_00010030(iVar7,0x2c), puVar3 == (undefined1 *)0x0))
    goto LAB_000100ea;
    *puVar3 = 0;
    uVar4 = FUN_00010044(iVar7,aiStack_24,10);
    if (aiStack_24[0] == iVar7) goto LAB_000100ea;
    iVar2 = FUN_0001005c(puVar3 + 1,0);
    puVar3 = puVar3 + 1;
    uVar6 = uVar4;
    if (iVar2 == 0) goto LAB_000100e6;
LAB_00010064:
    iVar7 = iVar2 + 2;
    if ((*(char *)(iVar2 + 2) == '\0') ||
       (puVar3 = (undefined1 *)FUN_00010072(iVar7,0x2c), puVar3 == (undefined1 *)0x0))
    goto LAB_000100ea;
    *puVar3 = 0;
    uVar5 = FUN_00010084(iVar7,aiStack_24,10);
    if (aiStack_24[0] == iVar7) goto LAB_000100ea;
    puVar3 = puVar3 + 1;
    uVar4 = uVar6;
  }
  iVar2 = FUN_0001009c(puVar3,0);
  if (((iVar2 != 0) && (*(char *)(iVar2 + 3) != '\0')) &&
     (uVar6 = FUN_000100ae(iVar2 + 3,aiStack_24,10), aiStack_24[0] != iVar2 + 3)) {
    FUN_000100bc(puVar1);
    *param_2 = uVar4;
    param_2[1] = uVar5;
    param_2[2] = uVar6;
    return 0;
  }
LAB_000100ea:
  FUN_000100ec(puVar1);
  return 0xffffffea;
}
