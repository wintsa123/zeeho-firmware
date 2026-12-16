// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_000204c8、FUN_00020d64、IE、x、FUN_0008b624，使用字符串 "HT: Received 20/40 BSS Coexistence Management…"，并访问全局量 LAB_00094672，根据条件分支处理。
// 名称：FUN_00094624
// 地址：0x94624
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00094624(int *param_1,int param_2,uint param_3)

{
  byte bVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  byte *pbVar5;
  int iVar6;
  uint uVar7;
  char *pcVar8;
  int iVar9;
  char *pcVar10;
  int iVar11;
  char *pcVar12;
  int iVar13;
  int iVar14;
  char *pcVar15;
  char *pcVar16;
  byte *local_38;

  iVar11 = *param_1;
  iVar13 = param_2 + 10;
  FUN_000204c8(2,
               "HT: Received 20/40 BSS Coexistence Management frame from %02x:%02x:%02x:%02x:%02x:%02x"
               ,*(undefined1 *)(param_2 + 10),*(undefined1 *)(param_2 + 0xb),
               *(undefined1 *)(param_2 + 0xc),*(undefined1 *)(param_2 + 0xd),
               *(undefined1 *)(param_2 + 0xe),*(undefined1 *)(param_2 + 0xf));
  FUN_00020d64(param_1,iVar13,1,1,"hostapd_public_action - action=%d",
               *(undefined1 *)(param_2 + 0x19));
  if ((int)((uint)*(ushort *)(*(int *)(iVar11 + 0xc) + 0x11c) << 0x1e) < 0) {
    if (param_3 < 0x1d) {
      pcVar3 = "Ignore too short 20/40 BSS Coexistence Management frame";
    }
    else {
      if ((*(char *)(param_2 + 0x1a) != 'H') || (*(byte *)(param_2 + 0x1b) == 0)) {
        FUN_000204c8(2,"Unexpected IE (%u,%u) in coex report");
        return;
      }
      uVar7 = *(byte *)(param_2 + 0x1b) + 0x1c;
      if (param_3 < uVar7) {
        pcVar3 = "Truncated 20/40 BSS Coexistence element";
      }
      else {
        bVar1 = *(byte *)(param_2 + 0x1c);
        pcVar10 = (char *)(param_2 + uVar7);
        pcVar4 = "";
        pcVar8 = "[InfoReq]";
        pcVar3 = "[40MHzIntolerant]";
        if ((bVar1 & 1) == 0) {
          pcVar8 = "";
        }
        pcVar15 = "[20MHzBSSWidthReq]";
        if ((bVar1 & 2) == 0) {
          pcVar3 = "";
        }
        pcVar16 = "[OBSSScanExemptionReq]";
        if ((bVar1 & 4) == 0) {
          pcVar15 = "";
        }
        pcVar12 = "[OBSSScanExemptionGrant]";
        if ((bVar1 & 8) == 0) {
          pcVar16 = "";
        }
        if ((bVar1 & 0x10) == 0) {
          pcVar12 = "";
        }
        if ((bVar1 & 0xe0) != 0) {
          pcVar4 = "[Reserved]";
        }
        FUN_000204c8(2,"20/40 BSS Coexistence Information field: 0x%x (%s%s%s%s%s%s)",bVar1,pcVar8,
                     pcVar3,pcVar15,pcVar16,pcVar12,pcVar4);
        if ((int)((uint)*(byte *)(param_2 + 0x1c) << 0x1d) < 0) {
          iVar2 = FUN_0008b624(param_1,iVar13);
          if ((iVar2 == 0) || (-1 < *(int *)(iVar2 + 0x20) << 0x1e)) {
            pcVar3 =
            "Ignore intra-BSS 20/40 BSS Coexistence Management frame from not-associated STA";
            goto LAB_00094672;
          }
          iVar2 = 0;
          pcVar3 = "20 MHz BSS width request bit is set in BSS coexistence information field";
          FUN_00020d64(param_1,iVar13,1,1,
                       "20 MHz BSS width request bit is set in BSS coexistence information field");
        }
        else {
          iVar2 = 1;
        }
        if ((int)((uint)*(byte *)(param_2 + 0x1c) << 0x1e) < 0) {
          iVar2 = 0;
          pcVar3 = "40 MHz intolerant bit is set in BSS coexistence information field";
          FUN_00020d64(param_1,iVar13,1,1,
                       "40 MHz intolerant bit is set in BSS coexistence information field");
        }
        while( true ) {
          iVar9 = (param_2 + param_3) - (int)pcVar10;
          if (((iVar9 < 3) || (*pcVar10 != 'I')) || (uVar7 = (uint)(byte)pcVar10[1], uVar7 == 0)) {
            FUN_000204c8(2,"is_ht40_allowed=%d num_sta_ht40_intolerant=%d",iVar2,
                         *(undefined4 *)(iVar11 + 0x498),pcVar3,pcVar15,pcVar16,pcVar12,pcVar4);
            if ((iVar2 == 0) && ((*(uint *)(iVar11 + 0x438) & 0x100) != 0)) {
              if (*(int *)(*(int *)(iVar11 + 0xc) + 0x124) != 0) {
                FUN_00020d64(param_1,iVar13,1,2,"Switching to 20 MHz operation");
                *(undefined4 *)(*(int *)(iVar11 + 0xc) + 0x124) = 0;
                FUN_000931fe(iVar11);
              }
              if ((*(int *)(iVar11 + 0x498) == 0) &&
                 (iVar11 = *(int *)(*(int *)(iVar11 + 0xc) + 0x130), iVar11 != 0)) {
                iVar11 = iVar11 * 5;
                FUN_000257a0(0x943e1,*param_1,0);
                FUN_000256e6(iVar11,0,0x943e1,*param_1,0);
                FUN_000204c8(2,"Reschedule HT 20/40 timeout to occur in %u seconds",iVar11);
                return;
              }
            }
            return;
          }
          iVar9 = iVar9 + -1;
          if (iVar9 <= (int)uVar7) break;
          FUN_000204c8(2,"20/40 BSS Intolerant Channel Report: Operating Class %u",pcVar10[2],iVar9,
                       pcVar3,pcVar15,pcVar16,pcVar12,pcVar4);
          local_38 = (byte *)(pcVar10 + 3);
          while ((int)(local_38 + (-3 - (int)pcVar10)) < (int)(uVar7 - 1)) {
            pbVar5 = local_38 + 1;
            bVar1 = *local_38;
            pcVar8 = (char *)(uint)bVar1;
            local_38 = pbVar5;
            if (((char *)(uint)*(byte *)(*(int *)(iVar11 + 0xc) + 0x19) != pcVar8) &&
               (**(int **)(iVar11 + 0x464) == 1)) {
              iVar9 = FUN_0009d5a4(**(undefined4 **)(iVar11 + 0x28));
              if (*(int *)(*(int *)(iVar11 + 0xc) + 0x124) < 1) {
                iVar6 = iVar9 + -0x14;
              }
              else {
                iVar6 = iVar9 + 0x14;
              }
              iVar14 = (short)(ushort)bVar1 * 5 + 0x967;
              iVar9 = (iVar9 + iVar6) / 2;
              if ((iVar9 + -0x19 <= iVar14) && (iVar14 <= iVar9 + 0x19)) {
                iVar2 = 0;
                FUN_000204c8(5,"40 MHz affected channel range: [%d,%d] MHz");
                FUN_000204c8(5,"Neighboring BSS: freq=%d",iVar14);
                pcVar3 = "20_40_INTOLERANT channel %d reported";
                FUN_00020d64(param_1,iVar13,1);
                pcVar15 = pcVar8;
              }
            }
          }
          pcVar10 = pcVar10 + uVar7 + 2;
        }
        pcVar3 = "Truncated 20/40 BSS Intolerant Channel Report element";
      }
    }
  }
  else {
    pcVar3 = "Ignore 20/40 BSS Coexistence Management frame since 40 MHz capability is not enabled";
  }
LAB_00094672:
  FUN_000204c8(2,pcVar3);
  return;
}
