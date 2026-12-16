// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、FUN_00020a34、memcpy、FUN_000201d2、FUN_000204c8，使用字符串 "QM: Invalid DSCP policy - no attributes prese…"，并访问全局量 LAB_00022e4e，根据条件分支处理。
// 名称：FUN_00022e32
// 地址：0x22e32
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00022e32(undefined4 param_1,undefined1 *param_2)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  byte bVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  undefined4 uVar10;
  uint uVar11;
  size_t sVar12;
  undefined4 *puVar13;
  char local_50c [252];
  char local_410 [1000];
  char acStack_28 [4];

  pbVar9 = *(byte **)(param_2 + 4);
  if (((pbVar9 == (byte *)0x0) && (*(int *)(param_2 + 0x40) == 0)) && (param_2[0x4a] == '\0')) {
    pcVar5 = "QM: Invalid DSCP policy - no attributes present";
    goto LAB_00022e4e;
  }
  local_410[0] = '\0';
  if (pbVar9 == (byte *)0x0) {
    sVar12 = 1000;
    uVar10 = 0;
    pcVar5 = local_410;
LAB_00023156:
    if (param_2[0x4a] != '\0') {
      iVar3 = snprintf(pcVar5,sVar12," start_port=%u end_port=%u",(uint)*(ushort *)(param_2 + 0x46),
                       (uint)*(ushort *)(param_2 + 0x48));
      pcVar5 = pcVar5 + iVar3;
      sVar12 = sVar12 - iVar3;
    }
    if (*(void **)(param_2 + 0x40) == (void *)0x0) {
LAB_00023262:
      FUN_00020a34(param_1,3,"CTRL-EVENT-DSCP-POLICY add policy_id=%u dscp=%u ip_version=%d%s",
                   *param_2,param_2[2],uVar10,local_410);
      return;
    }
    uVar11 = (uint)(byte)param_2[0x44];
    if (uVar11 < 0xfa) {
      memcpy(local_50c,*(void **)(param_2 + 0x40),uVar11);
      local_50c[uVar11] = '\0';
      if (local_50c[0] != '\0') {
        pcVar4 = local_50c;
        do {
          if (*pcVar4 == '\0') {
            snprintf(pcVar5,sVar12," domain_name=%s",local_50c);
            goto LAB_00023262;
          }
          iVar3 = FUN_000201d2();
        } while (((iVar3 == 0) && (cVar2 = *pcVar4, cVar2 != ' ')) &&
                (pcVar4 = pcVar4 + 1, cVar2 != '='));
      }
      pcVar5 = "QM: Invalid domain name string";
    }
    else {
      pcVar5 = "QM: Domain name length higher than max expected";
    }
    goto LAB_00022e4e;
  }
  bVar1 = param_2[8];
  if (bVar1 < 3) {
    pcVar5 = "QM: Received frame classifier with insufficient length %d";
    bVar6 = bVar1;
LAB_00022e7c:
    FUN_000204c8(5,pcVar5,bVar6);
  }
  else {
    bVar6 = *pbVar9;
    if (bVar6 != 4) {
      pcVar5 = "QM: Received frame classifier with invalid classifier type %d";
      goto LAB_00022e7c;
    }
    uVar11 = (uint)pbVar9[1];
    if ((int)(uVar11 << 0x1f) < 0) {
      bVar6 = pbVar9[2];
      if (bVar6 != 4) {
        if (bVar6 != 6) {
          pcVar5 = "QM: Received unknown IP version %d";
          goto LAB_00022e7c;
        }
        if (bVar1 < 0x2c) {
          FUN_000204c8(5,"QM: Received IPv6 frame classifier with insufficient length %d");
LAB_00022f8a:
          pcVar5 = "QM: Failed to set IPv6 parameters";
          goto LAB_00022e98;
        }
        if ((int)(uVar11 << 0x1e) < 0) {
          puVar13 = (undefined4 *)(param_2 + 0x14);
          param_2[0x3d] = param_2[0x3d] | 2;
          pbVar8 = pbVar9 + 3;
          do {
            pbVar7 = pbVar8 + 8;
            uVar10 = *(undefined4 *)(pbVar8 + 4);
            *puVar13 = *(undefined4 *)pbVar8;
            puVar13[1] = uVar10;
            puVar13 = puVar13 + 2;
            pbVar8 = pbVar7;
          } while (pbVar7 != pbVar9 + 0x13);
        }
        if ((int)(uVar11 << 0x1d) < 0) {
          if (*(int *)(param_2 + 0x40) == 0) {
            puVar13 = (undefined4 *)(param_2 + 0x24);
            param_2[0x3d] = param_2[0x3d] | 4;
            pbVar8 = pbVar9 + 0x13;
            do {
              pbVar7 = pbVar8 + 8;
              uVar10 = *(undefined4 *)(pbVar8 + 4);
              *puVar13 = *(undefined4 *)pbVar8;
              puVar13[1] = uVar10;
              puVar13 = puVar13 + 2;
              pbVar8 = pbVar7;
            } while (pbVar7 != pbVar9 + 0x23);
            goto LAB_00022ffa;
          }
          pcVar5 = "QM: IPv6: Both domain name and destination IP address not expected";
LAB_00022fc6:
          FUN_000204c8(5,pcVar5);
          goto LAB_00022f8a;
        }
LAB_00022ffa:
        if ((int)(uVar11 << 0x1c) < 0) {
          param_2[0x3d] = param_2[0x3d] | 8;
          *(ushort *)(param_2 + 0x34) = CONCAT11(pbVar9[0x23],pbVar9[0x24]);
        }
        if ((int)(uVar11 << 0x1b) < 0) {
          if (param_2[0x4a] != '\0') {
            pcVar5 = "IPv6: Both port range and destination port not expected";
            goto LAB_00022fc6;
          }
          param_2[0x3d] = param_2[0x3d] | 0x10;
          *(ushort *)(param_2 + 0x36) = CONCAT11(pbVar9[0x25],pbVar9[0x26]);
        }
        if ((int)(uVar11 << 0x19) < 0) {
          param_2[0x3d] = param_2[0x3d] | 0x40;
          param_2[0x39] = pbVar9[0x28];
        }
        uVar10 = 6;
LAB_00022f48:
        *(undefined4 *)(param_2 + 0x10) = uVar10;
        pcVar5 = local_410;
        if (*(int *)(param_2 + 0x10) == 4) {
          if (-1 < (int)((uint)(byte)param_2[0x22] << 0x1e)) {
            sVar12 = 1000;
LAB_00023078:
            if ((int)((uint)(byte)param_2[0x22] << 0x1d) < 0) {
              pcVar4 = inet_ntop(2,param_2 + 0x18,local_50c,0x10);
              if (pcVar4 == (char *)0x0) {
                pcVar5 = "QM: Failed to set IPv4 destination address";
                goto LAB_00022f70;
              }
              iVar3 = snprintf(pcVar5,sVar12," dst_ip=%s",local_50c);
              pcVar5 = pcVar5 + iVar3;
              sVar12 = sVar12 - iVar3;
            }
            if ((int)((uint)(byte)param_2[0x22] << 0x1c) < 0) {
              iVar3 = snprintf(pcVar5,sVar12," src_port=%d",(uint)*(ushort *)(param_2 + 0x1c));
              pcVar5 = pcVar5 + iVar3;
              sVar12 = sVar12 - iVar3;
            }
            if ((int)((uint)(byte)param_2[0x22] << 0x1b) < 0) {
              iVar3 = snprintf(pcVar5,sVar12," dst_port=%d",(uint)*(ushort *)(param_2 + 0x1e));
              pcVar5 = pcVar5 + iVar3;
              sVar12 = sVar12 - iVar3;
            }
            if ((int)((uint)(byte)param_2[0x22] << 0x19) < 0) {
              bVar1 = param_2[0x21];
              goto LAB_00023134;
            }
            goto LAB_00023140;
          }
          pcVar5 = inet_ntop(2,param_2 + 0x14,local_50c,0x10);
          if (pcVar5 != (char *)0x0) {
            iVar3 = snprintf(local_410,1000," src_ip=%s",local_50c);
            sVar12 = 1000 - iVar3;
            pcVar5 = local_410 + iVar3;
            goto LAB_00023078;
          }
          pcVar5 = "QM: Failed to set IPv4 source address";
LAB_00022f70:
          FUN_000204c8(5,pcVar5);
        }
        else {
          if ((int)((uint)(byte)param_2[0x3d] << 0x1e) < 0) {
            pcVar5 = inet_ntop(10,param_2 + 0x14,local_50c,0x2e);
            if (pcVar5 == (char *)0x0) {
              pcVar5 = "QM: Failed to set IPv6 source addr";
              goto LAB_00022f70;
            }
            iVar3 = snprintf(local_410,1000," src_ip=%s",local_50c);
            sVar12 = 1000 - iVar3;
            pcVar5 = local_410 + iVar3;
          }
          else {
            sVar12 = 1000;
          }
          if ((int)((uint)(byte)param_2[0x3d] << 0x1d) < 0) {
            pcVar4 = inet_ntop(10,param_2 + 0x24,local_50c,0x2e);
            if (pcVar4 == (char *)0x0) {
              pcVar5 = "QM: Failed to set IPv6 destination addr";
              goto LAB_00022f70;
            }
            iVar3 = snprintf(pcVar5,sVar12," dst_ip=%s",local_50c);
            pcVar5 = pcVar5 + iVar3;
            sVar12 = sVar12 - iVar3;
          }
          if ((int)((uint)(byte)param_2[0x3d] << 0x1c) < 0) {
            iVar3 = snprintf(pcVar5,sVar12," src_port=%d",(uint)*(ushort *)(param_2 + 0x34));
            pcVar5 = pcVar5 + iVar3;
            sVar12 = sVar12 - iVar3;
          }
          if ((int)((uint)(byte)param_2[0x3d] << 0x1b) < 0) {
            iVar3 = snprintf(pcVar5,sVar12," dst_port=%d",(uint)*(ushort *)(param_2 + 0x36));
            pcVar5 = pcVar5 + iVar3;
            sVar12 = sVar12 - iVar3;
          }
          if ((int)((uint)(byte)param_2[0x3d] << 0x19) < 0) {
            bVar1 = param_2[0x39];
LAB_00023134:
            iVar3 = snprintf(pcVar5,sVar12," protocol=%d",(uint)bVar1);
            sVar12 = sVar12 - iVar3;
          }
LAB_00023140:
          iVar3 = 1000 - sVar12;
          if (iVar3 != 0) {
            uVar10 = *(undefined4 *)(param_2 + 0x10);
            sVar12 = 1000 - iVar3;
            pcVar5 = local_410 + iVar3;
            goto LAB_00023156;
          }
        }
        pcVar5 = "QM: Failed to write IP parameters";
        goto LAB_00022e4e;
      }
      if (bVar1 < 0x12) {
        FUN_000204c8(5,"QM: Received IPv4 frame classifier with insufficient length %d");
      }
      else {
        if ((int)(uVar11 << 0x1e) < 0) {
          param_2[0x22] = param_2[0x22] | 2;
          *(undefined4 *)(param_2 + 0x14) = *(undefined4 *)(pbVar9 + 3);
        }
        if (-1 < (int)(uVar11 << 0x1d)) {
LAB_00022ef2:
          if ((int)(uVar11 << 0x1c) < 0) {
            param_2[0x22] = param_2[0x22] | 8;
            *(ushort *)(param_2 + 0x1c) = CONCAT11(pbVar9[0xb],pbVar9[0xc]);
          }
          if ((int)(uVar11 << 0x1b) < 0) {
            if (param_2[0x4a] != '\0') {
              pcVar5 = "QM: IPv4: Both port range and destination port not expected";
              goto LAB_00022ed8;
            }
            param_2[0x22] = param_2[0x22] | 0x10;
            *(ushort *)(param_2 + 0x1e) = CONCAT11(pbVar9[0xd],pbVar9[0xe]);
          }
          if ((int)(uVar11 << 0x19) < 0) {
            param_2[0x22] = param_2[0x22] | 0x40;
            param_2[0x21] = pbVar9[0x10];
          }
          uVar10 = 4;
          goto LAB_00022f48;
        }
        if (*(int *)(param_2 + 0x40) == 0) {
          param_2[0x22] = param_2[0x22] | 4;
          *(undefined4 *)(param_2 + 0x18) = *(undefined4 *)(pbVar9 + 7);
          goto LAB_00022ef2;
        }
        pcVar5 = "QM: IPv4: Both domain name and destination IP address not expected";
LAB_00022ed8:
        FUN_000204c8(5,pcVar5);
      }
      pcVar5 = "QM: Failed to set IPv4 parameters";
    }
    else {
      pcVar5 = "QM: Received frame classifier without IP version";
    }
LAB_00022e98:
    FUN_000204c8(5,pcVar5);
  }
  pcVar5 = "QM: Failed to set frame classifier parameters";
LAB_00022e4e:
  FUN_000204c8(5,pcVar5);
  FUN_00020a34(param_1,3,"CTRL-EVENT-DSCP-POLICY reject policy_id=%u",*param_2);
  return;
}
