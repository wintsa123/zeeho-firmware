// 功能：功能未能确认；可见计算字符串长度的操作。
// rea decompile_all
// name: FUN_00417c20
// address: 0x417c20
// body: available
// range: 0x417c20-0x418027 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00417c20(long *param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  long *plVar3;
  size_t sVar4;
  char *pcVar5;
  int *piVar6;
  ulong uVar7;
  int iVar8;
  long lVar9;
  undefined4 uVar10;
  long lVar11;
  ulong uVar12;
  long lVar13;
  ulong uVar14;
  
  if (param_2 == 0) {
LAB_00417cf0:
    plVar3 = param_1 + 0x13;
    piVar6 = (int *)((long)param_1 + 0xd4);
    do {
      iVar2 = *piVar6;
      iVar8 = piVar6[1];
      if (*(int *)((long)plVar3 + 4) < (int)*plVar3) {
        pcVar5 = "Invalid TX queue cwMin/cwMax values. cwMin(%d) greater than cwMax(%d)";
        iVar2 = (int)*plVar3;
        iVar8 = *(int *)((long)plVar3 + 4);
LAB_00417d1c:
        FUN_00427ff0(5,pcVar5,iVar2,iVar8);
        goto LAB_00417d24;
      }
      if (iVar8 < iVar2) {
        pcVar5 = "Invalid WMM AC cwMin/cwMax values. cwMin(%d) greater than cwMax(%d)";
        goto LAB_00417d1c;
      }
      plVar3 = plVar3 + 2;
      piVar6 = piVar6 + 5;
    } while (param_1 + 0x1b != plVar3);
    for (uVar12 = 0; uVar14 = param_1[2], uVar12 < uVar14; uVar12 = uVar12 + 1) {
      lVar13 = *param_1;
      lVar11 = *(long *)(lVar13 + uVar12 * 8);
      if ((((param_2 != 0) && (*(int *)(lVar11 + 100) != 0)) && (*(int *)(lVar11 + 0x6c) == 0)) &&
         (**(long **)(lVar11 + 0xb0) == 0)) {
        pcVar5 = "Invalid IEEE 802.1X configuration (no EAP authenticator configured).";
        goto LAB_00417c6c;
      }
      if (*(int *)(lVar11 + 0x25c) == 0) {
        if (param_2 != 0) {
LAB_00417fe4:
          iVar2 = FUN_00416de8(lVar11 + 0x3d0);
          if (iVar2 == 0) {
            for (uVar7 = 0; uVar14 != uVar7; uVar7 = uVar7 + 1) {
              lVar9 = *(long *)(lVar13 + uVar7 * 8);
              if ((lVar11 != lVar9) &&
                 (iVar2 = FUN_0041715c(lVar9 + 0x3d0,lVar11 + 0x3d0), iVar2 == 0)) {
                FUN_00427ff0(5,
                             "Duplicate BSSID %02x:%02x:%02x:%02x:%02x:%02x on interface \'%s\' and \'%s\'."
                             ,*(undefined1 *)(lVar11 + 0x3d0),*(undefined1 *)(lVar11 + 0x3d1),
                             *(undefined1 *)(lVar11 + 0x3d2),*(undefined1 *)(lVar11 + 0x3d3),
                             *(undefined1 *)(lVar11 + 0x3d4),*(undefined1 *)(lVar11 + 0x3d5),lVar9,
                             lVar11);
                goto LAB_00417d24;
              }
            }
          }
          if (((*(uint *)(lVar11 + 0x260) & 0x1300860) != 0) &&
             (((pcVar5 = *(char **)(lVar11 + 0xa8), pcVar5 == (char *)0x0 || (*pcVar5 == '\0')) ||
              (sVar4 = strlen(pcVar5), 0x30 < sVar4)))) {
            pcVar5 = 
            "FT (IEEE 802.11r) requires nas_identifier to be configured as a 1..48 octet string";
            goto LAB_00417c6c;
          }
          if ((*(int *)((long)param_1 + 300) != 0) && (*(int *)((long)param_1 + 0x3c) == 0)) {
            *(undefined4 *)(lVar11 + 0x400) = 1;
            FUN_00427ff0(5,"HT (IEEE 802.11n) in 11b mode is not allowed, disabling HT capabilities"
                        );
          }
          if ((*(int *)((long)param_1 + 300) != 0) && (*(int *)(lVar11 + 0x144) == 1)) {
            *(undefined4 *)(lVar11 + 0x400) = 1;
            FUN_00427ff0(5,"HT (IEEE 802.11n) with WEP is not allowed, disabling HT capabilities");
          }
          if ((((*(int *)((long)param_1 + 300) != 0) && (*(int *)(lVar11 + 0x25c) != 0)) &&
              ((*(uint *)(lVar11 + 0x278) >> 4 & 1) == 0)) &&
             ((*(uint *)(lVar11 + 0x2a4) & 0x350) == 0)) {
            *(undefined4 *)(lVar11 + 0x400) = 1;
            FUN_00427ff0(5,
                         "HT (IEEE 802.11n) with WPA/WPA2 requires CCMP/GCMP to be enabled, disabling HT capabilities"
                        );
          }
          if ((*(int *)((long)param_1 + 0x144) != 0) && (*(int *)(lVar11 + 0x144) == 1)) {
            *(undefined4 *)(lVar11 + 0x404) = 1;
            FUN_00427ff0(5,"VHT (IEEE 802.11ac) with WEP is not allowed, disabling VHT capabilities"
                        );
          }
          if (((*(int *)((long)param_1 + 0x144) != 0) && (*(int *)(lVar11 + 0x25c) != 0)) &&
             (((*(uint *)(lVar11 + 0x278) >> 4 & 1) == 0 &&
              ((*(uint *)(lVar11 + 0x2a4) & 0x350) == 0)))) {
            *(undefined4 *)(lVar11 + 0x404) = 1;
            FUN_00427ff0(5,
                         "VHT (IEEE 802.11ac) with WPA/WPA2 requires CCMP/GCMP to be enabled, disabling VHT capabilities"
                        );
          }
          if ((*(int *)(lVar11 + 0x530) != 0) &&
             (((*(uint *)(lVar11 + 0x25c) >> 1 & 1) == 0 ||
              ((*(uint *)(lVar11 + 0x2a4) & 0x350) == 0)))) {
            pcVar5 = 
            "HS 2.0: WPA2-Enterprise/CCMP configuration is required for Hotspot 2.0 functionality";
            goto LAB_00417c6c;
          }
        }
      }
      else {
        if (*(long *)(lVar11 + 0x1e8) == 0) {
          bVar1 = 0 < *(int *)(lVar11 + 0x1f0);
        }
        else {
          bVar1 = true;
        }
        if ((*(int *)(lVar11 + 0x1a8) != 0) || (bVar1)) {
          pcVar5 = "WEP configuration in a WPA network is not supported";
          goto LAB_00417c6c;
        }
        if (param_2 != 0) {
          if ((*(int *)(lVar11 + 0x274) == 0) || (*(int *)(lVar11 + 0x228) == 2)) {
            if ((((*(uint *)(lVar11 + 0x260) >> 1 & 1) == 0) ||
                (((*(long *)(lVar11 + 0x148) != 0 || (*(long *)(lVar11 + 0x150) != 0)) ||
                 (*(long *)(lVar11 + 0x158) != 0)))) ||
               ((*(int *)(lVar11 + 0x274) == 2 && (*(int *)(lVar11 + 0x228) == 2))))
            goto LAB_00417fe4;
            pcVar5 = "WPA-PSK enabled, but PSK or passphrase is not configured.";
          }
          else {
            pcVar5 = "WPA-PSK using RADIUS enabled, but no RADIUS checking (macaddr_acl=2) enabled."
            ;
          }
          goto LAB_00417c6c;
        }
      }
    }
    uVar10 = 0;
  }
  else {
    iVar2 = *(int *)((long)param_1 + 0x84);
    if ((iVar2 == 0) || (((char)param_1[0x10] != '\0' && (*(char *)((long)param_1 + 0x81) != '\0')))
       ) {
      if (((int)param_1[0x11] == 0) || (iVar2 != 0)) {
        if ((*(int *)((long)param_1 + 0x8c) == -1) || (iVar2 != 0)) {
          if (((int)param_1[0x12] != 0) && (*(int *)((long)param_1 + 0x8c) == -1)) {
            FUN_00427ff0(5,
                         "Cannot set Spectrum Management bit without Country and Power Constraint elements"
                        );
            return 0xffffffff;
          }
          goto LAB_00417cf0;
        }
        pcVar5 = "Cannot add Power Constraint element without Country element";
      }
      else {
        pcVar5 = "Cannot enable IEEE 802.11h without IEEE 802.11d enabled";
      }
    }
    else {
      pcVar5 = "Cannot enable IEEE 802.11d without setting the country_code";
    }
LAB_00417c6c:
    FUN_00427ff0(5,pcVar5);
LAB_00417d24:
    uVar10 = 0xffffffff;
  }
  return uVar10;
}

