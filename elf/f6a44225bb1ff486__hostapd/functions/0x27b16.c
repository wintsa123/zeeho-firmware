// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00033fae、FUN_00027500、FUN_000337a0、FUN_00027af0、FUN_000274e8，使用字符串 "Cached ACL entry for %02x:%02x:%02x:%02x:%02x…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00027b16
// 地址：0x27b16
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00027b16(int param_1)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  int iVar4;
  undefined1 auStack_20 [8];

  FUN_00033fae(auStack_20);
  iVar1 = *(int *)(param_1 + 0x544);
  iVar4 = 0;
  while (iVar2 = iVar1, iVar2 != 0) {
    iVar1 = FUN_00027500(auStack_20,iVar2);
    if (iVar1 == 0) {
      iVar1 = *(int *)(iVar2 + 0x14);
      iVar4 = iVar2;
    }
    else {
      FUN_000337a0(2,"Cached ACL entry for %02x:%02x:%02x:%02x:%02x:%02x has expired.",
                   *(undefined1 *)(iVar2 + 8),*(undefined1 *)(iVar2 + 9),*(undefined1 *)(iVar2 + 10)
                   ,*(undefined1 *)(iVar2 + 0xb),*(undefined1 *)(iVar2 + 0xc),
                   *(undefined1 *)(iVar2 + 0xd));
      if (iVar4 == 0) {
        *(undefined4 *)(param_1 + 0x544) = *(undefined4 *)(iVar2 + 0x14);
      }
      else {
        *(undefined4 *)(iVar4 + 0x14) = *(undefined4 *)(iVar2 + 0x14);
      }
      if ((*(int *)(param_1 + 0x51c) != 0) &&
         (pcVar3 = *(code **)(*(int *)(param_1 + 0x51c) + 0x104), pcVar3 != (code *)0x0)) {
        (*pcVar3)(*(undefined4 *)(param_1 + 0x520),iVar2 + 8);
      }
      iVar1 = *(int *)(iVar2 + 0x14);
      FUN_00027af0(iVar2);
    }
  }
  iVar1 = 0;
  iVar4 = *(int *)(param_1 + 0x548);
  while (iVar4 != 0) {
    iVar2 = FUN_00027500(auStack_20,iVar4);
    if (iVar2 == 0) {
      iVar1 = iVar4;
      iVar4 = *(int *)(iVar4 + 0x18);
    }
    else {
      FUN_000337a0(2,"ACL query for %02x:%02x:%02x:%02x:%02x:%02x has expired.",
                   *(undefined1 *)(iVar4 + 9),*(undefined1 *)(iVar4 + 10),
                   *(undefined1 *)(iVar4 + 0xb),*(undefined1 *)(iVar4 + 0xc),
                   *(undefined1 *)(iVar4 + 0xd),*(undefined1 *)(iVar4 + 0xe));
      if (iVar1 == 0) {
        *(undefined4 *)(param_1 + 0x548) = *(undefined4 *)(iVar4 + 0x18);
      }
      else {
        *(undefined4 *)(iVar1 + 0x18) = *(undefined4 *)(iVar4 + 0x18);
      }
      iVar2 = *(int *)(iVar4 + 0x18);
      FUN_000274e8(iVar4);
      iVar4 = iVar2;
    }
  }
  return;
}
