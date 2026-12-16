// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_0002669a、FUN_0003add0、strlen、snprintf、memcpy，使用字符串 "Could not add NAS-IP-Address"，并访问全局量 LAB_00024fe2，根据条件分支处理。
// 名称：FUN_00024fb0
// 地址：0x24fb0
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_00024fb0(int param_1,undefined1 *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  size_t sVar3;
  uint uVar4;
  char *pcVar5;
  int iVar6;
  undefined8 uVar7;
  char acStack_120 [18];
  undefined1 auStack_10e [109];
  undefined1 local_a1;
  char acStack_a0 [127];
  undefined1 local_21;

  iVar1 = FUN_0002669a(param_2,4);
  if (((iVar1 == 0) && (*(int *)(*(int *)(param_1 + 8) + 0x84) == 2)) &&
     (iVar1 = FUN_0003add0(param_4,4,*(int *)(param_1 + 8) + 0x88), iVar1 == 0)) {
    pcVar5 = "Could not add NAS-IP-Address";
  }
  else {
    iVar1 = FUN_0002669a(param_2,0x5f);
    if (((iVar1 == 0) && (*(int *)(*(int *)(param_1 + 8) + 0x84) == 10)) &&
       (iVar1 = FUN_0003add0(param_4,0x5f,*(int *)(param_1 + 8) + 0x88,0x10), iVar1 == 0)) {
      pcVar5 = "Could not add NAS-IPv6-Address";
    }
    else {
      iVar1 = FUN_0002669a(param_2,0x20);
      if ((iVar1 == 0) && (pcVar5 = *(char **)(*(int *)(param_1 + 8) + 0x98), pcVar5 != (char *)0x0)
         ) {
        sVar3 = strlen(pcVar5);
        iVar1 = FUN_0003add0(param_4,0x20,pcVar5,sVar3);
        if (iVar1 == 0) {
          pcVar5 = "Could not add NAS-Identifier";
          goto LAB_00024fe2;
        }
      }
      snprintf(acStack_120,0x80,"%02X-%02X-%02X-%02X-%02X-%02X:",(uint)*(byte *)(param_1 + 0x11),
               (uint)*(byte *)(param_1 + 0x12),(uint)*(byte *)(param_1 + 0x13),
               (uint)*(byte *)(param_1 + 0x14),(uint)*(byte *)(param_1 + 0x15),
               (uint)*(byte *)(param_1 + 0x16));
      iVar1 = *(int *)(param_1 + 8);
      memcpy(auStack_10e,(void *)(iVar1 + 0xe0),*(size_t *)(iVar1 + 0x100));
      iVar6 = *(int *)(iVar1 + 0x100);
      iVar1 = FUN_0002669a(param_2,0x1e);
      if ((iVar1 == 0) && (iVar1 = FUN_0003add0(param_4,0x1e,acStack_120,iVar6 + 0x12), iVar1 == 0))
      {
        pcVar5 = "Could not add Called-Station-Id";
      }
      else {
        iVar1 = FUN_0002669a(param_2,0x3d);
        if ((iVar1 == 0) && (iVar1 = FUN_0002417c(param_4,0x3d,0x13), iVar1 == 0)) {
          pcVar5 = "Could not add NAS-Port-Type";
        }
        else {
          iVar1 = *(int *)(param_1 + 8);
          if (*(int *)(iVar1 + 0x2e4) != 0) {
            if (*(byte *)(iVar1 + 0x307) != 0 ||
                (*(byte *)(iVar1 + 0x306) != 0 ||
                (*(byte *)(iVar1 + 0x305) != 0 ||
                ((*(byte *)(iVar1 + 0x302) != 0 || *(byte *)(iVar1 + 0x303) != 0) ||
                *(byte *)(iVar1 + 0x304) != 0)))) {
              snprintf(acStack_120,0x80,"%02X-%02X-%02X-%02X-%02X-%02X",
                       (uint)*(byte *)(iVar1 + 0x302),(uint)*(byte *)(iVar1 + 0x303),
                       (uint)*(byte *)(iVar1 + 0x304),(uint)*(byte *)(iVar1 + 0x305),
                       (uint)*(byte *)(iVar1 + 0x306),(uint)*(byte *)(iVar1 + 0x307));
              local_a1 = 0;
              iVar1 = FUN_0002669a(param_2,0xb5);
              if (iVar1 == 0) {
                sVar3 = strlen(acStack_120);
                iVar1 = FUN_0003add0(param_4,0xb5,acStack_120,sVar3);
                if (iVar1 == 0) {
                  pcVar5 = "Could not add WLAN-HESSID";
                  goto LAB_00024fe2;
                }
              }
            }
          }
          if (param_3 == 0) goto LAB_000253d8;
          iVar1 = FUN_0002669a(param_2,6);
          if ((iVar1 == 0) && (iVar1 = FUN_0002417c(param_4,6,2), iVar1 == 0)) {
            pcVar5 = "Could not add Service-Type";
          }
          else {
            iVar1 = FUN_0002669a(param_2,5);
            if (((iVar1 == 0) && (*(short *)(param_3 + 0x1c) != 0)) &&
               (iVar1 = FUN_0002417c(param_4,5), iVar1 == 0)) {
              pcVar5 = "Could not add NAS-Port";
            }
            else {
              snprintf(acStack_a0,0x80,"%02X-%02X-%02X-%02X-%02X-%02X",(uint)*(byte *)(param_3 + 8),
                       (uint)*(byte *)(param_3 + 9),(uint)*(byte *)(param_3 + 10),
                       (uint)*(byte *)(param_3 + 0xb),(uint)*(byte *)(param_3 + 0xc),
                       (uint)*(byte *)(param_3 + 0xd));
              local_21 = 0;
              sVar3 = strlen(acStack_a0);
              iVar1 = FUN_0003add0(param_4,0x1f,acStack_a0,sVar3);
              if (iVar1 == 0) {
                pcVar5 = "Could not add Calling-Station-Id";
              }
              else {
                if ((*(uint *)(param_3 + 0x20) & 0x100) == 0) {
                  uVar4 = FUN_00024f84(param_1,param_3);
                  if ((uVar4 & 1) == 0) {
                    pcVar5 = "";
                  }
                  else {
                    pcVar5 = ".5";
                  }
                  uVar7 = FUN_00024f64(param_1,(int)uVar4 / 2);
                  snprintf(acStack_a0,0x80,"CONNECT %d%sMbps %s",(int)((ulonglong)uVar7 >> 0x20),
                           pcVar5,(char *)uVar7);
                  local_21 = 0;
                }
                else {
                  FUN_000342de(acStack_a0,"IEEE 802.11i Pre-Authentication",0x80);
                }
                iVar1 = FUN_0002669a(param_2,0x4d);
                if (iVar1 == 0) {
                  sVar3 = strlen(acStack_a0);
                  iVar1 = FUN_0003add0(param_4,0x4d,acStack_a0,sVar3);
                  if (iVar1 == 0) {
                    pcVar5 = "Could not add Connect-Info";
                    goto LAB_00024fe2;
                  }
                }
                if (*(int *)(param_3 + 0x68) != 0 || *(int *)(param_3 + 0x6c) != 0) {
                  snprintf(acStack_a0,0x80,"%016llX",*(ulonglong *)(param_3 + 0x68));
                  sVar3 = strlen(acStack_a0);
                  iVar1 = FUN_0003add0(param_4,0x2c,acStack_a0,sVar3);
                  if (iVar1 == 0) {
                    pcVar5 = "Could not add Acct-Session-Id";
                    goto LAB_00024fe2;
                  }
                }
                if (((*(int *)(*(int *)(param_1 + 8) + 0x178) << 0x1e < 0) &&
                    (*(int *)(*(int *)(param_1 + 8) + 0x2a8) == 0)) &&
                   ((iVar1 = *(int *)(param_3 + 0x5c), iVar1 != 0 &&
                    (*(int *)(iVar1 + 0x120) != 0 || *(int *)(iVar1 + 0x124) != 0)))) {
                  snprintf(acStack_a0,0x80,"%016llX",*(ulonglong *)(iVar1 + 0x120));
                  sVar3 = strlen(acStack_a0);
                  iVar1 = FUN_0003add0(param_4,0x32,acStack_a0,sVar3);
                  if (iVar1 == 0) {
                    pcVar5 = "Could not add Acct-Multi-Session-Id";
                    uVar2 = 3;
                    goto LAB_00025278;
                  }
                }
                if (((*(int *)(*(int *)(param_1 + 8) + 0x178) == 0) &&
                    (*(int *)(*(int *)(param_1 + 8) + 0x398) == 0)) ||
                   (*(int *)(param_3 + 0x9c) == 0)) goto LAB_000253d8;
                uVar2 = FUN_0002bcb2();
                iVar1 = FUN_0002bc92(*(undefined4 *)(param_3 + 0x9c));
                uVar2 = FUN_00037744(uVar2,iVar1);
                if (((iVar1 == -1) || (iVar1 = FUN_0002669a(param_2,0xba), iVar1 != 0)) ||
                   (iVar1 = FUN_0002417c(param_4,0xba,uVar2), iVar1 != 0)) {
                  iVar1 = *(int *)(param_1 + 8);
                  if (*(int *)(iVar1 + 0x178) << 0x1e < 0) {
                    uVar2 = 2;
                  }
                  else if (*(int *)(iVar1 + 0x398) == 0) {
                    uVar2 = 1;
                  }
                  else {
                    uVar2 = 2;
                  }
                  uVar2 = FUN_00037744(uVar2,*(undefined4 *)(iVar1 + 0x1a4));
                  iVar1 = FUN_0002669a(param_2,0xbb);
                  if ((iVar1 == 0) && (iVar1 = FUN_0002417c(param_4,0xbb,uVar2), iVar1 == 0)) {
                    pcVar5 = "Could not add WLAN-Group-Cipher";
                  }
                  else {
                    iVar1 = FUN_0002bca4(*(undefined4 *)(param_3 + 0x9c));
                    uVar2 = FUN_000369fc();
                    if ((iVar1 == -1) ||
                       ((iVar1 = FUN_0002669a(param_2,0xbc), iVar1 != 0 ||
                        (iVar1 = FUN_0002417c(param_4,0xbc,uVar2), iVar1 != 0)))) {
                      if (*(int *)(*(int *)(param_1 + 8) + 0x184) != 0) {
                        uVar2 = FUN_00037744(2,*(undefined4 *)(*(int *)(param_1 + 8) + 0x188));
                        iVar1 = FUN_0002669a(param_2,0xbd);
                        if ((iVar1 == 0) && (iVar1 = FUN_0002417c(param_4,0xbd,uVar2), iVar1 == 0))
                        {
                          pcVar5 = "Could not add WLAN-Group-Mgmt-Cipher";
                          goto LAB_00024fe2;
                        }
                      }
LAB_000253d8:
                      while( true ) {
                        if (param_2 == (undefined1 *)0x0) {
                          return 0;
                        }
                        iVar1 = FUN_0003add0(param_4,*param_2,
                                             *(undefined4 *)(*(int *)(param_2 + 4) + 8),
                                             *(undefined4 *)(*(int *)(param_2 + 4) + 4));
                        if (iVar1 == 0) break;
                        param_2 = *(undefined1 **)(param_2 + 8);
                      }
                      pcVar5 = "Could not add RADIUS attribute";
                    }
                    else {
                      pcVar5 = "Could not add WLAN-AKM-Suite";
                    }
                  }
                }
                else {
                  pcVar5 = "Could not add WLAN-Pairwise-Cipher";
                }
              }
            }
          }
        }
      }
    }
  }
LAB_00024fe2:
  uVar2 = 5;
LAB_00025278:
  FUN_000337a0(uVar2,pcVar5);
  return 0xffffffff;
}
