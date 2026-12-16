// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000204c8、hx、FUN_000d8aa4、FUN_00080b80、FUN_000d8404，使用字符串 "macsec_linux: %s: create_receive_sc -> %02x:%…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000d92a0
// 地址：0xd92a0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000d92a0(int param_1,undefined1 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;

  FUN_000204c8(2,
               "macsec_linux: %s: create_receive_sc -> %02x:%02x:%02x:%02x:%02x:%02x::%hx (conf_offset=%u validation=%d)"
               ,param_1 + 0x60,*param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5],
               *(ushort *)(param_2 + 6) << 8 | *(ushort *)(param_2 + 6) >> 8,param_3,param_4);
  iVar1 = FUN_000d8aa4(1,param_1 + 0x44,*(undefined4 *)(param_1 + 0x74));
  if (iVar1 == 0) {
    iVar2 = -1;
  }
  else {
    uVar4 = FUN_00080b80(param_2);
    uVar3 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar2 = FUN_000d8404(iVar1,uVar3,(int)uVar4,uVar3);
    if (iVar2 == 0) {
      iVar2 = FUN_000d843e(*(undefined4 *)(param_1 + 0x40),iVar1);
      if (iVar2 < 0) {
        uVar3 = nl_geterror(-iVar2);
        FUN_000204c8(5,"macsec_linux: %s: failed to communicate: %d (%s)",
                     "macsec_drv_create_receive_sc",iVar2,uVar3);
      }
    }
    else {
      iVar2 = -1;
    }
    nlmsg_free(iVar1);
  }
  return iVar2;
}
