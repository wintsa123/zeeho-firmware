// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000986b4、FUN_00035f68、FUN_000966ce、FUN_00070fdc、FUN_0009655a，使用字符串 "alias="，并访问全局量 DAT_000d9a80，根据条件分支处理。
// 名称：FUN_00075084
// 地址：0x75084
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00075084(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  char *pcVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int local_2c [2];

  iVar9 = 0;
  puVar3 = (undefined4 *)FUN_000986b4();
  *puVar3 = 0;
  local_2c[0] = 0x4000000;
  iVar4 = FUN_00035f68(param_2,local_2c);
  *(undefined4 *)(DAT_000d9a80 + 0x18) = 0;
  do {
    iVar2 = DAT_000d9a80;
    iVar11 = *(int *)(DAT_000d9a80 + 0x18);
    iVar5 = FUN_000966ce(iVar4 + iVar9,local_2c[0] - iVar9,"alias=");
    if (iVar5 == 0) {
      iVar5 = FUN_000966ce(iVar4 + iVar9,local_2c[0] - iVar9,"__ksymtab_");
      if (iVar5 == 0) {
        if (*(int *)(DAT_000d9a80 + 0x18) != 0) {
          *(int *)(DAT_000d9a80 + 0x18) = *(int *)(DAT_000d9a80 + 0x18) + -1;
        }
        uVar6 = FUN_00070fdc();
        *(undefined4 *)(param_1 + 4) = uVar6;
        FUN_0009655a(uVar6,0x2d,0x5f);
        *(undefined4 *)(DAT_000d9a80 + 0x18) = 0;
        pcVar7 = (char *)FUN_000966ce(iVar4,local_2c[0],"depends=");
        if ((pcVar7 != (char *)0x0) && (*pcVar7 != '\0')) {
          FUN_0009655a(pcVar7,0x2c,0x20);
          FUN_0009655a(pcVar7,0x2d,0x5f);
          FUN_00075040(pcVar7);
        }
        FUN_0008603c(iVar4);
        uVar6 = FUN_00070fdc();
        *(undefined4 *)(param_1 + 8) = uVar6;
        *(uint *)(param_1 + 0xc) = (uint)(iVar4 == 0);
        return;
      }
      iVar9 = FUN_0008b8ec(iVar5,&DAT_000b8277);
      if ((iVar9 != 0) && (iVar9 = FUN_0008b8ec(iVar5,"strings"), iVar9 != 0)) {
        FUN_00075040("symbol:");
        goto LAB_000750f8;
      }
    }
    else {
LAB_000750f8:
      FUN_00075040(iVar5);
      iVar9 = *(int *)(DAT_000d9a80 + 0x18);
      piVar1 = (int *)(DAT_000d9a80 + 0x20);
      *(int *)(DAT_000d9a80 + 0x18) = iVar9 + 1;
      *(undefined1 *)(*piVar1 + iVar9) = 0x20;
      if (iVar11 != 0) {
        *(undefined1 *)(*(int *)(iVar2 + 0x20) + *(int *)(iVar2 + 0x18)) = 0;
        uVar10 = *(uint *)(iVar2 + 0x20);
        iVar8 = uVar10 + iVar11;
        iVar9 = FUN_0008ba20(uVar10,iVar8,*(int *)(iVar2 + 0x18) - iVar11);
        if (iVar9 != 0) {
          uVar10 = FUN_0008be0c(uVar10);
        }
        if (uVar10 < iVar8 - 1U) {
          *(int *)(iVar2 + 0x18) = iVar11;
        }
      }
    }
    iVar9 = iVar5 - iVar4;
  } while( true );
}
