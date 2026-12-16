// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、FUN_00024e10、FUN_000252ba，使用字符串 "WMM AC: Save last configured tspecs"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00024e3c
// 地址：0x24e3c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00024e3c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined4 *puVar6;
  int iVar7;
  int extraout_r2;
  undefined4 *puVar8;
  undefined4 *puVar10;
  undefined4 *puVar9;
  int iVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;

  FUN_000204c8(2,"WMM AC: Save last configured tspecs");
  if (*(int *)(param_1 + 0xde0) == 0) {
    return;
  }
  iVar7 = param_1 + 0x30;
  uVar3 = 0;
  iVar11 = param_1;
  do {
    if (*(int *)(iVar11 + 0xde4) != 0) {
      uVar3 = uVar3 + 1;
    }
    if (*(int *)(iVar11 + 0xde8) != 0) {
      uVar3 = uVar3 + 1;
    }
    if (*(int *)(iVar11 + 0xdec) != 0) {
      uVar3 = uVar3 + 1;
    }
    iVar11 = iVar11 + 0xc;
  } while (iVar7 != iVar11);
  if ((uVar3 & 0xff) == 0) {
    pcVar5 = "WMM AC: No configured TSPECs";
    uVar4 = 2;
  }
  else {
    FUN_000204c8(2,"WMM AC: Saving tspecs");
    FUN_00024e10(param_1);
    iVar7 = FUN_000252ba((uVar3 & 0xff) * 0x3f);
    *(int *)(param_1 + 0xe1c) = iVar7;
    if (iVar7 != 0) {
      puVar6 = (undefined4 *)(param_1 + 0xde4);
      do {
        iVar11 = 0;
        puVar13 = puVar6;
        do {
          puVar8 = (undefined4 *)*puVar13;
          bVar1 = *(byte *)(param_1 + 0xe20);
          if (puVar8 != (undefined4 *)0x0) {
            *(byte *)(param_1 + 0xe20) = bVar1 + 1;
            puVar9 = puVar8;
            puVar2 = (undefined4 *)((uint)bVar1 * 0x3f + iVar7);
            do {
              puVar12 = puVar2;
              puVar10 = puVar9;
              puVar9 = puVar10 + 1;
              *puVar12 = *puVar10;
              puVar2 = puVar12 + 1;
            } while (puVar9 != puVar8 + 0xf);
            *(undefined2 *)(puVar12 + 1) = *(undefined2 *)puVar9;
            *(undefined1 *)((int)puVar12 + 6) = *(undefined1 *)((int)puVar10 + 6);
          }
          iVar11 = iVar11 + 1;
          puVar13 = puVar13 + 1;
        } while (iVar11 != 3);
        puVar6 = puVar6 + 3;
      } while (puVar6 != (undefined4 *)(param_1 + 0xe14));
      FUN_000204c8(2,"WMM AC: Successfully saved %d TSPECs",*(undefined1 *)(param_1 + 0xe20),param_4
                  );
      return;
    }
    pcVar5 = "WMM AC: Failed to save tspecs!";
    uVar4 = 5;
    iVar7 = extraout_r2;
  }
  FUN_000204c8(uVar4,pcVar5,iVar7,param_4);
  return;
}
