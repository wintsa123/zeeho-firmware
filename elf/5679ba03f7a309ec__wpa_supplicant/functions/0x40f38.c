// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003feb4、FUN_00045110、FUN_00020a34、FUN_000450c4、FUN_0001f9a4，使用字符串 "Failed to read BSSID for EAPOL-Key request"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00040f38
// 地址：0x40f38
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00040f38(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined1 *puVar5;
  uint uVar6;
  undefined4 local_38;
  undefined1 *local_34;
  undefined1 auStack_30 [12];

  if ((((param_3 == 0) || (-1 < (int)((uint)*(byte *)(param_1 + 0x42c) << 0x1f))) ||
      (*(int *)(param_1 + 0x444) != 0)) ||
     (iVar1 = FUN_0003feb4(*(undefined4 *)(param_1 + 0x3e4)), iVar1 != 9)) {
    iVar1 = FUN_00045110(*(undefined4 *)(param_1 + 0x480));
    if (iVar1 == 0) {
      if ((*(uint *)(param_1 + 0x480) & 0x1358de0) == 0) {
        if (*(int *)(param_1 + 0x478) == 8) {
          uVar6 = 1;
        }
        else {
          uVar6 = 2;
        }
      }
      else {
        uVar6 = 3;
      }
    }
    else {
      uVar6 = 0;
    }
    iVar1 = (*(code *)(*(undefined4 **)(param_1 + 0x3e4))[8])
                      (**(undefined4 **)(param_1 + 0x3e4),auStack_30);
    if (iVar1 < 0) {
      FUN_00020a34(*(undefined4 *)(*(int *)(param_1 + 0x3e4) + 4),4,
                   "Failed to read BSSID for EAPOL-Key request");
    }
    else {
      iVar1 = FUN_000450c4(*(undefined4 *)(param_1 + 0x480),*(undefined4 *)(param_1 + 0x40));
      iVar2 = (*(code *)(*(undefined4 **)(param_1 + 0x3e4))[0xc])
                        (**(undefined4 **)(param_1 + 0x3e4),3,0,iVar1 + 0x4fU & 0xffff,&local_38,
                         &local_34);
      if (iVar2 != 0) {
        iVar3 = *(int *)(param_1 + 0x474);
        if (iVar3 != 2) {
          if (iVar3 == 8) {
            iVar3 = 2;
          }
          else {
            iVar3 = 0xfe;
          }
        }
        *local_34 = (char)iVar3;
        if (*(int *)(param_1 + 0x27c) == 0) {
          uVar4 = uVar6 | 0x800;
        }
        else {
          uVar4 = uVar6 | 0xa00;
          if (iVar1 != 0) {
            uVar4 = uVar6 | 0xb00;
          }
        }
        if (param_2 != 0) {
          uVar4 = uVar4 | 0x400;
        }
        if (param_3 != 0) {
          uVar4 = uVar4 | 8;
        }
        local_34[2] = (char)uVar4;
        local_34[1] = (char)(uVar4 >> 8);
        local_34[3] = 0;
        local_34[4] = 0;
        *(undefined4 *)(local_34 + 5) = *(undefined4 *)(param_1 + 0x2d8);
        *(undefined4 *)(local_34 + 9) = *(undefined4 *)(param_1 + 0x2dc);
        FUN_0001f9a4(param_1 + 0x2d8,8);
        local_34 = local_34 + 0x4d;
        local_34[iVar1] = 0;
        puVar5 = local_34;
        if ((uVar4 & 0x100) == 0) {
          puVar5 = (undefined1 *)0x0;
        }
        local_34[iVar1 + 1] = 0;
        FUN_00020a34(*(undefined4 *)(*(int *)(param_1 + 0x3e4) + 4),3,
                     "WPA: Sending EAPOL-Key Request (error=%d pairwise=%d ptk_set=%d len=%lu)",
                     param_2,param_3,*(undefined4 *)(param_1 + 0x27c),local_38);
        FUN_000408d4(param_1,param_1 + 0x44,uVar6,auStack_30,0x888e,iVar2,local_38,puVar5);
      }
    }
  }
  else {
    FUN_00020a34(*(undefined4 *)(*(int *)(param_1 + 0x3e4) + 4),3,
                 "WPA: PTK0 rekey not allowed, reconnecting");
    (*(code *)(*(undefined4 **)(param_1 + 0x3e4))[5])(**(undefined4 **)(param_1 + 0x3e4));
  }
  return;
}
