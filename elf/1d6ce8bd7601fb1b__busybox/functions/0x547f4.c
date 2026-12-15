// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000541dc、FUN_0009eb1e、FUN_00053ec0、FUN_00095498、FUN_000986b4，使用字符串 "change directory, want rotate"，并访问全局量 DAT_000d9a80，根据条件分支处理。
// 名称：FUN_000547f4
// 地址：0x547f4
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_000547f4(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_80 [104];

  if (*(int *)(param_1 + 0x24) == -1) {
    uVar1 = 0;
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  else {
    if (*(int *)(param_1 + 0x20) != 0) {
      do {
        iVar2 = FUN_000541dc(param_1);
      } while (iVar2 == 0);
    }
    while (iVar2 = FUN_0009eb1e(*(undefined4 *)(param_1 + 0x24)), iVar2 == -1) {
      FUN_00053ec0("change directory, want rotate",*(undefined4 *)(param_1 + 8));
    }
    *(undefined1 *)(param_1 + 0x51) = 0x2e;
    *(undefined1 *)(param_1 + 0x52) = 0x73;
    if (*(int *)(param_1 + 4) != 0) {
      *(undefined1 *)(param_1 + 0x52) = 0x75;
    }
    iVar2 = param_1 + 0x38;
    *(undefined1 *)(param_1 + 0x53) = 0;
    do {
      FUN_00095498(iVar2);
      piVar3 = (int *)FUN_000986b4();
      *piVar3 = 0;
      FUN_0009c2f6(iVar2,auStack_80);
    } while (*piVar3 != 2);
    iVar4 = FUN_00096fc4();
    if ((*(int *)(param_1 + 0x1c) != 0) && (0 < iVar4 - *(int *)(param_1 + 0x34))) {
      iVar4 = iVar4 + *(int *)(param_1 + 0x1c);
      *(int *)(param_1 + 0x34) = iVar4;
      if (0 < *(int *)(DAT_000d9a80 + 0x1c) - iVar4) {
        *(int *)(DAT_000d9a80 + 0x1c) = iVar4;
      }
    }
    if (*(int *)(param_1 + 0xc) != 0) {
      while ((iVar4 = FUN_0008a560(*(undefined4 *)(param_1 + 0x2c)), iVar4 != 0 ||
             (iVar4 = FUN_0009ebda(*(undefined4 *)(param_1 + 0x28)), iVar4 == -1))) {
        FUN_00053ec0("fsync current logfile",*(undefined4 *)(param_1 + 8));
      }
      while (iVar4 = FUN_0009c128(*(undefined4 *)(param_1 + 0x28),0x1e4), iVar4 == -1) {
        FUN_00053ec0("set mode of current",*(undefined4 *)(param_1 + 8));
      }
      FUN_0009c61e(*(undefined4 *)(param_1 + 0x2c));
      iVar4 = DAT_000d9a80;
      if (*(int *)(DAT_000d9a80 + 4) != 0) {
        FUN_000974ac("info: rename: %s/current %s %u",*(undefined4 *)(param_1 + 8),iVar2,
                     *(undefined4 *)(param_1 + 0xc));
      }
      while (iVar5 = FUN_0009cfa8("current",iVar2), iVar5 == -1) {
        FUN_00053ec0("rename current",*(undefined4 *)(param_1 + 8));
      }
      while( true ) {
        iVar2 = FUN_00085074("current",0xc41,0x180);
        *(int *)(param_1 + 0x28) = iVar2;
        if (iVar2 != -1) break;
        FUN_00053ec0("create new current",*(undefined4 *)(param_1 + 8));
      }
      while( true ) {
        iVar2 = FUN_0008a3e4(*(undefined4 *)(param_1 + 0x28),&DAT_000b2978);
        *(int *)(param_1 + 0x2c) = iVar2;
        if (iVar2 != 0) break;
        FUN_00053ec0("create new current",*(undefined4 *)(param_1 + 8));
      }
      FUN_0009d004(iVar2,0,0,*(undefined4 *)(iVar4 + 0xc));
      FUN_00097402(*(undefined4 *)(param_1 + 0x28));
      *(undefined4 *)(param_1 + 0xc) = 0;
      while (iVar2 = FUN_0009c128(*(undefined4 *)(param_1 + 0x28),0x1a4), iVar2 == -1) {
        FUN_00053ec0("set mode of current",*(undefined4 *)(param_1 + 8));
      }
      FUN_00053f74(param_1);
      FUN_00054090(param_1);
    }
    while (iVar2 = FUN_0009eb1e(*(undefined4 *)(DAT_000d9a80 + 0x10)), iVar2 == -1) {
      FUN_0001ac18();
    }
    uVar1 = 1;
  }
  return uVar1;
}
