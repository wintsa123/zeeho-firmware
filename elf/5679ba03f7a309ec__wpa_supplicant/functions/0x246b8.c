// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002414c、FUN_000241fc、FUN_000244ec、FUN_000204c8，使用字符串 "WMM AC: Failed to delete TS, WMM AC is disabl…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000246b8
// 地址：0x246b8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000246b8(int param_1,undefined4 param_2)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  uint uVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int local_5c;
  undefined4 local_58 [3];
  undefined2 local_4c;
  undefined1 local_4a [50];

  if (*(int *)(param_1 + 0xde0) == 0) {
    pcVar4 = "WMM AC: Failed to delete TS, WMM AC is disabled";
  }
  else {
    uVar3 = FUN_0002414c(param_1,param_2,&local_5c);
    if (-1 < (int)uVar3) {
      puVar6 = *(undefined4 **)(param_1 + (uVar3 * 3 + local_5c) * 4 + 0xde4);
      puVar8 = puVar6;
      puVar2 = local_58;
      do {
        puVar9 = puVar2;
        puVar7 = puVar8;
        puVar8 = puVar7 + 2;
        uVar5 = puVar7[1];
        *puVar9 = *puVar7;
        puVar9[1] = uVar5;
        puVar2 = puVar9 + 2;
      } while (puVar8 != puVar6 + 0xe);
      puVar9[2] = *puVar8;
      uVar1 = *(undefined1 *)((int)puVar7 + 0xe);
      *(undefined2 *)(puVar9 + 3) = *(undefined2 *)(puVar7 + 3);
      *(undefined1 *)((int)puVar9 + 0xe) = uVar1;
      FUN_000241fc(param_1,uVar3 & 0xff);
      FUN_000244ec(param_1,local_58,param_1 + 0xdc);
      return 0;
    }
    pcVar4 = "WMM AC: TS does not exist";
  }
  FUN_000204c8(2,pcVar4);
  return 0xffffffff;
}
