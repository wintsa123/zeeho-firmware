// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009ecdc、FUN_00080d04、FUN_00080cf0、FUN_00097402、FUN_00090290，使用字符串 "mmap"，并访问全局量 LAB_0003e870，根据条件分支处理。
// 名称：FUN_0003e7fc
// 地址：0x3e7fc
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0003e7fc(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;

  local_1c = 0x10;
  local_18 = FUN_0009ecdc();
  local_14 = 1;
  uVar1 = FUN_00080d04(0x10,2,0xf);
  FUN_00080cf0(uVar1,&local_1c,0xc);
  FUN_00097402(uVar1);
  FUN_00090290(uVar1,8,0x200000);
  FUN_00090290(uVar1,0x21,0x200000);
  do {
    uVar2 = FUN_00086aac(0,0x4000,3,0x22,0xffffffff);
    if (uVar2 == 0xffffffff) {
      pcVar3 = "mmap";
LAB_0003e870:
                    /* WARNING: Subroutine does not return */
      FUN_00097726(pcVar3);
    }
    iVar4 = FUN_00097164(uVar1,uVar2,0x3fff);
    if (iVar4 < 0) {
      pcVar3 = "read";
      goto LAB_0003e870;
    }
    *(undefined1 *)(uVar2 + iVar4) = 0;
    if (*(int *)(param_2 + 4) == 0) {
      FUN_0008f50c(10);
    }
    iVar8 = 0;
    for (uVar7 = uVar2; uVar7 < uVar2 + iVar4; uVar7 = uVar7 + iVar5 + 1) {
      if (*(int *)(param_2 + 4) == 0) {
        FUN_0008f540(uVar7);
      }
      iVar5 = FUN_0008b864(uVar7,0x3d);
      if ((iVar5 != 0) && (iVar8 < 0xff)) {
        (&DAT_000d9228)[iVar8] = uVar7;
        iVar8 = iVar8 + 1;
      }
      iVar5 = FUN_0008b934(uVar7);
    }
    (&DAT_000d9228)[iVar8] = 0;
    piVar6 = &DAT_000d9228;
    while (*piVar6 != 0) {
      FUN_00098612();
      piVar6 = piVar6 + 1;
    }
    piVar6 = &DAT_000d9228;
    if (*(int *)(param_2 + 4) != 0) {
      FUN_00090396(param_2 + 4);
    }
    while (*piVar6 != 0) {
      FUN_00097668();
      piVar6 = piVar6 + 1;
    }
    FUN_00098c8e(uVar2,0x4000);
  } while( true );
}
