// 功能：读取 patch_entry。
// 名称：get_patch_entry
// 地址：0x7a73c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* get_patch_entry() */

int * get_patch_entry(void)

{
  char cVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int *piVar5;

  piVar5 = &DAT_000d7f08;
  sVar2 = DAT_000d7f0e;
  do {
    if (sVar2 == 0) {
      return piVar5;
    }
    iVar4 = *piVar5;
    if (iVar4 << 0x1e < 0) {
      cVar1 = *(char *)((int)piVar5 + 10);
      iVar4 = hci_get_bt_chipset_infomation();
      if (*(char *)(iVar4 + 9) == cVar1) {
        iVar4 = *piVar5;
        goto LAB_0007a74c;
      }
    }
    else {
LAB_0007a74c:
      if (((-1 < iVar4 << 0x1d) ||
          (iVar4 = piVar5[3], iVar3 = hci_get_bt_chipset_infomation(),
          *(short *)(iVar3 + 10) == (short)iVar4)) &&
         (sVar2 = *(short *)((int)piVar5 + 6), iVar4 = hci_get_bt_chipset_infomation(),
         *(short *)(iVar4 + 0x10) == sVar2)) {
        return piVar5;
      }
    }
    sVar2 = *(short *)((int)piVar5 + 0x22);
    piVar5 = piVar5 + 7;
  } while( true );
}
