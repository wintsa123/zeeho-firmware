// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strncmp、strchr、FUN_000204c8、atoi、FUN_0001eb26，使用字符串 "RANGE="，并访问全局量 LAB_000b81ea，根据条件分支处理。
// 名称：FUN_000b8148
// 地址：0xb8148
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000b8148(int param_1,char *param_2,char *param_3)

{
  int iVar1;
  ulong uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  char *pcVar11;
  undefined *puVar12;
  int iVar13;
  char *pcVar14;
  int *piVar15;
  char *pcVar16;
  byte *pbVar17;
  undefined4 *puVar18;
  int local_64;
  char *local_60;
  int local_5c;
  size_t local_58;
  undefined1 auStack_44 [8];
  int local_3c [6];

  iVar1 = strncmp(param_2,"RANGE=",6);
  if (iVar1 == 0) {
    pcVar16 = param_2 + 6;
    iVar1 = strncmp(pcVar16,"ALL",3);
    if (iVar1 == 0) {
      if (*(int *)(param_1 + 0x180) != param_1 + 0x180) {
        iVar1 = *(int *)(param_1 + 0x180) + -8;
        goto LAB_000b81ea;
      }
    }
    else {
      pcVar14 = strchr(pcVar16,0x2d);
      if (pcVar14 == (char *)0x0) {
        pcVar16 = "Wrong BSS range format";
        uVar8 = 3;
        local_5c = 0;
LAB_000b8206:
        FUN_000204c8(uVar8,pcVar16);
        return local_5c;
      }
      if (param_2[6] == '-') {
        uVar3 = 0;
      }
      else {
        uVar3 = atoi(pcVar16);
      }
      if ((byte)pcVar14[1] - 0x30 < 10) {
        uVar4 = atoi(pcVar14 + 1);
      }
      else {
        uVar4 = 0xffffffff;
      }
      iVar1 = FUN_0001eb26(param_1,uVar3,uVar4);
      if (uVar4 == 0xffffffff) {
        if (*(int *)(param_1 + 0x180) == param_1 + 0x180) {
          local_64 = 0;
          goto LAB_000b8188;
        }
LAB_000b81ea:
        local_64 = *(int *)(param_1 + 0x184) + -8;
        goto LAB_000b8188;
      }
      local_64 = FUN_0001eb0a(param_1,uVar4);
      if (local_64 != 0) goto LAB_000b8188;
      if (iVar1 != 0) {
        if (uVar3 < uVar4) {
          iVar13 = iVar1;
          while ((iVar5 = *(int *)(iVar13 + 8), iVar5 != param_1 + 0x180 &&
                 (iVar13 = iVar5 + -8, *(uint *)(iVar5 + 8) <= uVar4))) {
            local_64 = iVar13;
          }
        }
        goto LAB_000b8188;
      }
    }
  }
  else {
    iVar1 = strncmp(param_2,"FIRST",5);
    if (iVar1 == 0) {
      iVar1 = *(int *)(param_1 + 0x180);
      if (iVar1 != param_1 + 0x180) {
LAB_000b82a8:
        iVar1 = iVar1 + -8;
LAB_000b82aa:
        local_64 = 0;
        goto LAB_000b8188;
      }
    }
    else {
      iVar1 = strncmp(param_2,"LAST",4);
      if (iVar1 != 0) {
        iVar1 = strncmp(param_2,"ID-",3);
        if (iVar1 == 0) {
          iVar1 = atoi(param_2 + 3);
          iVar1 = FUN_0001eb0a(param_1,iVar1);
        }
        else {
          iVar1 = strncmp(param_2,"NEXT-",5);
          if (iVar1 != 0) {
            iVar1 = strncmp(param_2,"CURRENT",7);
            if (iVar1 == 0) {
              iVar1 = *(int *)(param_1 + 0xfc);
              goto LAB_000b82aa;
            }
            iVar1 = strncmp(param_2,"p2p_dev_addr=",0xd);
            if (iVar1 == 0) {
              iVar1 = FUN_0001f814(param_2 + 0xd,auStack_44);
              if (iVar1 == 0) {
                iVar1 = FUN_0001eaba(param_1,auStack_44);
                goto LAB_000b831e;
              }
            }
            else {
              iVar1 = FUN_0001f814(param_2,auStack_44);
              if (iVar1 == 0) {
                iVar1 = FUN_0001ea3c(param_1,auStack_44);
                goto LAB_000b831e;
              }
              iVar13 = atoi(param_2);
              for (piVar15 = *(int **)(param_1 + 0x180); iVar1 = (int)(piVar15 + -2),
                  piVar15 != (int *)(param_1 + 0x180); piVar15 = (int *)*piVar15) {
                if (iVar13 == 0) goto LAB_000b82aa;
                iVar13 = iVar13 + -1;
              }
            }
            goto LAB_000b8182;
          }
          iVar1 = atoi(param_2 + 5);
          iVar1 = FUN_0001eb0a(param_1,iVar1);
          if ((iVar1 == 0) || (*(int *)(iVar1 + 8) == param_1 + 0x180)) goto LAB_000b8182;
          iVar1 = *(int *)(iVar1 + 8) + -8;
        }
LAB_000b831e:
        local_64 = 0;
        goto LAB_000b8188;
      }
      if (*(int *)(param_1 + 0x180) != param_1 + 0x180) {
        iVar1 = *(int *)(param_1 + 0x184);
        goto LAB_000b82a8;
      }
    }
  }
LAB_000b8182:
  local_64 = 0;
  iVar1 = 0;
LAB_000b8188:
  pcVar16 = strstr(param_2,"MASK=");
  if ((pcVar16 == (char *)0x0) || (uVar2 = strtoul(pcVar16 + 5,(char **)0x0,0x10), uVar2 == 0)) {
    uVar2 = 0xfffdffff;
  }
  if (iVar1 == 0) {
    return 0;
  }
  if (local_64 == 0) {
    local_64 = iVar1;
  }
  local_5c = 0;
  local_58 = 0x1000;
  local_60 = param_3;
  do {
    pcVar16 = local_60 + local_58;
    if ((uVar2 & 1) == 0) {
      pcVar14 = local_60;
LAB_000b83d0:
      if ((uVar2 & 2) != 0) {
        uVar3 = snprintf(pcVar14,(int)pcVar16 - (int)pcVar14,"bssid=%02x:%02x:%02x:%02x:%02x:%02x\n"
                         ,(uint)*(byte *)(iVar1 + 0x20),(uint)*(byte *)(iVar1 + 0x21),
                         (uint)*(byte *)(iVar1 + 0x22),(uint)*(byte *)(iVar1 + 0x23),
                         (uint)*(byte *)(iVar1 + 0x24),(uint)*(byte *)(iVar1 + 0x25));
        if (((int)uVar3 < 0) || ((uint)((int)pcVar16 - (int)pcVar14) <= uVar3)) goto LAB_000b81e4;
        pcVar14 = pcVar14 + uVar3;
      }
      if ((uVar2 & 4) != 0) {
        uVar3 = snprintf(pcVar14,(int)pcVar16 - (int)pcVar14,"freq=%d\n",*(int *)(iVar1 + 0x50));
        if (((int)uVar3 < 0) || ((uint)((int)pcVar16 - (int)pcVar14) <= uVar3)) goto LAB_000b81e4;
        pcVar14 = pcVar14 + uVar3;
      }
      if ((uVar2 & 8) != 0) {
        uVar3 = snprintf(pcVar14,(int)pcVar16 - (int)pcVar14,"beacon_int=%d\n",
                         (uint)*(ushort *)(iVar1 + 0x54));
        if (((int)uVar3 < 0) || ((uint)((int)pcVar16 - (int)pcVar14) <= uVar3)) goto LAB_000b81e4;
        pcVar14 = pcVar14 + uVar3;
      }
      if ((uVar2 & 0x10) != 0) {
        uVar3 = snprintf(pcVar14,(int)pcVar16 - (int)pcVar14,"capabilities=0x%04x\n",
                         (uint)*(ushort *)(iVar1 + 0x56));
        if (((int)uVar3 < 0) || ((uint)((int)pcVar16 - (int)pcVar14) <= uVar3)) goto LAB_000b81e4;
        pcVar14 = pcVar14 + uVar3;
      }
      if ((uVar2 & 0x20) != 0) {
        uVar3 = snprintf(pcVar14,(int)pcVar16 - (int)pcVar14,"qual=%d\n",*(int *)(iVar1 + 0x58));
        if (((int)uVar3 < 0) || ((uint)((int)pcVar16 - (int)pcVar14) <= uVar3)) goto LAB_000b81e4;
        pcVar14 = pcVar14 + uVar3;
      }
      if ((uVar2 & 0x40) != 0) {
        uVar3 = snprintf(pcVar14,(int)pcVar16 - (int)pcVar14,"noise=%d\n",*(int *)(iVar1 + 0x5c));
        if (((int)uVar3 < 0) || ((uint)((int)pcVar16 - (int)pcVar14) <= uVar3)) goto LAB_000b81e4;
        pcVar14 = pcVar14 + uVar3;
      }
      if ((uVar2 & 0x80) != 0) {
        uVar3 = snprintf(pcVar14,(int)pcVar16 - (int)pcVar14,"level=%d\n",*(int *)(iVar1 + 0x60));
        if (((int)uVar3 < 0) || ((uint)((int)pcVar16 - (int)pcVar14) <= uVar3)) goto LAB_000b81e4;
        pcVar14 = pcVar14 + uVar3;
      }
      if ((uVar2 & 0x100) != 0) {
        uVar3 = snprintf(pcVar14,(int)pcVar16 - (int)pcVar14,"tsf=%016llu\n",
                         *(ulonglong *)(iVar1 + 0x68));
        if (((int)uVar3 < 0) || ((uint)((int)pcVar16 - (int)pcVar14) <= uVar3)) goto LAB_000b81e4;
        pcVar14 = pcVar14 + uVar3;
      }
      if ((uVar2 & 0x200) != 0) {
        FUN_00024f92(local_3c);
        uVar3 = snprintf(pcVar14,(int)pcVar16 - (int)pcVar14,"age=%d\n",
                         local_3c[0] - *(int *)(iVar1 + 0x70));
        if (((int)uVar3 < 0) || ((uint)((int)pcVar16 - (int)pcVar14) <= uVar3)) goto LAB_000b81e4;
        pcVar14 = pcVar14 + uVar3;
      }
      if ((uVar2 & 0x400) != 0) {
        uVar3 = snprintf(pcVar14,(int)pcVar16 - (int)pcVar14,"ie=");
        if ((-1 < (int)uVar3) && (uVar3 < (uint)((int)pcVar16 - (int)pcVar14))) {
          pcVar14 = pcVar14 + uVar3;
          pbVar17 = (byte *)(iVar1 + 0x8b);
          while (uVar3 = (int)pcVar16 - (int)pcVar14,
                pbVar17 + (-0x8b - iVar1) < *(byte **)(iVar1 + 0x84)) {
            pbVar17 = pbVar17 + 1;
            uVar4 = snprintf(pcVar14,uVar3,"%02x",(uint)*pbVar17);
            if (((int)uVar4 < 0) || (uVar3 <= uVar4)) goto LAB_000b81e4;
            pcVar14 = pcVar14 + uVar4;
          }
          uVar4 = snprintf(pcVar14,uVar3,"\n");
          if ((-1 < (int)uVar4) && (uVar4 < uVar3)) {
            pcVar14 = pcVar14 + uVar4;
            goto LAB_000b85a2;
          }
        }
        goto LAB_000b81e4;
      }
LAB_000b85a2:
      if ((uVar2 & 0x800) == 0) {
LAB_000b8974:
        if ((uVar2 & 0x1000) != 0) {
          pcVar11 = (char *)FUN_0001fc60(iVar1 + 0x2c,*(undefined4 *)(iVar1 + 0x4c));
          uVar3 = snprintf(pcVar14,(int)pcVar16 - (int)pcVar14,"ssid=%s\n",pcVar11);
          if (((int)uVar3 < 0) || ((uint)((int)pcVar16 - (int)pcVar14) <= uVar3)) goto LAB_000b81e4;
          pcVar14 = pcVar14 + uVar3;
        }
        if ((uVar2 & 0x2000) != 0) {
          iVar13 = FUN_00072e20(iVar1 + 0x8c,*(undefined4 *)(iVar1 + 0x84),pcVar14,pcVar16);
          if ((int)pcVar16 - (int)pcVar14 <= iVar13) goto LAB_000b81e4;
          if (0 < iVar13) {
            pcVar14 = pcVar14 + iVar13;
          }
        }
        if ((uVar2 & 0x4000) != 0) {
          iVar13 = thunk_FUN_00053e70(iVar1 + 0x8c,*(undefined4 *)(iVar1 + 0x84),pcVar14,pcVar16);
          if ((int)pcVar16 - (int)pcVar14 <= iVar13) goto LAB_000b81e4;
          if (0 < iVar13) {
            pcVar14 = pcVar14 + iVar13;
          }
        }
        if (((uVar2 & 0x10000) == 0) ||
           (iVar13 = FUN_000c38be(iVar1 + 0x8c,*(undefined4 *)(iVar1 + 0x84),0x506f9a0a),
           iVar13 == 0)) {
LAB_000b8a4e:
          if (((uVar2 & 0x8000) != 0) && (iVar13 = *(int *)(iVar1 + 0x80), iVar13 != 0)) {
            uVar8 = FUN_000b6c38(pcVar14,pcVar16,"anqp_capability_list",*(undefined4 *)(iVar13 + 4))
            ;
            uVar8 = FUN_000b6c38(uVar8,pcVar16,"anqp_venue_name",*(undefined4 *)(iVar13 + 8));
            uVar8 = FUN_000b6c38(uVar8,pcVar16,"anqp_network_auth_type",
                                 *(undefined4 *)(iVar13 + 0xc));
            uVar8 = FUN_000b6c38(uVar8,pcVar16,"anqp_roaming_consortium",
                                 *(undefined4 *)(iVar13 + 0x10));
            uVar8 = FUN_000b6c38(uVar8,pcVar16,"anqp_ip_addr_type_availability",
                                 *(undefined4 *)(iVar13 + 0x14));
            uVar8 = FUN_000b6c38(uVar8,pcVar16,"anqp_nai_realm",*(undefined4 *)(iVar13 + 0x18));
            uVar8 = FUN_000b6c38(uVar8,pcVar16,"anqp_3gpp",*(undefined4 *)(iVar13 + 0x1c));
            uVar8 = FUN_000b6c38(uVar8,pcVar16,"anqp_domain_name",*(undefined4 *)(iVar13 + 0x20));
            uVar8 = FUN_000b6c38(uVar8,pcVar16,"anqp_fils_realm_info",*(undefined4 *)(iVar13 + 0x24)
                                );
            uVar8 = FUN_000b6c38(uVar8,pcVar16,"hs20_capability_list",*(undefined4 *)(iVar13 + 0x30)
                                );
            uVar8 = FUN_000b6c38(uVar8,pcVar16,"hs20_operator_friendly_name",
                                 *(undefined4 *)(iVar13 + 0x34));
            uVar8 = FUN_000b6c38(uVar8,pcVar16,"hs20_wan_metrics",*(undefined4 *)(iVar13 + 0x38));
            uVar8 = FUN_000b6c38(uVar8,pcVar16,"hs20_connection_capability",
                                 *(undefined4 *)(iVar13 + 0x3c));
            uVar8 = FUN_000b6c38(uVar8,pcVar16,"hs20_operating_class",*(undefined4 *)(iVar13 + 0x40)
                                );
            uVar8 = FUN_000b6c38(uVar8,pcVar16,"hs20_osu_providers_list",
                                 *(undefined4 *)(iVar13 + 0x44));
            uVar8 = FUN_000b6c38(uVar8,pcVar16,"hs20_operator_icon_metadata",
                                 *(undefined4 *)(iVar13 + 0x48));
            pcVar14 = (char *)FUN_000b6c38(uVar8,pcVar16,"hs20_osu_providers_nai_list",
                                           *(undefined4 *)(iVar13 + 0x4c));
            for (puVar18 = *(undefined4 **)(iVar13 + 0x28); puVar18 != (undefined4 *)(iVar13 + 0x28)
                ; puVar18 = (undefined4 *)*puVar18) {
              snprintf((char *)local_3c,0x14,"anqp[%u]",(uint)*(ushort *)(puVar18 + 2));
              pcVar14 = (char *)FUN_000b6c38(pcVar14,pcVar16,local_3c,puVar18[3]);
              if (*(char *)((int)puVar18 + 10) != '\0') {
                uVar3 = snprintf(pcVar14,(int)pcVar16 - (int)pcVar14,"protected-anqp-info[%u]=1\n",
                                 (uint)*(ushort *)(puVar18 + 2));
                if (((int)uVar3 < 0) || ((uint)((int)pcVar16 - (int)pcVar14) <= uVar3))
                goto LAB_000b81e4;
                pcVar14 = pcVar14 + uVar3;
              }
            }
          }
          if ((uVar2 & 0x80000) != 0) {
            uVar3 = snprintf(pcVar14,(int)pcVar16 - (int)pcVar14,"snr=%d\n",*(int *)(iVar1 + 0x7c));
            if (((int)uVar3 < 0) || ((uint)((int)pcVar16 - (int)pcVar14) <= uVar3))
            goto LAB_000b81e4;
            pcVar14 = pcVar14 + uVar3;
          }
          if ((uVar2 & 0x100000) != 0) {
            uVar3 = snprintf(pcVar14,(int)pcVar16 - (int)pcVar14,"est_throughput=%d\n",
                             *(int *)(iVar1 + 0x78));
            if (((int)uVar3 < 0) || ((uint)((int)pcVar16 - (int)pcVar14) <= uVar3))
            goto LAB_000b81e4;
            pcVar14 = pcVar14 + uVar3;
          }
          if ((uVar2 & 0x400000) != 0) {
            uVar3 = snprintf(pcVar14,(int)pcVar16 - (int)pcVar14,"update_idx=%u\n",
                             *(uint *)(iVar1 + 0x18));
            if (((int)uVar3 < 0) || ((uint)((int)pcVar16 - (int)pcVar14) <= uVar3))
            goto LAB_000b81e4;
            pcVar14 = pcVar14 + uVar3;
          }
          if (((uVar2 & 0x800000) == 0) || (*(int *)(iVar1 + 0x88) == 0)) {
LAB_000b8c06:
            if ((uVar2 & 0x20000) != 0) {
              uVar3 = snprintf(pcVar14,(int)pcVar16 - (int)pcVar14,"====\n");
              if (((int)uVar3 < 0) || ((uint)((int)pcVar16 - (int)pcVar14) <= uVar3))
              goto LAB_000b81e4;
              pcVar14 = pcVar14 + uVar3;
            }
            iVar13 = (int)pcVar14 - (int)local_60;
            goto LAB_000b8644;
          }
          uVar3 = snprintf(pcVar14,(int)pcVar16 - (int)pcVar14,"beacon_ie=");
          if ((-1 < (int)uVar3) && (uVar3 < (uint)((int)pcVar16 - (int)pcVar14))) {
            iVar13 = *(int *)(iVar1 + 0x84);
            pcVar14 = pcVar14 + uVar3;
            for (uVar3 = 0; uVar4 = (int)pcVar16 - (int)pcVar14, uVar3 < *(uint *)(iVar1 + 0x88);
                uVar3 = uVar3 + 1) {
              uVar10 = snprintf(pcVar14,uVar4,"%02x",(uint)*(byte *)(iVar1 + 0x8c + iVar13 + uVar3))
              ;
              if (((int)uVar10 < 0) || (uVar4 <= uVar10)) goto LAB_000b81e4;
              pcVar14 = pcVar14 + uVar10;
            }
            uVar3 = snprintf(pcVar14,uVar4,"\n");
            if ((-1 < (int)uVar3) && (uVar3 < uVar4)) {
              pcVar14 = pcVar14 + uVar3;
              goto LAB_000b8c06;
            }
          }
        }
        else {
          uVar3 = snprintf(pcVar14,(int)pcVar16 - (int)pcVar14,"wfd_subelems=");
          if (((int)uVar3 < 0) || ((uint)((int)pcVar16 - (int)pcVar14) <= uVar3)) {
            FUN_00020f40(iVar13);
          }
          else {
            pcVar14 = pcVar14 + uVar3;
            iVar5 = FUN_0001faa0(pcVar14,(int)pcVar16 - (int)pcVar14,*(undefined4 *)(iVar13 + 8),
                                 *(undefined4 *)(iVar13 + 4));
            pcVar14 = pcVar14 + iVar5;
            FUN_00020f40(iVar13);
            uVar3 = snprintf(pcVar14,(int)pcVar16 - (int)pcVar14,"\n");
            if ((-1 < (int)uVar3) && (uVar3 < (uint)((int)pcVar16 - (int)pcVar14))) {
              pcVar14 = pcVar14 + uVar3;
              goto LAB_000b8a4e;
            }
          }
        }
        goto LAB_000b81e4;
      }
      uVar3 = snprintf(pcVar14,(int)pcVar16 - (int)pcVar14,"flags=");
      if (((int)uVar3 < 0) || ((uint)((int)pcVar16 - (int)pcVar14) <= uVar3)) goto LAB_000b81e4;
      pcVar14 = pcVar14 + uVar3;
      iVar13 = FUN_0001eb52(iVar1,0x72);
      iVar5 = FUN_0001eba0(iVar1,0x50f201);
      if (iVar5 != 0) {
        pcVar14 = (char *)FUN_000b5676(pcVar14,pcVar16,&DAT_00143ea5,iVar5,*(byte *)(iVar5 + 1) + 2)
        ;
      }
      iVar6 = FUN_0001eb52(iVar1,0x30);
      if (iVar6 != 0) {
        pcVar11 = "WPA2";
        if (iVar13 != 0) {
          pcVar11 = "RSN";
        }
        pcVar14 = (char *)FUN_000b5676(pcVar14,pcVar16,pcVar11,iVar6,*(byte *)(iVar6 + 1) + 2);
      }
      uVar8 = FUN_0001eb52(iVar1,0xf4);
      iVar7 = FUN_000c4a18(uVar8,5);
      if (iVar7 == 0) {
LAB_000b8722:
        iVar7 = FUN_000c4a18(uVar8,6);
        if (iVar7 != 0) {
          uVar3 = snprintf(pcVar14,(int)pcVar16 - (int)pcVar14,"[SAE-PK]");
          if (((int)uVar3 < 0) || ((uint)((int)pcVar16 - (int)pcVar14) <= uVar3)) goto LAB_000b8640;
          pcVar14 = pcVar14 + uVar3;
        }
        iVar7 = FUN_0001eba0(iVar1,0x506f9a12);
        if (iVar7 != 0) {
          pcVar14 = (char *)FUN_000b5676(pcVar14,pcVar16,"OSEN",iVar7,*(byte *)(iVar7 + 1) + 2);
        }
        iVar9 = FUN_0001eba0(iVar1,0x506f9a1c);
        if (iVar9 != 0) {
          pcVar11 = "[OWE-TRANS]";
          if (iVar6 == 0) {
            pcVar11 = "[OWE-TRANS-OPEN]";
          }
          uVar3 = snprintf(pcVar14,(int)pcVar16 - (int)pcVar14,pcVar11);
          if (((int)uVar3 < 0) || ((uint)((int)pcVar16 - (int)pcVar14) <= uVar3)) goto LAB_000b81e4;
          pcVar14 = pcVar14 + uVar3;
        }
        pcVar14 = (char *)FUN_000b5930(param_1,pcVar14,pcVar16,iVar1);
        if ((((iVar5 == 0) && (iVar6 == 0)) && (iVar7 == 0)) &&
           ((int)((uint)*(ushort *)(iVar1 + 0x56) << 0x1b) < 0)) {
          uVar3 = snprintf(pcVar14,(int)pcVar16 - (int)pcVar14,"[WEP]");
          if (((int)uVar3 < 0) || ((uint)((int)pcVar16 - (int)pcVar14) <= uVar3)) goto LAB_000b81e4;
          pcVar14 = pcVar14 + uVar3;
        }
        if (iVar13 != 0) {
          uVar3 = snprintf(pcVar14,(int)pcVar16 - (int)pcVar14,"[MESH]");
          if (((int)uVar3 < 0) || ((uint)((int)pcVar16 - (int)pcVar14) <= uVar3)) goto LAB_000b81e4;
          pcVar14 = pcVar14 + uVar3;
        }
        uVar3 = (int)pcVar16 - (int)pcVar14;
        if (*(int *)(iVar1 + 0x50) < 0xafc9) {
          if ((int)((uint)*(ushort *)(iVar1 + 0x56) << 0x1e) < 0) {
            uVar4 = snprintf(pcVar14,uVar3,"[IBSS]");
            if (((int)uVar4 < 0) || (uVar3 <= uVar4)) goto LAB_000b81e4;
            pcVar14 = pcVar14 + uVar4;
          }
          if ((int)((uint)*(ushort *)(iVar1 + 0x56) << 0x1f) < 0) {
            uVar3 = snprintf(pcVar14,(int)pcVar16 - (int)pcVar14,"[ESS]");
            if ((-1 < (int)uVar3) && (uVar3 < (uint)((int)pcVar16 - (int)pcVar14)))
            goto LAB_000b8850;
          }
          else {
LAB_000b8852:
            iVar13 = FUN_0001eba0(iVar1,0x506f9a09);
            if ((iVar13 != 0) || (iVar13 = FUN_0001ebde(iVar1,0x506f9a09), iVar13 != 0)) {
              uVar3 = snprintf(pcVar14,(int)pcVar16 - (int)pcVar14,"[P2P]");
              if (((int)uVar3 < 0) || ((uint)((int)pcVar16 - (int)pcVar14) <= uVar3))
              goto LAB_000b81e4;
              pcVar14 = pcVar14 + uVar3;
            }
            iVar13 = FUN_0001eba0(iVar1,0x506f9a10);
            if (iVar13 != 0) {
              uVar3 = snprintf(pcVar14,(int)pcVar16 - (int)pcVar14,"[HS20]");
              if (((int)uVar3 < 0) || ((uint)((int)pcVar16 - (int)pcVar14) <= uVar3))
              goto LAB_000b81e4;
              pcVar14 = pcVar14 + uVar3;
            }
            iVar13 = FUN_0001f690(iVar1,0x30);
            if (iVar13 != 0) {
              uVar3 = snprintf(pcVar14,(int)pcVar16 - (int)pcVar14,"[UTF-8]");
              if (((int)uVar3 < 0) || ((uint)((int)pcVar16 - (int)pcVar14) <= uVar3))
              goto LAB_000b81e4;
              pcVar14 = pcVar14 + uVar3;
            }
            uVar3 = snprintf(pcVar14,(int)pcVar16 - (int)pcVar14,"\n");
            if ((-1 < (int)uVar3) && (uVar3 < (uint)((int)pcVar16 - (int)pcVar14))) {
              pcVar14 = pcVar14 + uVar3;
              goto LAB_000b8974;
            }
          }
        }
        else {
          uVar4 = snprintf(pcVar14,uVar3,"[DMG]");
          if ((-1 < (int)uVar4) && (uVar4 < uVar3)) {
            pcVar14 = pcVar14 + uVar4;
            uVar3 = (uint)(ushort)((*(ushort *)(iVar1 + 0x56) & 3) - 1);
            if (uVar3 < 3) {
              puVar12 = (&PTR_s__IBSS__001461b0)[uVar3];
            }
            else {
              puVar12 = &DAT_00157976;
            }
            uVar3 = snprintf(pcVar14,(int)pcVar16 - (int)pcVar14,"%s",puVar12);
            if ((-1 < (int)uVar3) && (uVar3 < (uint)((int)pcVar16 - (int)pcVar14))) {
LAB_000b8850:
              pcVar14 = pcVar14 + uVar3;
              goto LAB_000b8852;
            }
          }
        }
        goto LAB_000b81e4;
      }
      uVar3 = snprintf(pcVar14,(int)pcVar16 - (int)pcVar14,"[SAE-H2E]");
      if ((-1 < (int)uVar3) && (uVar3 < (uint)((int)pcVar16 - (int)pcVar14))) {
        pcVar14 = pcVar14 + uVar3;
        goto LAB_000b8722;
      }
LAB_000b8640:
      iVar13 = -1;
    }
    else {
      uVar3 = snprintf(local_60,local_58,"id=%u\n",*(uint *)(iVar1 + 0x10));
      if ((-1 < (int)uVar3) && (uVar3 < local_58)) {
        pcVar14 = local_60 + uVar3;
        goto LAB_000b83d0;
      }
LAB_000b81e4:
      iVar13 = 0;
    }
LAB_000b8644:
    local_5c = local_5c + iVar13;
    local_60 = local_60 + iVar13;
    local_58 = local_58 - iVar13;
    if (iVar1 == local_64) {
      if ((uVar2 & 0x20000) == 0) {
        return local_5c;
      }
      if (iVar13 == 0) {
        return local_5c;
      }
      if (*(int *)(param_1 + 0x180) == param_1 + 0x180) {
        return local_5c;
      }
      if (iVar1 != *(int *)(param_1 + 0x184) + -8) {
        return local_5c;
      }
      snprintf(local_60 + -5,(size_t)(param_3 + (0x1005 - (int)local_60)),"####\n");
      if ((char *)0x5 < param_3 + (0x1005 - (int)local_60)) {
        return local_5c;
      }
      pcVar16 = "Could not add end delim";
      uVar8 = 2;
      goto LAB_000b8206;
    }
    if (*(int *)(iVar1 + 8) == param_1 + 0x180) {
      return local_5c;
    }
    iVar1 = *(int *)(iVar1 + 8) + -8;
    if (iVar13 == 0) {
      return local_5c;
    }
  } while( true );
}
