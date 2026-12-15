// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00020888、FUN_00046c04、memcmp、FUN_000204c8、FUN_000252fa，使用字符串 "FT: Response IEs"，并访问全局量 LAB_0002883e，根据条件分支处理。
// 名称：FUN_000287d2
// 地址：0x287d2
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4
FUN_000287d2(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 *param_5,
            undefined4 param_6,undefined4 param_7)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined4 *puVar5;
  undefined4 *puVar7;
  undefined4 *puVar6;
  int iVar8;
  uint uVar9;
  undefined4 *puVar10;
  void *__s2;
  code *pcVar11;
  void *pvVar12;
  undefined4 local_a8;
  undefined1 auStack_a4 [16];
  void *local_94;
  uint local_90;
  int local_8c;
  uint local_88;
  undefined4 *local_84;
  int local_78;
  int local_74;
  ushort local_60;
  int local_5c;

  uVar9 = *(uint *)(param_1 + 0x480) & 0x12a0000;
  FUN_00020888(2,"FT: Response IEs",param_2,param_3);
  FUN_00020888(2,"FT: RIC IEs",param_6,param_7);
  if (param_4 == 0) {
LAB_0002883e:
    if ((*(uint *)(param_1 + 0x480) & 0x1300860) == 0) {
      pcVar4 = "FT: Reject FT IEs since FT is not enabled for this connection";
    }
    else {
      iVar2 = FUN_00046c04(param_2,param_3,&local_94,uVar9 != 0);
      if (iVar2 < 0) {
        pcVar4 = "FT: Failed to parse IEs";
      }
      else {
        if ((local_94 != (void *)0x0) && (2 < local_90)) {
          iVar2 = memcmp(local_94,(void *)(param_1 + 0x5cc),2);
          if (iVar2 == 0) {
            if (uVar9 == 0) {
              if ((local_8c == 0) || (local_88 < 0x52)) goto LAB_00028888;
              puVar10 = (undefined4 *)(local_8c + 0x12);
              pvVar12 = (void *)(local_8c + 0x32);
            }
            else {
              if ((local_8c == 0) || (local_88 < 0x5a)) {
LAB_00028888:
                pcVar4 = "FT: Invalid FTIE";
                goto LAB_0002881a;
              }
              puVar10 = (undefined4 *)(local_8c + 0x1a);
              pvVar12 = (void *)(local_8c + 0x3a);
            }
            __s2 = (void *)(param_1 + 0x285);
            iVar2 = memcmp(pvVar12,__s2,0x20);
            if (iVar2 != 0) {
              FUN_000204c8(2,"FT: SNonce mismatch in FTIE");
              FUN_00020888(2,"FT: Received SNonce",pvVar12,0x20);
              pcVar4 = "FT: Expected SNonce";
              uVar1 = 0x20;
              pvVar12 = __s2;
LAB_000288be:
              FUN_00020888(2,pcVar4,pvVar12,uVar1);
              return 0xffffffff;
            }
            if (local_78 == 0) {
              pcVar4 = "FT: No R0KH-ID subelem in FTIE";
            }
            else {
              pvVar12 = (void *)(param_1 + 0x5ce);
              if ((local_74 != *(int *)(param_1 + 0x600)) ||
                 (iVar2 = FUN_000252fa(local_78,pvVar12), iVar2 != 0)) {
                FUN_000204c8(2,"FT: R0KH-ID in FTIE did not match with the current R0KH-ID");
                FUN_00020888(2,"FT: R0KH-ID in FTIE",local_78,local_74);
                uVar1 = *(undefined4 *)(param_1 + 0x600);
                pcVar4 = "FT: The current R0KH-ID";
                goto LAB_000288be;
              }
              if (local_84 == (undefined4 *)0x0) {
                pcVar4 = "FT: No R1KH-ID subelem in FTIE";
              }
              else {
                if (local_5c != 0) {
                  iVar2 = FUN_000252fa(local_5c,param_1 + 0x568,0x10);
                  if (iVar2 == 0) {
                    if ((*(int *)(param_1 + 0x48c) != 2) || ((int)((uint)local_60 << 0x18) < 0)) {
                      *(undefined4 *)(param_1 + 0x604) = *local_84;
                      *(undefined2 *)(param_1 + 0x608) = *(undefined2 *)(local_84 + 1);
                      FUN_00020888(2,"FT: R1KH-ID",param_1 + 0x604,6);
                      FUN_00020888(2,"FT: SNonce",__s2,0x20);
                      FUN_00020888(2,"FT: ANonce",puVar10,0x20);
                      puVar5 = (undefined4 *)(param_1 + 0x2a5);
                      puVar6 = puVar10;
                      do {
                        puVar7 = puVar6 + 1;
                        *puVar5 = *puVar6;
                        puVar5 = puVar5 + 1;
                        puVar6 = puVar7;
                      } while (puVar7 != puVar10 + 8);
                      iVar8 = param_1 + 0x5bc;
                      iVar2 = FUN_00045984(param_1 + 0x524,*(undefined4 *)(param_1 + 0x564),
                                           param_1 + 0x568,param_1 + 0x604,param_1 + 0x44d,
                                           param_1 + 0x578,iVar8);
                      if (iVar2 < 0) {
                        return 0xffffffff;
                      }
                      *(undefined4 *)(param_1 + 0x5b8) = *(undefined4 *)(param_1 + 0x564);
                      if ((*(char *)(param_1 + 0x44c) == '\0') &&
                         ((-1 < (int)((uint)*(byte *)(param_1 + 0x498) << 0x1e) ||
                          (iVar2 = FUN_000c4a18(*(undefined4 *)(param_1 + 0x4b4),8), iVar2 == 0))))
                      {
                        uVar1 = 0;
                      }
                      else {
                        uVar1 = 0x20;
                      }
                      iVar2 = param_1 + 0x44;
                      iVar3 = FUN_000463e8(param_1 + 0x578,*(undefined4 *)(param_1 + 0x5b8),__s2,
                                           puVar10,param_1 + 0x44d,param_5,iVar8,iVar2,auStack_a4,
                                           *(undefined4 *)(param_1 + 0x480),
                                           *(undefined4 *)(param_1 + 0x478),uVar1);
                      if (iVar3 < 0) {
                        return 0xffffffff;
                      }
                      if ((*(uint *)(param_1 + 0x480) & 0x3c0000) == 0) {
                        uVar1 = *(undefined4 *)(param_1 + 0x144);
                      }
                      else {
                        iVar2 = param_1 + 0xc4;
                        uVar1 = *(undefined4 *)(param_1 + 0x150);
                      }
                      if (local_94 != (void *)0x0) {
                        local_94 = (void *)((int)local_94 + -2);
                      }
                      pvVar12 = (void *)FUN_000283bc(param_1,&local_a8,puVar10,iVar8,iVar2,uVar1,
                                                     param_5,param_6,param_7,local_94,
                                                     *(int *)(param_1 + 0x4b4) == 0);
                      if (pvVar12 != (void *)0x0) {
                        pcVar11 = (code *)(*(undefined4 **)(param_1 + 0x3e4))[0x12];
                        if (pcVar11 != (code *)0x0) {
                          (*pcVar11)(**(undefined4 **)(param_1 + 0x3e4),(void *)(param_1 + 0x5cc),
                                     pvVar12,local_a8);
                        }
                        free(pvVar12);
                      }
                      pcVar11 = (code *)(*(undefined4 **)(param_1 + 0x3e4))[0x14];
                      if (pcVar11 != (code *)0x0) {
                        (*pcVar11)(**(undefined4 **)(param_1 + 0x3e4),param_5);
                      }
                      iVar2 = FUN_00028064(param_1,param_5);
                      if (iVar2 == 0) {
                        *(undefined4 *)(param_1 + 0x618) = 0;
                      }
                      else {
                        FUN_000204c8(2,
                                     "FT: Failed to set PTK prior to association - try again after reassociation"
                                    );
                        *(undefined4 *)(param_1 + 0x618) = 1;
                      }
                      *(byte *)(param_1 + 0x60a) = *(byte *)(param_1 + 0x60a) | 1;
                      if (param_4 == 0) {
                        return 0;
                      }
                      *(undefined4 *)(param_1 + 0x45c) = *param_5;
                      *(undefined2 *)(param_1 + 0x460) = *(undefined2 *)(param_5 + 1);
                      return 0;
                    }
                    pcVar4 =
                    "FT: Target AP does not support PMF, but local configuration requires that";
                    uVar1 = 3;
                    goto LAB_0002881c;
                  }
                }
                pcVar4 = "FT: No matching PMKR0Name (PMKID) in RSNIE";
              }
            }
            goto LAB_0002881a;
          }
        }
        pcVar4 = "FT: Invalid MDIE";
      }
    }
  }
  else if (*(int *)(param_1 + 0x60c) == 0) {
    pcVar4 = "FT: No over-the-DS in progress - drop FT Action Response";
  }
  else {
    iVar2 = memcmp(param_5,(void *)(param_1 + 0x610),6);
    if (iVar2 == 0) goto LAB_0002883e;
    pcVar4 = "FT: No over-the-DS in progress with this Target AP - drop FT Action Response";
  }
LAB_0002881a:
  uVar1 = 2;
LAB_0002881c:
  FUN_000204c8(uVar1,pcVar4);
  return 0xffffffff;
}
