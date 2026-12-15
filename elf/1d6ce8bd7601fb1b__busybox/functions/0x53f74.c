// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009856e、FUN_00053ec0、FUN_000986b4、FUN_000985a2、FUN_0008b934，使用字符串 "open directory, want rotate"，并访问全局量 LAB_000ac7e8_1，根据条件分支处理。
// 名称：FUN_00053f74
// 地址：0x53f74
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00053f74(int param_1)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  uint uVar11;
  undefined4 local_48 [2];
  undefined2 local_40;
  undefined1 local_3e [17];
  undefined1 local_2d;

  local_2d = 0;
  local_48[0]._0_2_ = 0x41;
  while (iVar3 = FUN_0009856e(&LAB_000ac7e8_1), iVar3 == 0) {
    FUN_00053ec0("open directory, want rotate",*(undefined4 *)(param_1 + 8));
  }
  uVar11 = 0;
  piVar4 = (int *)FUN_000986b4();
  *piVar4 = 0;
  while (iVar5 = FUN_000985a2(iVar3), iVar5 != 0) {
    if (*(char *)(iVar5 + 0x13) == '@') {
      puVar9 = (undefined4 *)(iVar5 + 0x13);
      iVar6 = FUN_0008b934(puVar9);
      if (iVar6 == 0x1b) {
        if (*(char *)(iVar5 + 0x2d) == 't') {
          iVar5 = FUN_0009f054(puVar9);
          if (iVar5 == -1) {
            FUN_00053eb0("can\'t unlink processor leftover",puVar9);
          }
        }
        else {
          uVar11 = uVar11 + 1;
          iVar6 = FUN_0008b8ec(puVar9,local_48);
          if (iVar6 < 0) {
            puVar2 = local_48;
            do {
              puVar10 = puVar2;
              puVar8 = puVar9;
              puVar9 = puVar8 + 2;
              uVar7 = puVar8[1];
              *puVar10 = *puVar8;
              puVar10[1] = uVar7;
              puVar2 = puVar10 + 2;
            } while (puVar9 != (undefined4 *)(iVar5 + 0x2b));
            uVar1 = *(undefined1 *)((int)puVar8 + 10);
            *(undefined2 *)(puVar10 + 2) = *(undefined2 *)puVar9;
            *(undefined1 *)((int)puVar10 + 10) = uVar1;
          }
        }
        *piVar4 = 0;
      }
    }
  }
  if (*piVar4 != 0) {
    FUN_00053eb0("can\'t read directory",*(undefined4 *)(param_1 + 8));
  }
  FUN_00098558(iVar3);
  if ((*(uint *)(param_1 + 0x14) != 0) && (*(uint *)(param_1 + 0x14) < uVar11)) {
    if (*(int *)(DAT_000d9a80 + 4) != 0) {
      FUN_000974ac("info: delete: %s/%s",*(undefined4 *)(param_1 + 8),local_48);
    }
    if (((char)local_48[0] == '@') && (iVar3 = FUN_0009f054(local_48), iVar3 == -1)) {
      FUN_00053eb0("can\'t unlink oldest logfile",*(undefined4 *)(param_1 + 8));
    }
  }
  return;
}
