// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000d1100、FUN_00020a34、FUN_0001e016、FUN_000d4e44、FUN_000d4ef0，使用字符串 "PSK/passphrase not yet available for the sele…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000d126c
// 地址：0xd126c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000d126c(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int *local_24;

  if ((*(int *)(param_1 + 0x194) != 0) && (*(int *)(param_1 + 0x198) != 0)) {
    piVar2 = (int *)0x0;
    iVar3 = param_1;
    local_24 = param_2;
    if (*(int *)(param_1 + 0x14c) != 0) {
      piVar2 = *(int **)(param_1 + 0xcc);
      do {
        piVar2 = (int *)*piVar2;
        if (piVar2 == (int *)0x0) break;
      } while ((int *)*(int *)(param_1 + 0x14c) != piVar2);
      *(undefined4 *)(param_1 + 0x14c) = 0;
    }
    while( true ) {
      for (uVar4 = 0; uVar4 < *(uint *)(*(int *)(param_1 + 0xcc) + 8); uVar4 = uVar4 + 1) {
        if ((((piVar2 != (int *)0x0) &&
             (*(int *)((int)piVar2 + 0xc) ==
              *(int *)(*(int *)(*(int *)(*(int *)(param_1 + 0xcc) + 4) + uVar4 * 4) + 0xc))) &&
            (iVar1 = FUN_000d1100(param_1,piVar2,param_2,1,iVar3), iVar1 != 0)) ||
           (iVar1 = FUN_000d1100(param_1,*(undefined4 *)
                                          (*(int *)(*(int *)(param_1 + 0xcc) + 4) + uVar4 * 4),
                                 param_2,0,iVar3), iVar1 != 0)) {
          iVar3 = *param_2;
          if (iVar3 == 0) {
            return iVar1;
          }
          if (*(int *)(iVar3 + 0x80) == 0) {
            return iVar1;
          }
          if (*(int *)(iVar3 + 0x68) != 0) {
            return iVar1;
          }
          if (*(int *)(iVar3 + 0x6c) != 0) {
            return iVar1;
          }
          local_24 = *(int **)(iVar3 + 0x7c);
          if (local_24 != (int *)0x0) {
            return iVar1;
          }
          FUN_00020a34(param_1,2,"PSK/passphrase not yet available for the selected network");
          FUN_0001e016(param_1,iVar3,8,0);
          iVar1 = FUN_000d4e44(8,0,&local_24);
          if (iVar1 == 0) {
            return 0;
          }
          FUN_000d4ef0(param_1,iVar3,iVar1,local_24);
          return 0;
        }
      }
      if ((*(int *)(param_1 + 0x21c) == 0) || (*(int *)(param_1 + 0xd0) != 0)) break;
      FUN_00020a34(param_1,2,"No APs found - clear BSSID ignore list and try again");
      FUN_000d3dac(param_1);
      *(undefined1 *)(param_1 + 0x350) = 1;
    }
  }
  return 0;
}
