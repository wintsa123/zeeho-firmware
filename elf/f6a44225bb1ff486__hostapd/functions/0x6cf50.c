// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00027d9a、FUN_000337a0、FUN_00033fae、FUN_00023998，使用字符串 "GAS: Send action frame to %02x:%02x:%02x:%02x…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0006cf50
// 地址：0x6cf50
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0006cf50(undefined4 *param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;

  iVar1 = FUN_00027d9a(*param_1,param_2 + 0xc);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = (*(uint *)(iVar1 + 0x20) & 0x7ff) >> 10;
  }
  FUN_000337a0(2,
               "GAS: Send action frame to %02x:%02x:%02x:%02x:%02x:%02x len=%u freq=%d prot=%d using src addr %02x:%02x:%02x:%02x:%02x:%02x"
               ,*(undefined1 *)(param_2 + 0xc),*(undefined1 *)(param_2 + 0xd),
               *(undefined1 *)(param_2 + 0xe),*(undefined1 *)(param_2 + 0xf),
               *(undefined1 *)(param_2 + 0x10),*(undefined1 *)(param_2 + 0x11),
               *(undefined4 *)(param_3 + 4),*(undefined4 *)(param_2 + 0x18),uVar2,
               *(undefined1 *)(param_2 + 0x3c),*(undefined1 *)(param_2 + 0x3d),
               *(undefined1 *)(param_2 + 0x3e),*(undefined1 *)(param_2 + 0x3f),
               *(undefined1 *)(param_2 + 0x40),*(undefined1 *)(param_2 + 0x41));
  if (uVar2 != 0) {
    **(undefined1 **)(param_3 + 8) = 9;
  }
  FUN_00033fae(param_2 + 0x2c);
  FUN_00023998(*param_1,*(undefined4 *)(param_2 + 0x18),param_4,param_2 + 0xc,
               *(undefined4 *)(param_3 + 8),*(undefined4 *)(param_3 + 4));
  return;
}
