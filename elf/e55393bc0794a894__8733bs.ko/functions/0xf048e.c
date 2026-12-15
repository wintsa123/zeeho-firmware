// 功能：实现 _halrf_display_dpk_info：处理相关业务逻辑；调用 snprintf、d、Ver、result、thermal，使用字符串 " ===============[ DPK info %s ]==============…"，并访问全局量 LAB_000f04a4，根据条件分支处理。
// 名称：_halrf_display_dpk_info
// 地址：0xf048e
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void _halrf_display_dpk_info(int param_1,uint *param_2,int param_3,uint *param_4)

{
  ushort uVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;

  uVar5 = *param_2;
  uVar6 = *param_4;
  if (uVar5 < uVar6) {
    iVar2 = snprintf((char *)(param_3 + uVar5),uVar6 - uVar5,
                     "\n===============[ DPK info %s ]===============\n",(char *)0x0);
    uVar5 = uVar5 + iVar2;
    if (uVar6 <= uVar5) goto LAB_000f04a4;
    pcVar3 = "FW";
    if ((*(ushort *)(param_1 + 0xaa) & 4) == 0) {
      pcVar3 = "Driver";
    }
    pcVar7 = "(By channel)";
    if (*(char *)(param_1 + 0x5dce) == '\0') {
      pcVar7 = "(By group)";
    }
    iVar2 = snprintf((char *)(param_3 + uVar5),uVar6 - uVar5," %-25s = %s %s\n","DPK type",pcVar3,
                     pcVar7);
    uVar5 = uVar5 + iVar2;
    if (uVar6 <= uVar5) goto LAB_000f04a4;
    iVar2 = snprintf((char *)(param_3 + uVar5),uVar6 - uVar5," %-25s = %d (%d)\n","FW Ver (Sub Ver)"
                     ,(uint)*(byte *)(param_1 + 0x62),(uint)*(byte *)(param_1 + 99));
    uVar5 = uVar5 + iVar2;
    if (uVar6 <= uVar5) goto LAB_000f04a4;
    iVar2 = *(int *)(param_1 + 0x50);
    if (iVar2 == 8 || iVar2 == 1) {
      pcVar3 = "NONE";
    }
    else if (iVar2 == 0x20000) {
      pcVar3 = "0x13";
    }
    else if (iVar2 == 0x400 || ((iVar2 - 0x10U & 0xffffffef) == 0 || (iVar2 - 2U & 0xfffffffd) == 0)
            ) {
      pcVar3 = "NONE";
    }
    else if (iVar2 == 0x1000) {
      pcVar3 = "0x08";
    }
    else if (iVar2 == 0x8000) {
      pcVar3 = "0x0e";
    }
    else if ((iVar2 - 0x80U & 0xffffff7f) == 0 || (iVar2 == 0x10000 || iVar2 == 0x800)) {
      pcVar3 = "NONE";
    }
    else if (iVar2 == 0x40000) {
      pcVar3 = "0x20";
    }
    else if (iVar2 == 0x100000) {
      pcVar3 = "0x0a";
    }
    else if (iVar2 == 0x2000) {
      pcVar3 = "NONE";
    }
    else if (iVar2 == 0x4000) {
      pcVar3 = "0x0f";
    }
    else if (iVar2 == 0x200000) {
      pcVar3 = "0x09";
    }
    else {
      pcVar3 = "unknown";
    }
    iVar2 = snprintf((char *)(param_3 + uVar5),uVar6 - uVar5," %-25s = %s\n","DPK Ver",pcVar3);
    uVar5 = uVar5 + iVar2;
    if (uVar6 <= uVar5) goto LAB_000f04a4;
    iVar2 = *(int *)(param_1 + 0x50);
    if (iVar2 == 0x80 || iVar2 == 0x40000) {
      pcVar3 = "0x8";
    }
    else if (iVar2 == 0x100000) {
      pcVar3 = "0x4";
    }
    else if (iVar2 == 0x8000) {
      pcVar3 = "0x8";
    }
    else if (iVar2 == 0x4000) {
      pcVar3 = "0xa";
    }
    else {
      pcVar3 = "0x4";
      if (iVar2 != 0x200000) {
        pcVar3 = "unknown";
      }
    }
    iVar2 = snprintf((char *)(param_3 + uVar5),uVar6 - uVar5," %-25s = %s\n","RFK init ver",pcVar3);
    uVar5 = uVar5 + iVar2;
    if (uVar5 < uVar6) {
      iVar2 = snprintf((char *)(param_3 + uVar5),uVar6 - uVar5," %-25s = %d / %d (RFE type:%d)\n",
                       "Ext_PA 2G / 5G",(uint)*(byte *)(param_1 + 0x72),
                       (uint)*(byte *)(param_1 + 0x73),(uint)*(byte *)(param_1 + 0x65));
      uVar5 = uVar5 + iVar2;
      goto LAB_000f04a4;
    }
    if (*(char *)(param_1 + 0x5df4) == '\0') goto LAB_000f04b0;
  }
  else {
LAB_000f04a4:
    if (*(char *)(param_1 + 0x5df4) == '\0') {
LAB_000f04b0:
      if (*(char *)(param_1 + 0x5dd4) == '\0') {
        if (uVar5 < uVar6) {
          snprintf((char *)(param_3 + uVar5),uVar6 - uVar5,"\n %-25s\n",
                   "No DPK had been done before!!!");
          return;
        }
        return;
      }
    }
    if (uVar5 < uVar6) {
      iVar2 = snprintf((char *)(param_3 + uVar5),uVar6 - uVar5," %-25s = %d / %d / %d\n",
                       "DPK Cal / OK / Reload",*(int *)(param_1 + 0x5e00),*(int *)(param_1 + 0x5e04)
                       ,*(int *)(param_1 + 0x5e08));
      uVar5 = uVar5 + iVar2;
      if (uVar5 < uVar6) {
        pcVar3 = "Yes";
        if (*(char *)(param_1 + 0x27b3) == '\0') {
          pcVar3 = "No";
        }
        iVar2 = snprintf((char *)(param_3 + uVar5),uVar6 - uVar5," %-25s = %s\n","RFK H2C timeout",
                         pcVar3);
        uVar5 = uVar5 + iVar2;
        if (uVar5 < uVar6) {
          pcVar3 = "Yes";
          if ((*(byte *)(param_1 + 0x5dd0) & 1) == 0) {
            pcVar3 = "No";
          }
          iVar2 = snprintf((char *)(param_3 + uVar5),uVar6 - uVar5," %-25s = %s\n","DPD Reload",
                           pcVar3);
          uVar5 = uVar5 + iVar2;
          if (uVar5 < uVar6) {
            pcVar3 = "Enable";
            if (*(char *)(param_1 + 0x5dcc) == '\0') {
              pcVar3 = "Disable";
            }
            iVar2 = snprintf((char *)(param_3 + uVar5),uVar6 - uVar5," %-25s = %s\n","DPD status",
                             pcVar3);
            uVar5 = uVar5 + iVar2;
            if (uVar5 < uVar6) {
              pcVar3 = "Enable";
              if ((*(uint *)(param_1 + 0x2784) & 0x40) == 0) {
                pcVar3 = "Disable";
              }
              iVar2 = snprintf((char *)(param_3 + uVar5),uVar6 - uVar5," %-25s = %s\n",
                               "DPD track status",pcVar3);
              uVar5 = uVar5 + iVar2;
              if (uVar5 < uVar6) {
                pcVar3 = "On";
                if (*(char *)(param_1 + 0x5dcf) == '\0') {
                  pcVar3 = "Off";
                }
                pcVar7 = "2G";
                if (*(char *)(param_1 + 0x5df5) != '\0') {
                  pcVar7 = "5G";
                }
                if (*(char *)(param_1 + 0x5df6) == '\x03') {
                  pcVar4 = "20M";
                }
                else {
                  pcVar4 = "40M";
                  if (*(char *)(param_1 + 0x5df6) != '\x02') {
                    pcVar4 = "80M";
                  }
                }
                iVar2 = snprintf((char *)(param_3 + uVar5),uVar6 - uVar5,
                                 " %-25s = %s / %s / %d / %s\n","TSSI / Band / CH / BW",pcVar3,
                                 pcVar7,(uint)*(byte *)(param_1 + 0x5df4),pcVar4);
                uVar5 = uVar5 + iVar2;
                if (uVar5 < uVar6) {
                  uVar1 = *(ushort *)(param_1 + 0x5dd2);
                  pcVar3 = "OK";
                  if ((uVar1 & 1) == 0) {
                    pcVar3 = "Fail";
                  }
                  pcVar7 = "NA";
                  if (((*(uint *)(param_1 + 0x50) & 0x36108a) != 0) &&
                     (pcVar7 = "OK", (uVar1 & 2) == 0)) {
                    pcVar7 = "Fail";
                  }
                  if ((*(uint *)(param_1 + 0x50) & 0x200c020) == 0) {
                    pcVar4 = "NA";
                  }
                  else {
                    pcVar4 = "OK";
                    if ((uVar1 & 8) == 0) {
                      pcVar4 = "Fail";
                    }
                  }
                  iVar2 = snprintf((char *)(param_3 + uVar5),uVar6 - uVar5,
                                   " %-25s = %s / %s / %s / %s\n","DPK result (path)",pcVar3,pcVar7,
                                   "NA",pcVar4);
                  uVar5 = uVar5 + iVar2;
                  if (uVar6 <= uVar5) goto LAB_000f054e;
                  iVar2 = snprintf((char *)(param_3 + uVar5),uVar6 - uVar5," %-25s = ",
                                   "DPK thermal (path)");
                  uVar5 = uVar5 + iVar2;
                }
              }
            }
          }
        }
      }
    }
  }
  if (uVar5 < uVar6) {
    iVar2 = snprintf((char *)(param_3 + uVar5),uVar6 - uVar5,"%d / ",
                     (uint)*(byte *)(param_1 + 0x5dd4));
    uVar5 = uVar5 + iVar2;
    if (uVar5 < uVar6) {
      iVar2 = snprintf((char *)(param_3 + uVar5),uVar6 - uVar5,"%d\n",
                       (uint)*(byte *)(param_1 + 0x5dd5));
      uVar5 = uVar5 + iVar2;
      if (uVar5 < uVar6) {
        iVar2 = snprintf((char *)(param_3 + uVar5),uVar6 - uVar5," %-25s = 0x%x\n",
                         "DPK bkup GNT control",*(uint *)(param_1 + 0x5dec));
        uVar5 = uVar5 + iVar2;
        if (uVar5 < uVar6) {
          iVar2 = snprintf((char *)(param_3 + uVar5),uVar6 - uVar5," %-25s = 0x%x\n",
                           "DPK bkup GNT value",*(uint *)(param_1 + 0x5df0));
          uVar5 = uVar5 + iVar2;
        }
      }
    }
  }
LAB_000f054e:
  *param_2 = uVar5;
  *param_4 = uVar6;
  return;
}
