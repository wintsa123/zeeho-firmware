// 功能：功能未能确认；可见将 0 写入 param_3 偏移 2 处的操作。
// rea decompile_all
// name: FUN_0042d660
// address: 0x42d660
// body: available
// range: 0x42d660-0x42dbf3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0042d660(char *param_1,ulong param_2,undefined8 *param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined8 uVar6;
  long lVar7;
  long extraout_x1;
  undefined8 *puVar8;
  ushort *puVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  long extraout_x8;
  long extraout_x8_00;
  int extraout_w9;
  ushort *puVar15;
  long extraout_x9;
  
  *(undefined8 *)((long)param_3 + 0x14) = 0;
  *(undefined8 *)((long)param_3 + 0x1c) = 0;
  *param_3 = 0x1000000002;
  *(undefined4 *)(param_3 + 2) = 0;
  param_3[1] = 0x100000010;
  param_3[4] = 0;
  *(undefined4 *)(param_3 + 5) = 0x20;
  *(undefined4 *)((long)param_3 + 0x2c) = 0;
  if (param_2 == 0) {
    return 0xffffffff;
  }
  if (param_2 < 4) {
    FUN_00427ff0(2,"%s: ie len too short %lu","wpa_parse_wpa_ie_rsn");
LAB_0042d6d4:
    uVar6 = 0xffffffff;
  }
  else {
    if ((((param_2 < 6) || ((byte)param_1[1] < 4)) || (param_2 - 2 != (ulong)(byte)param_1[1])) ||
       (puVar8 = param_3, iVar2 = FUN_0042b79c(param_1 + 2), iVar2 != 0x506f9a12)) {
      if (((*param_1 != '0') || ((ulong)(byte)param_1[1] != param_2 - 2)) ||
         (*(short *)(param_1 + 2) != 1)) {
        FUN_00427ff0(2,"%s: malformed ie or unknown version","wpa_parse_wpa_ie_rsn");
        return 0xfffffffe;
      }
      puVar9 = (ushort *)(param_1 + 4);
      iVar2 = (int)param_2 + -4;
    }
    else {
      puVar9 = (ushort *)(param_1 + 6);
      iVar2 = (int)param_2 + -6;
      puVar8[1] = 0x800000004000;
      *(undefined4 *)puVar8 = 8;
    }
    if (iVar2 < 4) {
      if (0 < iVar2) {
        FUN_00427ff0(2,"%s: ie length mismatch, %u too much","wpa_parse_wpa_ie_rsn",iVar2);
        return 0xfffffffd;
      }
    }
    else {
      uVar3 = FUN_0042b820(puVar9);
      *(undefined4 *)(param_3 + 1) = uVar3;
      iVar4 = FUN_0042d634();
      if (iVar4 == 0) {
        FUN_0042b79c(puVar9);
        FUN_00427ff0(2,"%s: invalid group cipher 0x%x (%08x)","wpa_parse_wpa_ie_rsn");
        goto LAB_0042d6d4;
      }
      puVar9 = puVar9 + 2;
      iVar2 = iVar2 + -4;
    }
    if (iVar2 < 2) {
      if (iVar2 == 1) {
        FUN_00427ff0(2,"%s: ie too short (for key mgmt)","wpa_parse_wpa_ie_rsn");
        return 0xfffffffb;
      }
    }
    else {
      *(undefined4 *)((long)param_3 + 4) = 0;
      puVar15 = puVar9 + 1;
      uVar5 = (uint)*puVar9;
      uVar10 = (ulong)uVar5;
      uVar11 = (ulong)(iVar2 - 2U);
      if ((uVar5 == 0) || ((int)(iVar2 - 2U) >> 2 < (int)uVar5)) {
        FUN_00427ff0(2,"%s: ie count botch (pairwise), count %u left %u","wpa_parse_wpa_ie_rsn");
        return 0xfffffffc;
      }
      uVar12 = (ulong)(uVar5 - 1);
      lVar14 = uVar12 * 4;
      puVar9 = puVar9 + uVar12 * 2 + 3;
      do {
        uVar5 = FUN_0042b820(puVar15);
        puVar15 = (ushort *)(extraout_x9 + 4);
        uVar5 = uVar5 | *(uint *)((long)param_3 + 4);
        *(uint *)((long)param_3 + 4) = uVar5;
      } while (puVar15 != puVar9);
      iVar4 = (int)uVar10 * -4;
      lVar7 = (uVar12 + 1) * 4;
      puVar9 = (ushort *)(extraout_x8 + lVar7);
      iVar2 = (int)uVar11 + iVar4;
      if ((uVar5 >> 5 & 1) != 0) {
        FUN_00427ff0(2,"%s: AES-128-CMAC used as pairwise cipher","wpa_parse_wpa_ie_rsn");
        goto LAB_0042d6d4;
      }
      if (iVar2 < 2) {
        if (iVar2 == 1) {
          FUN_00427ff0(2,"%s: ie too short (for capabilities)","wpa_parse_wpa_ie_rsn");
          return 0xfffffff9;
        }
      }
      else {
        *(undefined4 *)((long)param_3 + 0xc) = 0;
        uVar1 = ((int)uVar11 + iVar4) - 2;
        uVar11 = (ulong)uVar1;
        lVar13 = extraout_x8 + lVar14 + 6;
        uVar5 = (uint)CONCAT11(*(char *)((long)puVar9 + 1),*(undefined1 *)(extraout_x8 + lVar7));
        uVar10 = (ulong)uVar5;
        if ((uVar5 == 0) || ((int)uVar1 >> 2 < (int)uVar5)) {
          FUN_00427ff0(2,"%s: ie count botch (key mgmt), count %u left %u","wpa_parse_wpa_ie_rsn");
          return 0xfffffffa;
        }
        lVar7 = (ulong)(uVar5 - 1) * 4;
        lVar14 = extraout_x8 + lVar14 + lVar7 + 10;
        do {
          iVar2 = FUN_0042b79c(lVar13);
          if (iVar2 == 0xfac01) {
            uVar5 = 1;
          }
          else if (iVar2 == 0xfac02) {
            uVar5 = 2;
          }
          else if (iVar2 == 0xfac03) {
            uVar5 = 0x20;
          }
          else if (iVar2 == 0xfac04) {
            uVar5 = 0x40;
          }
          else if (iVar2 == 0xfac05) {
            uVar5 = 0x80;
          }
          else if (iVar2 == 0xfac06) {
            uVar5 = 0x100;
          }
          else if (iVar2 == 0xfac0b) {
            uVar5 = 0x10000;
          }
          else if (iVar2 == 0xfac0c) {
            uVar5 = 0x20000;
          }
          else if (iVar2 == 0xfac0e) {
            uVar5 = 0x40000;
          }
          else if (iVar2 == 0xfac0f) {
            uVar5 = 0x80000;
          }
          else if (iVar2 == 0xfac10) {
            uVar5 = 0x100000;
          }
          else if (iVar2 == 0xfac11) {
            uVar5 = 0x200000;
          }
          else {
            uVar5 = (uint)(iVar2 == extraout_w9) << 0xf;
          }
          lVar13 = lVar13 + 4;
          *(uint *)((long)param_3 + 0xc) = *(uint *)((long)param_3 + 0xc) | uVar5;
        } while (lVar13 != lVar14);
        iVar4 = (int)uVar10 * -4;
        lVar14 = (extraout_x1 + 1) * 4;
        puVar9 = (ushort *)(extraout_x8_00 + lVar14);
        iVar2 = iVar4 + (int)uVar11;
        iVar4 = (int)uVar11 + 4 + iVar4;
        if (1 < iVar2) {
          iVar2 = iVar4 + -6;
          *(uint *)(param_3 + 2) =
               (uint)CONCAT11(*(char *)((long)puVar9 + 1),*(undefined1 *)(extraout_x8_00 + lVar14));
          if (iVar2 < 2) {
            puVar9 = (ushort *)(extraout_x8_00 + lVar7 + 6);
          }
          else {
            uVar1 = iVar4 - 8;
            uVar5 = (uint)puVar9[1];
            if (uVar1 >> 4 < uVar5) {
              FUN_00427ff0(2,"%s: PMKID underflow (num_pmkid=%u left=%d)","wpa_parse_wpa_ie_rsn");
              param_3[3] = 0;
              return 0xfffffff7;
            }
            param_3[3] = (ulong)uVar5;
            param_3[4] = puVar9 + 2;
            iVar2 = uVar1 + uVar5 * -0x10;
            puVar9 = puVar9 + 2 + (ulong)uVar5 * 8;
            if (3 < iVar2) {
              uVar3 = FUN_0042b820(puVar9);
              *(undefined4 *)(param_3 + 5) = uVar3;
              iVar4 = FUN_0042bdd8();
              if (iVar4 == 0) {
                FUN_0042b79c(puVar9);
                FUN_00427ff0(2,"%s: Unsupported management group cipher 0x%x (%08x)",
                             "wpa_parse_wpa_ie_rsn");
                return 0xfffffff6;
              }
              puVar9 = puVar9 + 2;
              iVar2 = iVar2 + -4;
            }
          }
        }
      }
    }
    if (0 < iVar2) {
      FUN_00428090(2,"wpa_parse_wpa_ie_rsn: ignore trailing bytes",puVar9,(long)iVar2);
    }
    uVar6 = 0;
  }
  return uVar6;
}

