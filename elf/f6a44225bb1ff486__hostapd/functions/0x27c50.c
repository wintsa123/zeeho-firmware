// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_00026118、FUN_00027c32、FUN_00083f44、FUN_000337a0、FUN_00027c18，使用字符串 "%s: Removing STA %02x:%02x:%02x:%02x:%02x:%02…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00027c50
// 地址：0x27c50
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_00027c50(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  FUN_00026118(*(undefined4 *)(param_2 + 0x5c),0);
  if (*(int *)(param_2 + 0x10) != 0) {
    FUN_00027c32(param_1,param_2 + 0x10);
  }
  FUN_00083f44(param_1,param_2);
  FUN_000337a0(2,"%s: Removing STA %02x:%02x:%02x:%02x:%02x:%02x from kernel driver",
               *(undefined4 *)(param_1 + 8),*(undefined1 *)(param_2 + 8),
               *(undefined1 *)(param_2 + 9),*(undefined1 *)(param_2 + 10),
               *(undefined1 *)(param_2 + 0xb),*(undefined1 *)(param_2 + 0xc),
               *(undefined1 *)(param_2 + 0xd));
  iVar1 = FUN_00027c18(param_1,param_2 + 8);
  if ((iVar1 == 0) || (-1 < *(int *)(param_2 + 0x20) << 0x1e)) {
    uVar2 = 0;
    *(byte *)(param_2 + 0x4e) = *(byte *)(param_2 + 0x4e) & 0xbf;
  }
  else {
    FUN_000337a0(2,"%s: Could not remove station %02x:%02x:%02x:%02x:%02x:%02x from kernel driver",
                 *(undefined4 *)(param_1 + 8),*(undefined1 *)(param_2 + 8),
                 *(undefined1 *)(param_2 + 9),*(undefined1 *)(param_2 + 10),
                 *(undefined1 *)(param_2 + 0xb),*(undefined1 *)(param_2 + 0xc),
                 *(undefined1 *)(param_2 + 0xd));
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
