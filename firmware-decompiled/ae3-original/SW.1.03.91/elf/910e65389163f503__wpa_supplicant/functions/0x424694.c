// 功能：功能未能确认；可见对 memset 的调用。
// rea decompile_all
// name: FUN_00424694
// address: 0x424694
// body: available
// range: 0x424694-0x424bff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00424694(char *param_1,long param_2,undefined8 *param_3)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  uint extraout_w1;
  uint extraout_w1_00;
  char *pcVar5;
  ulong uVar6;
  long lVar7;
  char *pcVar8;
  char *pcVar9;
  
  memset(param_3,0,0x110);
  pcVar9 = param_1;
  do {
    pcVar8 = param_1 + (param_2 - (long)pcVar9);
    if ((long)pcVar8 < 2) {
      return 0;
    }
    cVar1 = *pcVar9;
    if (cVar1 == -0x23) {
      if (pcVar9 == param_1 + param_2 + -1) {
        return 0;
      }
      if (pcVar9[1] == '\0') {
        return 0;
      }
    }
    bVar2 = pcVar9[1];
    uVar4 = (uint)bVar2;
    uVar6 = (ulong)(int)(bVar2 + 2);
    if ((long)pcVar8 < (long)uVar6) {
      FUN_004161dc(2,"WPA: EAPOL-Key Key Data underflow (ie=%d len=%d pos=%d)",cVar1,bVar2,
                   (int)pcVar9 - (int)param_1);
      FUN_004162d4(2,"WPA: Key Data",param_1,param_2);
      return 0xffffffff;
    }
    pcVar5 = pcVar9;
    if (cVar1 == '0') {
      param_3[2] = pcVar9;
      pcVar8 = "WPA: RSN IE in EAPOL-Key";
      uVar6 = (ulong)(byte)pcVar9[1] + 2;
      param_3[3] = uVar6;
LAB_00424854:
      FUN_004162a8(2,pcVar8,pcVar5,uVar6);
    }
    else {
      if (cVar1 == '6') {
        if (bVar2 < 3) goto LAB_00424bf4;
        param_3[9] = pcVar9;
        pcVar8 = "WPA: MDIE in EAPOL-Key";
        uVar6 = (ulong)(byte)pcVar9[1] + 2;
        param_3[10] = uVar6;
        goto LAB_00424854;
      }
      if (cVar1 == '7') {
        if (bVar2 < 0x52) goto LAB_00424bf4;
        param_3[0xb] = pcVar9;
        pcVar8 = "WPA: FTIE in EAPOL-Key";
        uVar6 = (ulong)(byte)pcVar9[1] + 2;
        param_3[0xc] = uVar6;
        goto LAB_00424854;
      }
      if (cVar1 == '8') {
        if (bVar2 < 5) {
LAB_00424bf4:
          pcVar8 = "WPA: Unrecognized EAPOL-Key Key Data IE";
        }
        else if (pcVar9[2] == '\x01') {
          param_3[0xd] = pcVar9;
          pcVar8 = "WPA: Reassoc Deadline in EAPOL-Key";
          uVar6 = (ulong)(byte)pcVar9[1] + 2;
        }
        else {
          if (pcVar9[2] != '\x02') goto LAB_00424bf4;
          param_3[0xe] = pcVar9;
          pcVar8 = "WPA: KeyLifetime in EAPOL-Key";
          uVar6 = (ulong)(byte)pcVar9[1] + 2;
        }
        goto LAB_00424854;
      }
      if (cVar1 == 'e') {
        if (0x11 < bVar2) {
          param_3[0xf] = pcVar9;
          param_3[0x10] = (ulong)(byte)pcVar9[1] + 2;
        }
      }
      else if (cVar1 == '\x7f') {
        param_3[0x11] = pcVar9;
        param_3[0x12] = (ulong)(byte)pcVar9[1] + 2;
      }
      else if (cVar1 == '\x01') {
        param_3[0x13] = pcVar9;
        param_3[0x14] = (ulong)(byte)pcVar9[1] + 2;
      }
      else if (cVar1 == '2') {
        param_3[0x15] = pcVar9;
        param_3[0x16] = (ulong)(byte)pcVar9[1] + 2;
      }
      else if (cVar1 == '-') {
        if (bVar2 < 0x1a) goto LAB_00424bf4;
        param_3[0x17] = pcVar9 + 2;
      }
      else if (cVar1 == -0x3b) {
        if (1 < bVar2) {
          *(ushort *)((long)param_3 + 0xea) = *(ushort *)(pcVar9 + 2) & 0x3fff;
        }
      }
      else if (cVar1 == -0x41) {
        if (bVar2 < 0xc) goto LAB_00424bf4;
        param_3[0x18] = pcVar9 + 2;
      }
      else if (cVar1 == '.') {
        if (bVar2 == 0) goto LAB_00424bf4;
        *(char *)(param_3 + 0x1d) = pcVar9[2];
      }
      else if (cVar1 == '$') {
        param_3[0x19] = pcVar9 + 2;
        param_3[0x1a] = (ulong)(byte)pcVar9[1];
      }
      else if (cVar1 == ';') {
        if ((byte)(bVar2 - 2) < 0xfc) {
          param_3[0x1b] = pcVar9 + 2;
          param_3[0x1c] = (ulong)(byte)pcVar9[1];
        }
      }
      else {
        if (cVar1 != -0x23) goto LAB_00424bf4;
        if (bVar2 == 0) {
          return 0;
        }
        if ((((bVar2 < 6) ||
             (iVar3 = FUN_0042430c(pcVar9 + 2), uVar4 = extraout_w1, iVar3 != 0x50f201)) ||
            (pcVar9[6] != '\x01')) || (pcVar9[7] != '\0')) {
          if ((5 < (long)pcVar8) && (0x13 < uVar4)) {
            iVar3 = FUN_0042430c(pcVar9 + 2);
            if (iVar3 != 0xfac04) goto LAB_00424a58;
            param_3[4] = pcVar9 + 6;
            pcVar8 = "WPA: PMKID in EAPOL-Key";
            lVar7 = (ulong)(byte)pcVar9[1] + 2;
            goto LAB_004249fc;
          }
          if (uVar4 < 7) {
            if (4 < uVar4) {
LAB_00424b10:
              iVar3 = FUN_0042430c(pcVar9 + 2);
              if (iVar3 == 0x506f9a04) {
                pcVar5 = pcVar9 + 6;
                param_3[0x20] = pcVar5;
                pcVar8 = "WPA: IP Address Request in EAPOL-Key";
                lVar7 = (long)(int)((byte)pcVar9[1] - 4);
              }
              else {
                if ((extraout_w1_00 < 0x10) || (iVar3 != 0x506f9a05)) goto LAB_00424aa4;
                pcVar5 = pcVar9 + 6;
                param_3[0x21] = pcVar5;
                pcVar8 = "WPA: IP Address Allocation in EAPOL-Key";
                lVar7 = (long)(int)((byte)pcVar9[1] - 4);
              }
              goto LAB_004249fc;
            }
          }
          else {
LAB_00424a58:
            iVar3 = FUN_0042430c(pcVar9 + 2);
            if (iVar3 != 0xfac01) {
              if (iVar3 != 0xfac03) goto LAB_00424b10;
              param_3[7] = pcVar9 + 6;
              pcVar8 = "WPA: MAC Address in EAPOL-Key";
              param_3[8] = (long)(int)((byte)pcVar9[1] - 4);
              lVar7 = (ulong)(byte)pcVar9[1] + 2;
              goto LAB_004249fc;
            }
            param_3[5] = pcVar9 + 6;
            param_3[6] = (long)(int)((byte)pcVar9[1] - 4);
            FUN_004162d4(2,"WPA: GTK in EAPOL-Key",pcVar9,(ulong)(byte)pcVar9[1] + 2);
          }
        }
        else {
          *param_3 = pcVar9;
          pcVar8 = "WPA: WPA IE in EAPOL-Key";
          lVar7 = (ulong)(byte)pcVar9[1] + 2;
          param_3[1] = lVar7;
LAB_004249fc:
          FUN_004162a8(2,pcVar8,pcVar5,lVar7);
        }
LAB_00424aa4:
        if ((byte)pcVar9[1] < 4) {
          FUN_004161dc(1,"Too short vendor specific IE ignored (len=%u)");
          return 0;
        }
        if (((((uint)(byte)pcVar9[3] << 8 | (uint)(byte)pcVar9[2] << 0x10 | (uint)(byte)pcVar9[4])
              == 0x50f2) && (pcVar9[5] == '\x02')) && (pcVar9[1] != 4)) {
          pcVar5 = pcVar9 + 2;
          if (pcVar9[6] == '\0') {
            param_3[0x1e] = pcVar5;
            pcVar8 = "WPA: WMM IE";
            uVar6 = (ulong)(byte)pcVar9[1];
            param_3[0x1f] = uVar6;
          }
          else {
            if (pcVar9[6] != '\x01') goto LAB_0042487c;
            param_3[0x1e] = pcVar5;
            pcVar8 = "WPA: WMM Parameter Element";
            uVar6 = (ulong)(byte)pcVar9[1];
            param_3[0x1f] = uVar6;
          }
          goto LAB_00424854;
        }
      }
    }
LAB_0042487c:
    pcVar9 = pcVar9 + (ulong)(byte)pcVar9[1] + 2;
  } while( true );
}

