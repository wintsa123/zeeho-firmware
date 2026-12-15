// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_000204c8、memcmp、FUN_0001ea3c、FUN_0001e7b0、update，使用字符串 "RRM: TSF BSSID: %02x:%02x:%02x:%02x:%02x:%02x…"，并访问全局量 LAB_00022d44，根据条件分支处理。
// 名称：FUN_00022b8c
// 地址：0x22b8c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined1 FUN_00022b8c(int param_1,int *param_2,int *param_3)

{
  undefined1 uVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  bool bVar7;
  int local_34;
  int local_30;
  int local_2c;

  local_34 = 0;
  uVar1 = 0;
  if (*(char *)(param_1 + 0xe38) != '\0') {
    iVar4 = *(int *)(param_1 + 0xfc);
    if ((iVar4 != 0) && (*param_3 == 0)) {
      FUN_000204c8(2,
                   "RRM: TSF BSSID: %02x:%02x:%02x:%02x:%02x:%02x current BSS: %02x:%02x:%02x:%02x:%02x:%02x"
                   ,(char)param_3[0x28],*(undefined1 *)((int)param_3 + 0xa1),
                   *(undefined1 *)((int)param_3 + 0xa2),*(undefined1 *)((int)param_3 + 0xa3),
                   (char)param_3[0x29],*(undefined1 *)((int)param_3 + 0xa5),
                   *(undefined1 *)(iVar4 + 0x20),*(undefined1 *)(iVar4 + 0x21),
                   *(undefined1 *)(iVar4 + 0x22),*(undefined1 *)(iVar4 + 0x23),
                   *(undefined1 *)(iVar4 + 0x24),*(undefined1 *)(iVar4 + 0x25));
      if (((*(uint *)(param_1 + 0x2f4) & 0x40) == 0) ||
         (iVar4 = memcmp(param_3 + 0x28,(void *)(*(int *)(param_1 + 0xfc) + 0x20),6), iVar4 == 0)) {
        for (uVar6 = 0; uVar6 < (uint)param_2[1]; uVar6 = uVar6 + 1) {
          iVar4 = FUN_0001ea3c(param_1,*(int *)(*param_2 + uVar6 * 4) + 4);
          if (iVar4 != 0) {
            iVar5 = *(int *)(*param_2 + uVar6 * 4);
            if (*(int *)(param_1 + 0x2f4) << 0x19 < 0) {
              iVar2 = memcmp((void *)(iVar5 + 0x40),(void *)(*(int *)(param_1 + 0xfc) + 0x20),6);
              if (iVar2 == 0) {
                bVar7 = (uint)param_3[0x27] <= *(uint *)(iVar5 + 0x3c);
                if (*(uint *)(iVar5 + 0x3c) == param_3[0x27]) {
                  bVar7 = (uint)param_3[0x26] <= *(uint *)(iVar5 + 0x38);
                }
                if (bVar7) goto LAB_00022d44;
              }
              else {
                FUN_000204c8(2,
                             "RRM: Ignore scan result for %02x:%02x:%02x:%02x:%02x:%02x due to mismatching TSF BSSID%02x:%02x:%02x:%02x:%02x:%02x"
                             ,*(undefined1 *)(iVar5 + 4),*(undefined1 *)(iVar5 + 5),
                             *(undefined1 *)(iVar5 + 6),*(undefined1 *)(iVar5 + 7),
                             *(undefined1 *)(iVar5 + 8),*(undefined1 *)(iVar5 + 9),
                             *(undefined1 *)(iVar5 + 0x40),*(undefined1 *)(iVar5 + 0x41),
                             *(undefined1 *)(iVar5 + 0x42),*(undefined1 *)(iVar5 + 0x43),
                             *(undefined1 *)(iVar5 + 0x44),*(undefined1 *)(iVar5 + 0x45));
              }
            }
            else {
              FUN_0001e7b0(param_2 + 2,*(undefined4 *)(iVar5 + 0x28),&local_30);
              iVar5 = *(int *)(param_1 + 0xf5c);
              pcVar3 = (char *)(*(int *)(param_1 + 0xf60) - local_2c);
              bVar7 = (int)pcVar3 < 0;
              if (bVar7) {
                pcVar3 = "Line %d: failed to add network block to priority list." +
                         (int)(pcVar3 + 3);
              }
              iVar2 = iVar5 - local_30;
              if (bVar7) {
                pcVar3 = pcVar3 + 0x240;
                iVar2 = iVar2 + -1;
              }
              if (((local_30 < iVar5) ||
                  ((iVar5 == local_30 && (local_2c < *(int *)(param_1 + 0xf60))))) &&
                 ((iVar2 != 0 || (7999 < (int)pcVar3)))) {
                iVar4 = *(int *)(*param_2 + uVar6 * 4);
                FUN_000204c8(2,
                             "RRM: Ignore scan result for %02x:%02x:%02x:%02x:%02x:%02x due to old update (age(ms) %u, calculated age %u.%06u seconds)"
                             ,*(undefined1 *)(iVar4 + 4),*(undefined1 *)(iVar4 + 5),
                             *(undefined1 *)(iVar4 + 6),*(undefined1 *)(iVar4 + 7),
                             *(undefined1 *)(iVar4 + 8),*(undefined1 *)(iVar4 + 9),
                             *(undefined4 *)(iVar4 + 0x28),iVar2,pcVar3);
              }
              else {
LAB_00022d44:
                iVar5 = *(int *)(*param_2 + uVar6 * 4);
                iVar4 = FUN_00021fac(param_1,&local_34,iVar4,param_3[0x27],param_3[0x26],
                                     param_3[0x27],*(undefined4 *)(iVar5 + 0x38),
                                     *(undefined4 *)(iVar5 + 0x3c));
                if (iVar4 < 0) break;
              }
            }
          }
        }
        if ((local_34 != 0) ||
           (iVar4 = FUN_00021a50(&local_34,*(undefined1 *)(param_1 + 0xe38),0,5,0,0), iVar4 == 0)) {
          FUN_00021904("RRM: Radio Measurement report",local_34);
          FUN_00021aaa(param_1,local_34);
          FUN_00020f40(local_34);
        }
      }
      else {
        FUN_000204c8(2,"RRM: Ignore scan results due to mismatching TSF BSSID");
      }
    }
    FUN_00022338(param_1);
    uVar1 = 1;
  }
  return uVar1;
}
