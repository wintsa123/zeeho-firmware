// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、FUN_0009499c、FUN_00094542、FUN_000931fe，使用字符串 "HT: STA %02x:%02x:%02x:%02x:%02x:%02x HT Capa…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00094a9c
// 地址：0x94a9c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00094a9c(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  if ((*(int *)(param_2 + 0x20) << 0x14 < 0) && (*(ushort **)(param_2 + 0xbc) != (ushort *)0x0)) {
    uVar3 = (uint)**(ushort **)(param_2 + 0xbc);
    FUN_000204c8(2,"HT: STA %02x:%02x:%02x:%02x:%02x:%02x HT Capabilities Info: 0x%04x",
                 *(undefined1 *)(param_2 + 8),*(undefined1 *)(param_2 + 9),
                 *(undefined1 *)(param_2 + 10),*(undefined1 *)(param_2 + 0xb),
                 *(undefined1 *)(param_2 + 0xc),*(undefined1 *)(param_2 + 0xd),uVar3);
    if (-1 < (int)(uVar3 << 0x1b)) {
      iVar2 = *param_1;
      if (-1 < (int)((uint)*(byte *)(param_2 + 0x4d) << 0x1c)) {
        iVar1 = *(int *)(iVar2 + 0x48c);
        *(byte *)(param_2 + 0x4d) = *(byte *)(param_2 + 0x4d) | 8;
        *(int *)(iVar2 + 0x48c) = iVar1 + 1;
      }
      FUN_000204c8(2,
                   "%s STA %02x:%02x:%02x:%02x:%02x:%02x - no greenfield, num of non-gf stations %d"
                   ,"update_sta_ht",*(undefined1 *)(param_2 + 8),*(undefined1 *)(param_2 + 9),
                   *(undefined1 *)(param_2 + 10),*(undefined1 *)(param_2 + 0xb),
                   *(undefined1 *)(param_2 + 0xc),*(undefined1 *)(param_2 + 0xd),
                   *(undefined4 *)(iVar2 + 0x48c));
    }
    if (-1 < (int)(uVar3 << 0x1e)) {
      iVar2 = *param_1;
      if (-1 < (int)((uint)*(byte *)(param_2 + 0x4d) << 0x19)) {
        iVar1 = *(int *)(iVar2 + 0x494);
        *(byte *)(param_2 + 0x4d) = *(byte *)(param_2 + 0x4d) | 0x40;
        *(int *)(iVar2 + 0x494) = iVar1 + 1;
      }
      FUN_000204c8(2,"%s STA %02x:%02x:%02x:%02x:%02x:%02x - 20 MHz HT, num of 20MHz HT STAs %d",
                   "update_sta_ht",*(undefined1 *)(param_2 + 8),*(undefined1 *)(param_2 + 9),
                   *(undefined1 *)(param_2 + 10),*(undefined1 *)(param_2 + 0xb),
                   *(undefined1 *)(param_2 + 0xc),*(undefined1 *)(param_2 + 0xd),
                   *(undefined4 *)(iVar2 + 0x494));
    }
    if ((int)(uVar3 << 0x11) < 0) {
      FUN_0009499c(*param_1,param_2);
    }
  }
  else {
    iVar2 = *param_1;
    if (-1 < (int)((uint)*(byte *)(param_2 + 0x4d) << 0x1b)) {
      *(byte *)(param_2 + 0x4d) = *(byte *)(param_2 + 0x4d) | 0x10;
      *(int *)(iVar2 + 0x490) = *(int *)(iVar2 + 0x490) + 1;
    }
    if (*(int *)(param_1[1] + 0x120) != 0) {
      FUN_000204c8(2,"%s STA %02x:%02x:%02x:%02x:%02x:%02x - no HT, num of non-HT stations %d",
                   "update_sta_no_ht",*(undefined1 *)(param_2 + 8),*(undefined1 *)(param_2 + 9),
                   *(undefined1 *)(param_2 + 10),*(undefined1 *)(param_2 + 0xb),
                   *(undefined1 *)(param_2 + 0xc),*(undefined1 *)(param_2 + 0xd),
                   *(undefined4 *)(iVar2 + 0x490));
    }
  }
  iVar2 = FUN_00094542(*param_1);
  if (iVar2 < 1) {
    return;
  }
  FUN_000931fe(*param_1);
  return;
}
