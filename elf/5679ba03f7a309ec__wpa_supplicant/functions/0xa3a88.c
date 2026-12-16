// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000c666a、FUN_000a37f8、FUN_000a38f4、FUN_000204c8、FUN_00020f40，使用字符串 "GAS: Failed to send Action frame to %02x:%02x…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000a3a88
// 地址：0xa3a88
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000a3a88(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  uVar4 = param_1;
  iVar2 = param_2;
  iVar1 = FUN_000c666a(*(undefined1 *)(param_2 + 0x12));
  if (iVar1 == 0) {
    FUN_000a37f8(param_1,param_2,4);
    return;
  }
  if ((*(byte *)(param_2 + 0x14) & 6) == 2) {
    uVar3 = 0x96;
  }
  else {
    uVar3 = 1000;
  }
  iVar2 = FUN_000a38f4(param_1,param_2,iVar1,uVar3,uVar4,iVar2,param_3,param_4);
  if (iVar2 < 0) {
    FUN_000204c8(2,"GAS: Failed to send Action frame to %02x:%02x:%02x:%02x:%02x:%02x",
                 *(undefined1 *)(param_2 + 0xc),*(undefined1 *)(param_2 + 0xd),
                 *(undefined1 *)(param_2 + 0xe),*(undefined1 *)(param_2 + 0xf),
                 *(undefined1 *)(param_2 + 0x10),*(undefined1 *)(param_2 + 0x11));
    FUN_000a37f8(param_1,param_2,4);
  }
  FUN_00020f40(iVar1);
  return;
}
