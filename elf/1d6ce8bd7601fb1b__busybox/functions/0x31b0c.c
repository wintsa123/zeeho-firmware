// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00031658、FUN_000812cc、FUN_0008b864、FUN_000902da、FUN_0009c2e8，操作全局量 DAT_000d91f4、LAB_00031b34，根据条件分支处理，包含循环遍历。
// 名称：FUN_00031b0c
// 地址：0x31b0c
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00031b0c(undefined4 param_1,int param_2)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  char *pcVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined1 *puVar8;
  undefined1 *extraout_r3;
  int iVar9;
  uint uVar10;

  uVar3 = FUN_00031658(param_2);
  iVar1 = DAT_000d91f4;
  iVar9 = param_2 + DAT_000d91f4 * 4;
  if ((*(int *)(param_2 + DAT_000d91f4 * 4) != 0) &&
     (puVar8 = *(undefined1 **)(iVar9 + 4), puVar8 != (undefined1 *)0x0)) goto LAB_00031b34;
  do {
    do {
      do {
        FUN_000812cc();
        puVar8 = extraout_r3;
LAB_00031b34:
        pcVar4 = (char *)FUN_0008b864(&DAT_000aae54,*puVar8);
      } while (pcVar4 == (char *)0x0);
      iVar5 = *(int *)(iVar9 + 8);
      uVar10 = *(uint *)(&DAT_000a32f4 + (uint)(byte)pcVar4[4] * 4);
      if (*pcVar4 == 'p') goto LAB_00031bfe;
    } while ((iVar5 == 0) || (*(int *)(iVar9 + 0xc) == 0));
    FUN_000902da(iVar5,0,0xfff);
    uVar6 = FUN_000902da(*(undefined4 *)(iVar9 + 8),0,0xfff);
    uVar7 = FUN_000902da(*(undefined4 *)(iVar9 + 0xc),0,0xfffff);
    bVar2 = FUN_000902da(*(undefined4 *)(iVar9 + 0xc),0,0xfffff);
    uVar6 = (uVar7 & 0xfff00) << 0xc | (uVar6 & 0xfff) << 8 | (uint)bVar2;
    iVar5 = *(int *)(iVar9 + 0x10);
    while (iVar5 == 0) {
      iVar5 = FUN_0009c2e8(*(undefined4 *)(param_2 + iVar1 * 4),uVar10 | uVar3,uVar6);
      if (iVar5 == 0) {
        return;
      }
      iVar5 = FUN_00080ec8(*(undefined4 *)(param_2 + iVar1 * 4));
LAB_00031bfe:
      uVar6 = 0;
    }
  } while( true );
}
