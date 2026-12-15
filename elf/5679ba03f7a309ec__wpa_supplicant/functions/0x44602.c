// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、FUN_00024f92、FUN_000444fc，使用字符串 "RSN: Consider %02x:%02x:%02x:%02x:%02x:%02x f…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00044602
// 地址：0x44602
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_00044602(undefined4 *param_1,int param_2,undefined1 *param_3,uint param_4)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int local_28 [3];

  piVar2 = (int *)*param_1;
  FUN_000204c8(2,"RSN: Consider %02x:%02x:%02x:%02x:%02x:%02x for OKC",*param_3,param_3[1],
               param_3[2],param_3[3],param_3[4],param_3[5]);
  if (param_2 != 0) {
    for (; piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
      if ((piVar2[0x1c] == param_2) && ((param_4 == 0 || (param_4 == piVar2[0x17])))) {
        if (((piVar2[0x17] & 0xc00U) == 0) ||
           ((iVar1 = FUN_00024f92(local_28), iVar1 != 0 || (local_28[0] <= piVar2[0x1b])))) {
          iVar1 = 0;
          if ((piVar2[0x17] & 0x3c0c00U) != 0) {
            iVar1 = (int)(piVar2 + 1);
          }
          uVar3 = *(byte *)(piVar2 + 0x1a) & 1;
          uVar5 = piVar2[0x16];
          if ((*(byte *)(piVar2 + 0x1a) & 1) != 0) {
            uVar3 = (int)piVar2 + 0x66;
          }
          uVar4 = piVar2[0x1b];
          iVar1 = FUN_000444fc(param_1,piVar2 + 5,piVar2[0x15],iVar1,0,0,param_3,param_1[2] + 0x44d,
                               piVar2[0x1c],piVar2[0x17],uVar3);
          if (iVar1 == 0) {
            return 0;
          }
          *(undefined4 *)(iVar1 + 0x58) = uVar5;
          *(undefined4 *)(iVar1 + 0x6c) = uVar4;
          *(undefined4 *)(iVar1 + 0x74) = 1;
          FUN_000204c8(2,
                       "RSN: added opportunistic PMKSA cache entry for %02x:%02x:%02x:%02x:%02x:%02x"
                       ,*param_3,param_3[1],param_3[2],param_3[3],param_3[4],param_3[5]);
          return iVar1;
        }
        FUN_000204c8(2,
                     "RSN: Do not clone PMKSA cache entry for %02x:%02x:%02x:%02x:%02x:%02x since its reauth threshold has passed"
                     ,*(undefined1 *)(piVar2 + 0x18),*(undefined1 *)((int)piVar2 + 0x61),
                     *(undefined1 *)((int)piVar2 + 0x62),*(undefined1 *)((int)piVar2 + 99),
                     *(undefined1 *)(piVar2 + 0x19),*(undefined1 *)((int)piVar2 + 0x65));
      }
    }
  }
  return 0;
}
