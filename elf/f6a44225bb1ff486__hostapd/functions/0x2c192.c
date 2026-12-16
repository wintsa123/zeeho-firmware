// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_000337a0、wpa_sm_step、FUN_0002b8e4、FUN_0002a50e、FUN_0002a0c8，使用字符串 "WPA: wpa_sm_step() called recursively"，并访问全局量 LAB_0002c230，按多分支选择处理路径。
// 名称：FUN_0002c192
// 地址：0x2c192
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_0002c192(int *param_1)

{
  byte bVar1;
  char cVar2;
  size_t sVar3;
  void *__src;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 uVar6;
  uint uVar7;
  char *pcVar8;
  int *piVar9;
  int iVar10;
  int *piVar11;
  undefined4 uVar12;
  size_t local_24;

  if (param_1 != (int *)0x0) {
    if ((int)((uint)*(byte *)(param_1 + 0x9d) << 0x1e) < 0) {
      FUN_000337a0(5,"WPA: wpa_sm_step() called recursively");
    }
    else {
      *(byte *)(param_1 + 0x9d) = *(byte *)(param_1 + 0x9d) | 2;
      while( true ) {
        bVar1 = *(byte *)(param_1 + 0x9d);
        if ((bVar1 & 4) != 0) break;
        piVar9 = (int *)*param_1;
        *(byte *)(param_1 + 0x9d) = bVar1 & 0xfe;
        *(byte *)(*piVar9 + 200) = bVar1 & 4;
        if ((char)param_1[8] != '\0') {
switchD_0002c35e_caseD_2:
          FUN_0002b8e4(param_1);
          goto switchD_0002c35e_default;
        }
        if ((char)param_1[9] != '\0') {
          pcVar8 = "WPA_PTK: sm->Disconnect";
          uVar6 = 0;
LAB_0002c230:
          FUN_0002a50e(piVar9,param_1 + 2,uVar6,pcVar8);
LAB_0002c236:
          FUN_0002a0c8(param_1);
          goto switchD_0002c35e_default;
        }
        if (*(char *)((int)param_1 + 0x21) != '\0') goto switchD_0002c35e_caseD_1;
        if (*(char *)((int)param_1 + 0x22) != '\0') {
          *(byte *)(param_1 + 0x9d) = *(byte *)(param_1 + 0x9d) | 1;
          FUN_000337a0(2,"WPA: %02x:%02x:%02x:%02x:%02x:%02x WPA_PTK entering state AUTHENTICATION",
                       (char)param_1[2],*(undefined1 *)((int)param_1 + 9),
                       *(undefined1 *)((int)param_1 + 10),*(undefined1 *)((int)param_1 + 0xb),
                       (char)param_1[3],*(undefined1 *)((int)param_1 + 0xd));
          param_1[6] = 3;
          memset(param_1 + 0x3d,0,0x11c);
          *(undefined1 *)((int)param_1 + 0x212) = 0;
          FUN_000296d6(*param_1,param_1 + 2,3,1);
          FUN_000296d6(*param_1,param_1 + 2,0,1);
          *(undefined1 *)((int)param_1 + 0x22) = 0;
          goto switchD_0002c35e_default;
        }
        if (*(char *)((int)param_1 + 0x23) != '\0') {
switchD_0002c35e_caseD_3:
          FUN_00029e2c(param_1);
          goto switchD_0002c35e_default;
        }
        if (*(char *)((int)param_1 + 0x266) != '\0') {
          iVar10 = FUN_00077f5c((int)param_1 + 0x36,0x20);
          if (iVar10 == 0) {
            FUN_000337d8(2,"WPA: Assign new ANonce",(int)param_1 + 0x36,0x20);
            param_1[10] = 0;
            goto LAB_0002c34c;
          }
          FUN_000337a0(5,"WPA: Failed to get random data for ANonce");
          *(undefined1 *)(param_1 + 9) = 1;
switchD_0002c35e_caseD_1:
          FUN_00029dec(param_1);
          goto switchD_0002c35e_default;
        }
        switch(param_1[6]) {
        case 1:
          goto switchD_0002c35e_caseD_1;
        case 2:
          goto switchD_0002c35e_caseD_2;
        case 3:
          goto switchD_0002c35e_caseD_3;
        case 4:
          if ((param_1[0xa7] & 0x13fc0a1U) == 0) {
LAB_0002c3b4:
            uVar7 = param_1[0xa7];
            if (((uVar7 & 0xd42) == 0) && (uVar7 != 0x400000)) {
              if (uVar7 == 0x800000) goto LAB_0002c3ac;
            }
            else {
              *(byte *)(param_1 + 0x9d) = *(byte *)(param_1 + 0x9d) | 1;
              FUN_000337a0(2,"WPA: %02x:%02x:%02x:%02x:%02x:%02x WPA_PTK entering state INITPSK",
                           (char)param_1[2],*(undefined1 *)((int)param_1 + 9),
                           *(undefined1 *)((int)param_1 + 10),*(undefined1 *)((int)param_1 + 0xb),
                           (char)param_1[3],*(undefined1 *)((int)param_1 + 0xd));
              param_1[6] = 6;
              __src = (void *)FUN_000296f2(*param_1,param_1 + 2,(int)param_1 + 0xe,0,&local_24,0);
              sVar3 = local_24;
              if (__src != (void *)0x0) {
                memcpy((void *)((int)param_1 + 0x9e),__src,local_24);
                param_1[0x38] = sVar3;
              }
              iVar10 = FUN_0002c180(param_1);
              if ((iVar10 != 0) && (param_1[0xa8] != 0)) {
                FUN_000337a0(2,"SAE: PMK from PMKSA cache");
                memcpy((void *)((int)param_1 + 0x9e),(void *)(param_1[0xa8] + 0x18),
                       *(size_t *)(param_1[0xa8] + 0x58));
                param_1[0x38] = *(int *)(param_1[0xa8] + 0x58);
              }
              param_1[0xa0] = 0;
            }
          }
          else {
            if ((*(code **)(piVar9[0x182] + 0x14) != (code *)0x0) &&
               (iVar10 = (**(code **)(piVar9[0x182] + 0x14))(piVar9[0x183],param_1 + 2,4),
               iVar10 == 0)) goto LAB_0002c3b4;
LAB_0002c3ac:
            FUN_00029f1c(param_1);
          }
          break;
        case 5:
          if (((*(code **)(piVar9[0x182] + 0x14) != (code *)0x0) &&
              (iVar10 = (**(code **)(piVar9[0x182] + 0x14))(piVar9[0x183],param_1 + 2,5),
              iVar10 == 0)) && ((param_1[0xa7] != 0x800000 || (param_1[0xa8] == 0)))) {
            uVar6 = 1;
            piVar9[0xd] = piVar9[0xd] + 1;
            pcVar8 = "INITPMK - keyAvailable = false";
            goto LAB_0002c230;
          }
          goto LAB_0002c34c;
        case 6:
          iVar10 = FUN_000296f2(piVar9,param_1 + 2,(int)param_1 + 0xe,0,0,0);
          if ((iVar10 == 0) &&
             ((iVar10 = FUN_0002c180(param_1), iVar10 == 0 || (param_1[0xa8] == 0)))) {
            FUN_0002a50e(piVar9,param_1 + 2,1,"no PSK configured for the STA");
            piVar9[0xd] = piVar9[0xd] + 1;
            goto LAB_0002c236;
          }
LAB_0002c34c:
          FUN_0002b350(param_1);
          break;
        case 7:
          if (((*(char *)((int)param_1 + 0x31) == '\0') || (*(char *)((int)param_1 + 0x33) != '\0'))
             || (*(char *)((int)param_1 + 0x32) == '\0')) {
            uVar7 = piVar9[0x1a];
            if (uVar7 < (uint)param_1[10]) {
              piVar9[0xd] = piVar9[0xd] + 1;
              pcVar8 = "PTKSTART: Retry limit %u reached";
LAB_0002c53c:
              FUN_0002a5f0(piVar9,param_1 + 2,0,pcVar8,uVar7);
              *(undefined2 *)((int)param_1 + 0x26) = 0xf;
              goto LAB_0002c236;
            }
LAB_0002c59a:
            if ((char)param_1[0xc] != '\0') goto LAB_0002c34c;
          }
          else {
LAB_0002c522:
            FUN_0002a644(param_1);
          }
          break;
        case 8:
          if ((char)param_1[0xd] == '\0') {
            if (((*(char *)((int)param_1 + 0x31) == '\0') ||
                (*(char *)((int)param_1 + 0x33) != '\0')) ||
               (*(char *)((int)param_1 + 0x32) == '\0')) goto LAB_0002c59a;
            goto LAB_0002c522;
          }
          *(byte *)(param_1 + 0x9d) = *(byte *)(param_1 + 0x9d) | 1;
          FUN_000337a0(2,
                       "WPA: %02x:%02x:%02x:%02x:%02x:%02x WPA_PTK entering state PTKCALCNEGOTIATING2"
                       ,(char)param_1[2],*(undefined1 *)((int)param_1 + 9),
                       *(undefined1 *)((int)param_1 + 10),*(undefined1 *)((int)param_1 + 0xb),
                       (char)param_1[3],*(undefined1 *)((int)param_1 + 0xd));
          param_1[6] = 9;
          param_1[10] = 0;
          break;
        case 9:
switchD_0002c35e_caseD_9:
          FUN_0002b4e4(param_1);
          break;
        case 10:
          if ((int)((uint)*(byte *)(param_1 + 0x9d) << 0x19) < 0) goto LAB_0002c522;
          if ((((*(char *)((int)param_1 + 0x31) == '\0') || (*(char *)((int)param_1 + 0x33) != '\0')
               ) || (*(char *)((int)param_1 + 0x32) == '\0')) || ((char)param_1[0xd] == '\0')) {
            uVar7 = piVar9[0x1a];
            if ((uVar7 < (uint)param_1[10]) || ((piVar9[0x1b] != 0 && (1 < (uint)param_1[10])))) {
              piVar9[0xd] = piVar9[0xd] + 1;
              pcVar8 = "PTKINITNEGOTIATING: Retry limit %u reached";
              goto LAB_0002c53c;
            }
            if ((char)param_1[0xc] != '\0') goto switchD_0002c35e_caseD_9;
          }
          else {
            *(byte *)(param_1 + 0x9d) = *(byte *)(param_1 + 0x9d) | 1;
            piVar9 = param_1 + 2;
            FUN_000337a0(2,"WPA: %02x:%02x:%02x:%02x:%02x:%02x WPA_PTK entering state PTKINITDONE",
                         (char)param_1[2],*(undefined1 *)((int)param_1 + 9),
                         *(undefined1 *)((int)param_1 + 10),*(undefined1 *)((int)param_1 + 0xb),
                         (char)param_1[3],*(undefined1 *)((int)param_1 + 0xd));
            param_1[6] = 0xb;
            *(undefined1 *)((int)param_1 + 0x31) = 0;
            if ((char)param_1[0x87] != '\0') {
              uVar4 = FUN_000372d4(param_1[0xa6]);
              uVar5 = FUN_00036c98(param_1[0xa6]);
              if (*(char *)((int)param_1 + 0x211) == '\0') {
                uVar12 = 0x2c;
                piVar11 = param_1 + 0x55;
                uVar6 = 0;
              }
              else {
                uVar12 = 0x2d;
                uVar6 = (undefined1)param_1[0x84];
                uVar4 = 0;
                piVar11 = (int *)0x0;
                uVar5 = 0;
              }
              iVar10 = FUN_00029710(*param_1,0,uVar4,piVar9,uVar6,piVar11,uVar5,uVar12);
              if (iVar10 != 0) {
                FUN_00029c84(*param_1,piVar9,2);
                break;
              }
              *(undefined1 *)((int)param_1 + 0x213) = 1;
              FUN_0002a9c0(param_1);
              FUN_0002a4e2(*param_1,piVar9,param_1[0xa6],0xa8c0,param_1 + 0x3d);
              uVar7 = param_1[0xa7];
              if ((((uVar7 & 0xd42) != 0) || (uVar7 == 0x800000)) || (uVar7 == 0x400000)) {
                FUN_000296d6(*param_1,piVar9,2,1);
              }
            }
            FUN_000296d6(*param_1,piVar9,1);
            FUN_000296d6(*param_1,piVar9,5,0);
            FUN_000296d6(*param_1,piVar9,6,1);
            if (param_1[0xa5] == 1) {
              *(undefined1 *)((int)param_1 + 0x265) = 1;
            }
            else {
              *(undefined1 *)((int)param_1 + 0x267) = 1;
            }
            pcVar8 = "WPA";
            if (param_1[0xa5] != 1) {
              pcVar8 = "RSN";
            }
            FUN_0002a5f0(*param_1,piVar9,1,"pairwise key handshake completed (%s)",pcVar8);
            FUN_000338a0(*(undefined4 *)(*param_1 + 0x38),3,
                         "EAPOL-4WAY-HS-COMPLETED %02x:%02x:%02x:%02x:%02x:%02x",(char)param_1[2],
                         *(undefined1 *)((int)param_1 + 9),*(undefined1 *)((int)param_1 + 10),
                         *(undefined1 *)((int)param_1 + 0xb),(char)param_1[3],
                         *(undefined1 *)((int)param_1 + 0xd));
          }
        }
switchD_0002c35e_default:
        if ((int)((uint)*(byte *)(param_1 + 0x9d) << 0x1d) < 0) break;
        if (((char)param_1[8] == '\0') && ((char)param_1[0x9a] == '\0')) {
          uVar7 = param_1[7];
          if (uVar7 < 4) {
            if (uVar7 < 2) {
              if (uVar7 == 0) {
                if (*(char *)((int)param_1 + 0x35) == '\0') {
                  if (param_1[0xa5] == 1) {
                    cVar2 = *(char *)((int)param_1 + 0x265);
LAB_0002c770:
                    if (cVar2 != '\0') goto LAB_0002c776;
                  }
                }
                else {
LAB_0002c776:
                  FUN_0002b1e0(param_1);
                }
              }
              else {
                iVar10 = *param_1;
                if ((((*(char *)((int)param_1 + 0x31) == '\0') ||
                     (*(char *)((int)param_1 + 0x33) != '\0')) ||
                    (*(char *)((int)param_1 + 0x32) != '\0')) || ((char)param_1[0xd] == '\0')) {
                  if (((uint)param_1[0xb] <= *(uint *)(iVar10 + 100)) &&
                     ((*(int *)(iVar10 + 0x6c) == 0 || ((uint)param_1[0xb] < 2)))) {
                    cVar2 = (char)param_1[0xc];
                    goto LAB_0002c770;
                  }
                  *(byte *)(param_1 + 0x9d) = *(byte *)(param_1 + 0x9d) | 1;
                  FUN_000337a0(2,
                               "WPA: %02x:%02x:%02x:%02x:%02x:%02x WPA_PTK_GROUP entering state KEYERROR"
                               ,(char)param_1[2],*(undefined1 *)((int)param_1 + 9),
                               *(undefined1 *)((int)param_1 + 10),
                               *(undefined1 *)((int)param_1 + 0xb),(char)param_1[3],
                               *(undefined1 *)((int)param_1 + 0xd));
                  param_1[7] = 3;
                  if (*(char *)((int)param_1 + 0x35) != '\0') {
                    *(int *)(param_1[1] + 0xc) = *(int *)(param_1[1] + 0xc) + -1;
                  }
                  *(undefined1 *)((int)param_1 + 0x35) = 0;
                  *(undefined2 *)((int)param_1 + 0x26) = 0x10;
                  *(undefined1 *)(param_1 + 9) = 1;
                  if (param_1[0xa5] == 1) {
                    pcVar8 = "WPA";
                  }
                  else {
                    pcVar8 = "RSN";
                  }
                  FUN_0002a5f0(*param_1,param_1 + 2,1,
                               "group key handshake failed (%s) after %u tries",pcVar8,
                               *(undefined4 *)(*param_1 + 100));
                }
                else {
                  *(byte *)(param_1 + 0x9d) = *(byte *)(param_1 + 0x9d) | 1;
                  FUN_000337a0(2,
                               "WPA: %02x:%02x:%02x:%02x:%02x:%02x WPA_PTK_GROUP entering state REKEYESTABLISHED"
                               ,(char)param_1[2],*(undefined1 *)((int)param_1 + 9),
                               *(undefined1 *)((int)param_1 + 10),
                               *(undefined1 *)((int)param_1 + 0xb),(char)param_1[3],
                               *(undefined1 *)((int)param_1 + 0xd));
                  param_1[7] = 2;
                  *(undefined1 *)((int)param_1 + 0x31) = 0;
                  if (*(char *)((int)param_1 + 0x35) != '\0') {
                    *(int *)(param_1[1] + 0xc) = *(int *)(param_1[1] + 0xc) + -1;
                  }
                  *(undefined1 *)((int)param_1 + 0x35) = 0;
                  param_1[0xb] = 0;
                  pcVar8 = "WPA";
                  if (param_1[0xa5] != 1) {
                    pcVar8 = "RSN";
                  }
                  FUN_0002a5f0(iVar10,param_1 + 2,1,"group key handshake completed (%s)",pcVar8);
                  *(undefined1 *)((int)param_1 + 0x267) = 1;
                }
              }
            }
            else {
              FUN_00029d9c(param_1);
            }
          }
        }
        else {
          FUN_00029d9c(param_1);
          *(undefined1 *)(param_1 + 0x9a) = 0;
        }
        if (((int)((uint)*(byte *)(param_1 + 0x9d) << 0x1d) < 0) ||
           ((FUN_0002a3bc(*param_1,param_1[1]), -1 < (int)((uint)*(byte *)(param_1 + 0x9d) << 0x1f)
            && (*(char *)(*(int *)*param_1 + 200) == '\0')))) break;
      }
      bVar1 = *(byte *)(param_1 + 0x9d);
      *(char *)(param_1 + 0x9d) = (char)(bVar1 & 0xfffffffd);
      if ((int)((bVar1 & 0xfffffffd) << 0x1d) < 0) {
        FUN_000337a0(2,
                     "WPA: Completing pending STA state machine deinit for %02x:%02x:%02x:%02x:%02x:%02x"
                     ,(char)param_1[2],*(undefined1 *)((int)param_1 + 9),
                     *(undefined1 *)((int)param_1 + 10),*(undefined1 *)((int)param_1 + 0xb),
                     (char)param_1[3],*(undefined1 *)((int)param_1 + 0xd));
        FUN_00029d4c(param_1);
        return 1;
      }
    }
  }
  return 0;
}
