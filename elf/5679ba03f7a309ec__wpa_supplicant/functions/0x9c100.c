// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_0008b624、FUN_000204c8、FUN_0008cd14、FUN_0009fa20，使用字符串 "IEEE 802.1X: %02x:%02x:%02x:%02x:%02x:%02x TX…"，并访问全局量 LAB_0009c168，根据条件分支处理。
// 名称：FUN_0009c100
// 地址：0x9c100
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0008ddfc) */

undefined4
FUN_0009c100(int *param_1,undefined1 *param_2,undefined1 *param_3,int param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  uint uVar3;
  int iVar4;
  undefined4 unaff_lr;

  iVar4 = *param_1;
  iVar1 = FUN_0008b624();
  if (iVar1 == 0) {
    if (1 < *(uint *)(iVar4 + 0x24)) {
      uVar3 = 0;
      do {
        param_1 = *(int **)(*(int *)(iVar4 + 0x28) + uVar3 * 4);
        iVar1 = FUN_0008b624(param_1,param_2);
        if (iVar1 != 0) goto LAB_0009c168;
        uVar3 = uVar3 + 1;
      } while (uVar3 < *(uint *)(iVar4 + 0x24));
    }
  }
  else {
LAB_0009c168:
    if (*(int *)(iVar1 + 0x20) << 0x1e < 0) {
      if (3 < param_4) {
        FUN_000204c8(2,
                     "IEEE 802.1X: %02x:%02x:%02x:%02x:%02x:%02x TX status - version=%d type=%d length=%d - ack=%d"
                     ,*(undefined1 *)(iVar1 + 8),*(undefined1 *)(iVar1 + 9),
                     *(undefined1 *)(iVar1 + 10),*(undefined1 *)(iVar1 + 0xb),
                     *(undefined1 *)(iVar1 + 0xc),*(undefined1 *)(iVar1 + 0xd),*param_3,param_3[1],
                     *(ushort *)(param_3 + 2) << 8 | *(ushort *)(param_3 + 2) >> 8,param_5,unaff_r4,
                     unaff_r5,unaff_r6,unaff_r7,unaff_r8,unaff_lr);
        if (param_3[1] == '\0') {
          if (param_5 == 0) {
            return 0;
          }
          if (-1 < *(int *)(iVar1 + 0x20) << 0x13) {
            return 0;
          }
          iVar4 = FUN_0008cd14(param_1,iVar1);
          if (iVar4 != 0) {
            FUN_000204c8(2,"WPS: Indicate EAP completion on ACK for EAP-Failure");
            FUN_0009fa20(param_1);
          }
        }
        if (param_3[1] == '\x03') {
          if ((param_3 + 0x51 <= param_3 + param_4) &&
             ((param_3[4] == '\x02' || (param_3[4] == -2)))) {
            FUN_000a8d64(param_1[0x153],*(undefined4 *)(iVar1 + 0x9c),param_5);
          }
          if ((param_5 == 0) && (param_3 + 0x30 <= param_3 + param_4)) {
            FUN_00020d64(param_1,iVar1 + 8,2,1,"did not Ack EAPOL-Key frame (%scast index=%d)",
                         (int)(char)param_3[0x1f] >> 0x20 & 0x12efd5,param_3[0x1f] & 0x7f);
          }
          return 1;
        }
      }
      return 0;
    }
  }
  uVar2 = FUN_000204c8(2,
                       "Ignore TX status for Data frame to STA %02x:%02x:%02x:%02x:%02x:%02x that is not currently associated"
                       ,*param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5]);
  return uVar2;
}
