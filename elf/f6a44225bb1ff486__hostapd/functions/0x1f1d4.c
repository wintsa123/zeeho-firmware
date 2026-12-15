// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001f0bc、FUN_0001e8f8、FUN_000337a0、FUN_0002d33c、FUN_0002bee8，使用字符串 "RADIUS DAS: Multiple sessions match - not sup…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001f1d4
// 地址：0x1f1d4
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_0001f1d4(int param_1,undefined4 param_2)

{
  int iVar1;
  int local_1c [2];

  iVar1 = FUN_0001f0bc(param_1 + 8);
  if (iVar1 != 0) {
    return 1;
  }
  iVar1 = FUN_0001e8f8(param_1,param_2,local_1c);
  if (iVar1 == 0) {
    if (local_1c[0] != 0) {
      FUN_000337a0(2,"RADIUS DAS: Multiple sessions match - not supported");
      return 3;
    }
    if ((*(int *)(param_1 + 0x54c) == 0) ||
       (iVar1 = FUN_0002d33c(*(int *)(param_1 + 0x54c),param_2), iVar1 != 0)) {
      FUN_000337a0(2,"RADIUS DAS: No matching session found");
      return 2;
    }
    FUN_000337a0(2,"RADIUS DAS: PMKSA cache entry matched");
  }
  else {
    FUN_000337a0(2,
                 "RADIUS DAS: Found a matching session %02x:%02x:%02x:%02x:%02x:%02x - disconnecting"
                 ,*(undefined1 *)(iVar1 + 8),*(undefined1 *)(iVar1 + 9),*(undefined1 *)(iVar1 + 10),
                 *(undefined1 *)(iVar1 + 0xb),*(undefined1 *)(iVar1 + 0xc),
                 *(undefined1 *)(iVar1 + 0xd));
    FUN_0002bee8(*(undefined4 *)(param_1 + 0x54c),iVar1 + 8);
    FUN_00023920(param_1,iVar1 + 8,2);
    FUN_0002863c(param_1,iVar1,2);
  }
  return 0;
}
