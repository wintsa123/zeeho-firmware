// 功能：功能未能确认；可见将 0 写入 param_3 偏移 2 处的操作。
// rea decompile_all
// name: FUN_00425200
// address: 0x425200
// body: available
// range: 0x425200-0x4255ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00425200(char *param_1,ulong param_2,undefined8 *param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  int extraout_w1;
  long extraout_x1;
  ushort *puVar6;
  char *pcVar7;
  int iVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  char *pcVar13;
  ushort *puVar14;
  long lVar15;
  ushort *puVar16;
  long extraout_x8;
  long extraout_x8_00;
  int extraout_w10;
  int extraout_w10_00;
  
  *(undefined8 *)((long)param_3 + 0x14) = 0;
  *(undefined8 *)((long)param_3 + 0x1c) = 0;
  *param_3 = 0x800000001;
  *(undefined4 *)(param_3 + 2) = 0;
  param_3[1] = 0x100000008;
  param_3[4] = 0;
  *(undefined4 *)(param_3 + 5) = 0;
  *(undefined4 *)((long)param_3 + 0x2c) = 0;
  if (param_2 < 8) {
    FUN_004161dc(2,"%s: ie len too short %lu","wpa_parse_wpa_ie_wpa");
    uVar5 = 0xffffffff;
  }
  else if ((((*param_1 == -0x23) && ((ulong)(byte)param_1[1] == param_2 - 2)) &&
           (iVar2 = FUN_00424c00(param_1 + 2), iVar2 == 0x50f201)) &&
          (iVar2 = (int)*(short *)(param_1 + 6), iVar2 == 1)) {
    iVar8 = (int)param_2 + -8;
    puVar6 = (ushort *)(param_1 + 8);
    if (iVar8 < 4) {
      if (0 < iVar8) {
        FUN_004161dc(2,"%s: ie length mismatch, %u too much","wpa_parse_wpa_ie_wpa");
        return 0xfffffffd;
      }
    }
    else {
      iVar3 = FUN_00424c00(puVar6);
      if (iVar3 != 0x50f200) {
        if (iVar3 == 0x50f202) {
          iVar2 = 8;
        }
        else {
          iVar2 = (uint)(iVar3 == 0x50f204) << 4;
        }
      }
      puVar6 = (ushort *)(param_1 + 0xc);
      iVar8 = iVar8 + -4;
      *(int *)(param_3 + 1) = iVar2;
    }
    if (iVar8 < 2) {
      if (iVar8 == 1) {
        FUN_004161dc(2,"%s: ie too short (for key mgmt)","wpa_parse_wpa_ie_wpa");
        return 0xfffffffb;
      }
    }
    else {
      *(undefined4 *)((long)param_3 + 4) = 0;
      puVar14 = puVar6 + 1;
      uVar4 = (uint)*puVar6;
      uVar10 = (ulong)(iVar8 - 2U);
      if ((uVar4 == 0) || ((int)(iVar8 - 2U) >> 2 < (int)uVar4)) {
        FUN_004161dc(2,"%s: ie count botch (pairwise), count %u left %u","wpa_parse_wpa_ie_wpa",
                     uVar4);
        return 0xfffffffc;
      }
      uVar9 = (ulong)(uVar4 - 1);
      lVar12 = uVar9 * 4;
      puVar6 = puVar6 + uVar9 * 2 + 3;
      puVar16 = puVar14;
      do {
        iVar2 = FUN_00424c00(puVar16);
        if (iVar2 == 0x50f200) {
          uVar4 = 1;
        }
        else if (iVar2 == 0x50f202) {
          uVar4 = 8;
        }
        else {
          uVar4 = (uint)(iVar2 == extraout_w10) << 4;
        }
        puVar16 = (ushort *)(extraout_x8 + 4);
        *(uint *)((long)param_3 + 4) = *(uint *)((long)param_3 + 4) | uVar4;
      } while (puVar16 != puVar6);
      puVar6 = puVar14 + (uVar9 + 1) * 2;
      iVar8 = (int)uVar10 + extraout_w1 * -4;
      if (iVar8 < 2) {
        if (iVar8 == 1) {
          FUN_004161dc(2,"%s: ie too short (for capabilities)","wpa_parse_wpa_ie_wpa");
          return 0xfffffff9;
        }
      }
      else {
        *(undefined4 *)((long)param_3 + 0xc) = 0;
        pcVar7 = (char *)((long)puVar14 + lVar12 + 6);
        uVar1 = ((int)uVar10 + extraout_w1 * -4) - 2;
        uVar11 = (ulong)uVar1;
        uVar4 = (uint)CONCAT11(*(char *)((long)puVar6 + 1),(char)puVar14[(uVar9 + 1) * 2]);
        uVar10 = (ulong)uVar4;
        if ((uVar4 == 0) || ((int)uVar1 >> 2 < (int)uVar4)) {
          FUN_004161dc(2,"%s: ie count botch (key mgmt), count %u left %u","wpa_parse_wpa_ie_wpa");
          return 0xfffffffa;
        }
        lVar15 = (ulong)(uVar4 - 1) * 4;
        pcVar13 = (char *)((long)puVar14 + lVar15 + 10 + lVar12);
        do {
          iVar2 = FUN_00424c00(pcVar7);
          if (iVar2 == 0x50f201) {
            uVar4 = 1;
          }
          else if (iVar2 == 0x50f202) {
            uVar4 = 2;
          }
          else {
            uVar4 = (uint)(iVar2 == extraout_w10_00) << 4;
          }
          pcVar7 = pcVar7 + 4;
          *(uint *)((long)param_3 + 0xc) = *(uint *)((long)param_3 + 0xc) | uVar4;
        } while (pcVar7 != pcVar13);
        iVar2 = (int)uVar10 * -4;
        lVar12 = (extraout_x1 + 1) * 4;
        puVar6 = (ushort *)(extraout_x8_00 + lVar12);
        iVar8 = (int)uVar11 + iVar2;
        if (1 < iVar8) {
          pcVar7 = (char *)((long)puVar6 + 1);
          puVar6 = (ushort *)(extraout_x8_00 + lVar15 + 6);
          iVar8 = (int)uVar11 + iVar2 + -2;
          *(uint *)(param_3 + 2) = (uint)CONCAT11(*pcVar7,*(undefined1 *)(extraout_x8_00 + lVar12));
        }
      }
    }
    if (0 < iVar8) {
      FUN_004162a8(2,"wpa_parse_wpa_ie_wpa: ignore trailing bytes",puVar6,(long)iVar8);
    }
    uVar5 = 0;
  }
  else {
    FUN_004161dc(2,"%s: malformed ie or unknown version","wpa_parse_wpa_ie_wpa");
    uVar5 = 0xfffffffe;
  }
  return uVar5;
}

