// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000978ca、FUN_0008be0c、FUN_0009012e、FUN_00097514、FUN_00096536，操作全局量 DAT_000b8294、DAT_000d9a98，根据条件分支处理，包含循环遍历。
// 名称：FUN_000751d8
// 地址：0x751d8
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_000751d8(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined1 auStack_68 [68];

  param_1 = param_1 + 2;
  iVar3 = FUN_000978ca(param_1);
  iVar5 = iVar3;
  iVar7 = 0;
  while (iVar4 = FUN_0008be0c(iVar5,&DAT_000b8294), uVar2 = DAT_000d9a98, piVar1 = DAT_000d9a80,
        iVar4 != 0) {
    iVar5 = iVar4 + 1;
    iVar7 = iVar4;
  }
  if (iVar7 != 0) {
    iVar7 = DAT_000d9a80[4];
    iVar5 = *DAT_000d9a80;
    DAT_000d9a80[4] = iVar7 + 1;
    iVar5 = FUN_0009012e(iVar5,0x100c,iVar7);
    *piVar1 = iVar5;
    uVar6 = FUN_00097514(param_1);
    *(undefined4 *)(iVar5 + iVar7 * 0x10) = uVar6;
    uVar6 = FUN_000978ca(iVar3);
    FUN_00096536(uVar6,auStack_68);
    iVar5 = FUN_0008b8ec(auStack_68,param_3);
    if (iVar5 == 0) {
      piVar1[5] = iVar7;
      iVar5 = FUN_00075084(*piVar1 + iVar7 * 0x10,param_1);
      if (((uVar2 & 2) == 0 && iVar5 == 0) && (iVar5 = FUN_00074de0(param_1,piVar1[1]), iVar5 == 0))
      {
                    /* WARNING: Subroutine does not return */
        FUN_000100e0();
      }
    }
  }
  return 1;
}
