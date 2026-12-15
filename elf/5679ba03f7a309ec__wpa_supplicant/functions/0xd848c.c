// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 nlmsg_alloc、FUN_000204c8、genlmsg_put、FUN_000d843e、nl_geterror，使用字符串 "macsec_linux: %s: failed to alloc message"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000d848c
// 地址：0xd848c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000d848c(int param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4,
                undefined1 param_5,undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  *(undefined4 *)(param_1 + 0x58) = param_3;
  *(undefined4 *)(param_1 + 0x5c) = param_4;
  *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_1 + 0x74);
  *(undefined1 *)(param_1 + 0x54) = param_2;
  *(undefined1 *)(param_1 + 0x55) = param_5;
  *(undefined4 *)(param_1 + 0x4c) = param_6;
  iVar1 = nlmsg_alloc();
  if (iVar1 == 0) {
    iVar3 = 1;
    FUN_000204c8(5,"macsec_linux: %s: failed to alloc message","do_dump");
  }
  else {
    iVar3 = genlmsg_put(iVar1,0,0,*(undefined4 *)(param_1 + 0x44),0,0x300,0,0);
    if (iVar3 == 0) {
      iVar3 = 1;
      FUN_000204c8(5,"macsec_linux: %s: failed to put header","do_dump");
    }
    else {
      iVar3 = FUN_000d843e(*(undefined4 *)(param_1 + 0x40),iVar1);
      if (iVar3 < 0) {
        uVar2 = nl_geterror(-iVar3);
        FUN_000204c8(5,"macsec_linux: failed to communicate: %d (%s)",iVar3,uVar2);
      }
      *(undefined4 *)(param_1 + 0x4c) = 0;
    }
    nlmsg_free(iVar1);
  }
  return iVar3;
}
