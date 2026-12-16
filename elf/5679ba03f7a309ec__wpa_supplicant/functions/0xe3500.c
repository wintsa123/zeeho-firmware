// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000204c8、memset、FUN_000d9df8、FUN_000e3046，使用字符串 "nl80211: Try to authenticate again"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000e3500
// 地址：0xe3500
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000e3500(int param_1)

{
  int iVar1;
  int *piVar3;
  int *piVar2;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined4 local_68;
  undefined4 local_64;
  int local_60;
  int iStack_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  int local_4c [4];
  int local_3c [4];
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;

  puVar4 = &local_68;
  uVar6 = *(undefined4 *)(param_1 + 0x31c);
  FUN_000204c8(2,"nl80211: Try to authenticate again");
  memset(&local_64,0,0x4c);
  local_68 = *(undefined4 *)(param_1 + 0x3b4);
  local_58 = *(undefined4 *)(param_1 + 0x3e4);
  local_2c = *(undefined4 *)(param_1 + 0x448);
  local_28 = *(undefined4 *)(param_1 + 0x44c);
  local_24 = *(undefined4 *)(param_1 + 0x450);
  uVar7 = FUN_000d9df8(param_1 + 0x3b8);
  if ((int)uVar7 == 0) {
    local_64 = (int)((ulonglong)uVar7 >> 0x20);
  }
  if (*(int *)(param_1 + 0x3e0) != 0) {
    local_60 = param_1 + 0x3be;
    iStack_5c = *(int *)(param_1 + 0x3e0);
  }
  local_54 = *(undefined4 *)(param_1 + 1000);
  iVar1 = param_1 + 0x3f8;
  local_50 = *(undefined4 *)(param_1 + 0x3ec);
  local_20 = *(undefined4 *)(param_1 + 0x3f0);
  local_1c = *(undefined4 *)(param_1 + 0x3f4);
  piVar2 = (int *)(param_1 + 0x438);
  do {
    piVar3 = piVar2 + 1;
    iVar5 = *piVar2;
    if (iVar5 != 0) {
      *(int *)((int)puVar4 + 0x1c) = iVar1;
      *(int *)((int)puVar4 + 0x2c) = iVar5;
    }
    iVar1 = iVar1 + 0x10;
    puVar4 = (undefined4 *)((int)puVar4 + 4);
    piVar2 = piVar3;
  } while (piVar3 != (int *)(param_1 + 0x448));
  *(byte *)(param_1 + 0x23c) = *(byte *)(param_1 + 0x23c) | 0x80;
  FUN_000e3046(uVar6,&local_68);
  return;
}
