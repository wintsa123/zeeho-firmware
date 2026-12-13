// 功能：功能未能确认；可见将 1 写入 lVar9 偏移 0x4f8 处的操作。
// rea decompile_all
// name: FUN_00465490
// address: 0x465490
// body: available
// range: 0x465490-0x4658b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00465490(long *param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  long *plVar3;
  char *pcVar4;
  int *piVar5;
  int iVar6;
  long lVar7;
  undefined4 uVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  
  if (param_2 == 0) {
LAB_00465560:
    plVar3 = param_1 + 0x13;
    piVar5 = (int *)((long)param_1 + 0xd4);
    do {
      iVar2 = *piVar5;
      iVar6 = piVar5[1];
      if (*(int *)((long)plVar3 + 4) < (int)*plVar3) {
        pcVar4 = "Invalid TX queue cwMin/cwMax values. cwMin(%d) greater than cwMax(%d)";
        iVar2 = (int)*plVar3;
        iVar6 = *(int *)((long)plVar3 + 4);
LAB_0046558c:
        FUN_004161dc(5,pcVar4,iVar2,iVar6);
        goto LAB_00465594;
      }
      if (iVar6 < iVar2) {
        pcVar4 = "Invalid WMM AC cwMin/cwMax values. cwMin(%d) greater than cwMax(%d)";
        goto LAB_0046558c;
      }
      plVar3 = plVar3 + 2;
      piVar5 = piVar5 + 5;
    } while (param_1 + 0x1b != plVar3);
    for (uVar10 = 0; uVar13 = param_1[2], uVar10 < uVar13; uVar10 = uVar10 + 1) {
      lVar12 = *param_1;
      lVar9 = *(long *)(lVar12 + uVar10 * 8);
      if ((((param_2 != 0) && (*(int *)(lVar9 + 100) != 0)) && (*(int *)(lVar9 + 0x6c) == 0)) &&
         (**(long **)(lVar9 + 0xb0) == 0)) {
        pcVar4 = "Invalid IEEE 802.1X configuration (no EAP authenticator configured).";
        goto LAB_004654dc;
      }
      if (*(int *)(lVar9 + 0x254) == 0) {
        if (param_2 != 0) {
LAB_00465728:
          iVar2 = FUN_00464774(lVar9 + 0x378);
          if (iVar2 == 0) {
            for (uVar11 = 0; uVar13 != uVar11; uVar11 = uVar11 + 1) {
              lVar7 = *(long *)(lVar12 + uVar11 * 8);
              if ((lVar9 != lVar7) &&
                 (iVar2 = FUN_00464aa0(lVar7 + 0x378,lVar9 + 0x378), iVar2 == 0)) {
                FUN_004161dc(5,
                             "Duplicate BSSID %02x:%02x:%02x:%02x:%02x:%02x on interface \'%s\' and \'%s\'."
                             ,*(undefined1 *)(lVar9 + 0x378),*(undefined1 *)(lVar9 + 0x379),
                             *(undefined1 *)(lVar9 + 0x37a),*(undefined1 *)(lVar9 + 0x37b),
                             *(undefined1 *)(lVar9 + 0x37c),*(undefined1 *)(lVar9 + 0x37d),lVar7,
                             lVar9);
                goto LAB_00465594;
              }
            }
          }
          if ((*(int *)((long)param_1 + 300) != 0) && (*(int *)((long)param_1 + 0x3c) == 0)) {
            *(undefined4 *)(lVar9 + 0x4f8) = 1;
            FUN_004161dc(5,"HT (IEEE 802.11n) in 11b mode is not allowed, disabling HT capabilities"
                        );
          }
          if ((*(int *)((long)param_1 + 300) != 0) && (*(int *)(lVar9 + 0x144) == 1)) {
            *(undefined4 *)(lVar9 + 0x4f8) = 1;
            FUN_004161dc(5,"HT (IEEE 802.11n) with WEP is not allowed, disabling HT capabilities");
          }
          if ((((*(int *)((long)param_1 + 300) != 0) && (*(int *)(lVar9 + 0x254) != 0)) &&
              ((*(uint *)(lVar9 + 0x260) >> 4 & 1) == 0)) &&
             ((*(uint *)(lVar9 + 0x28c) & 0x350) == 0)) {
            *(undefined4 *)(lVar9 + 0x4f8) = 1;
            FUN_004161dc(5,
                         "HT (IEEE 802.11n) with WPA/WPA2 requires CCMP/GCMP to be enabled, disabling HT capabilities"
                        );
          }
          if ((*(int *)((long)param_1 + 0x144) != 0) && (*(int *)(lVar9 + 0x144) == 1)) {
            *(undefined4 *)(lVar9 + 0x4fc) = 1;
            FUN_004161dc(5,"VHT (IEEE 802.11ac) with WEP is not allowed, disabling VHT capabilities"
                        );
          }
          if (((*(int *)((long)param_1 + 0x144) != 0) && (*(int *)(lVar9 + 0x254) != 0)) &&
             (((*(uint *)(lVar9 + 0x260) >> 4 & 1) == 0 && ((*(uint *)(lVar9 + 0x28c) & 0x350) == 0)
              ))) {
            *(undefined4 *)(lVar9 + 0x4fc) = 1;
            FUN_004161dc(5,
                         "VHT (IEEE 802.11ac) with WPA/WPA2 requires CCMP/GCMP to be enabled, disabling VHT capabilities"
                        );
          }
          if ((*(int *)(lVar9 + 0x388) != 0) && (*(int *)(lVar9 + 0x35c) != 0)) {
            FUN_004161dc(3,"WPS: ignore_broadcast_ssid configuration forced WPS to be disabled");
            *(undefined4 *)(lVar9 + 0x388) = 0;
          }
          if (((*(int *)(lVar9 + 0x388) != 0) && (*(int *)(lVar9 + 0x1a8) != 0)) &&
             (*(int *)(lVar9 + 0x254) == 0)) {
            FUN_004161dc(3,"WPS: WEP configuration forced WPS to be disabled");
            *(undefined4 *)(lVar9 + 0x388) = 0;
          }
          if (((*(int *)(lVar9 + 0x388) != 0) && (*(uint *)(lVar9 + 0x254) != 0)) &&
             (((*(uint *)(lVar9 + 0x254) >> 1 & 1) == 0 || ((*(uint *)(lVar9 + 0x28c) & 0x350) == 0)
              ))) {
            FUN_004161dc(3,
                         "WPS: WPA/TKIP configuration without WPA2/CCMP/GCMP forced WPS to be disabled"
                        );
            *(undefined4 *)(lVar9 + 0x388) = 0;
          }
        }
      }
      else {
        if (*(long *)(lVar9 + 0x1e0) == 0) {
          bVar1 = 0 < *(int *)(lVar9 + 0x1e8);
        }
        else {
          bVar1 = true;
        }
        if ((*(int *)(lVar9 + 0x1a8) != 0) || (bVar1)) {
          pcVar4 = "WEP configuration in a WPA network is not supported";
          goto LAB_004654dc;
        }
        if (param_2 != 0) {
          if ((*(int *)(lVar9 + 0x25c) == 0) || (*(int *)(lVar9 + 0x220) == 2)) {
            if (((*(uint *)(lVar9 + 600) >> 1 & 1) == 0) ||
               ((((*(long *)(lVar9 + 0x148) != 0 || (*(long *)(lVar9 + 0x150) != 0)) ||
                 (*(long *)(lVar9 + 0x158) != 0)) ||
                ((*(int *)(lVar9 + 0x25c) == 2 && (*(int *)(lVar9 + 0x220) == 2))))))
            goto LAB_00465728;
            pcVar4 = "WPA-PSK enabled, but PSK or passphrase is not configured.";
          }
          else {
            pcVar4 = "WPA-PSK using RADIUS enabled, but no RADIUS checking (macaddr_acl=2) enabled."
            ;
          }
          goto LAB_004654dc;
        }
      }
    }
    uVar8 = 0;
  }
  else {
    iVar2 = *(int *)((long)param_1 + 0x84);
    if ((iVar2 == 0) || (((char)param_1[0x10] != '\0' && (*(char *)((long)param_1 + 0x81) != '\0')))
       ) {
      if (((int)param_1[0x11] == 0) || (iVar2 != 0)) {
        if ((*(int *)((long)param_1 + 0x8c) == -1) || (iVar2 != 0)) {
          if (((int)param_1[0x12] != 0) && (*(int *)((long)param_1 + 0x8c) == -1)) {
            FUN_004161dc(5,
                         "Cannot set Spectrum Management bit without Country and Power Constraint elements"
                        );
            return 0xffffffff;
          }
          goto LAB_00465560;
        }
        pcVar4 = "Cannot add Power Constraint element without Country element";
      }
      else {
        pcVar4 = "Cannot enable IEEE 802.11h without IEEE 802.11d enabled";
      }
    }
    else {
      pcVar4 = "Cannot enable IEEE 802.11d without setting the country_code";
    }
LAB_004654dc:
    FUN_004161dc(5,pcVar4);
LAB_00465594:
    uVar8 = 0xffffffff;
  }
  return uVar8;
}

