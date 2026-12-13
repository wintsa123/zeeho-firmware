// 功能：功能未能确认；可见查找字符串中的字符的操作。
// rea decompile_all
// name: ns_name_pton
// address: 0x109d18
// body: available
// range: 0x109d18-0x109eeb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 933af921aba5388e33fee2f8983e22a82408ec9fa2ca339d1b9ca16a2f58a98b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x120fa8 in non-writable block .got, which contains the relocation for errno; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int ns_name_pton(char *param_1,u_char *param_2,size_t param_3)

{
  u_char *puVar1;
  uint uVar2;
  long lVar3;
  undefined *puVar4;
  bool bVar5;
  uint uVar6;
  int iVar7;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;
  u_char *puVar11;
  u_char *puVar12;
  byte *pbVar13;
  
  puVar1 = param_2 + param_3;
  uVar6 = (uint)(byte)*param_1;
  bVar5 = false;
  puVar12 = param_2;
  puVar11 = param_2 + 1;
LAB_00109d5c:
  pbVar13 = (byte *)param_1;
  if (uVar6 != 0) {
    do {
      param_1 = (char *)(pbVar13 + 1);
      if (bVar5) {
        pcVar8 = strchr("0123456789",uVar6);
        if (pcVar8 != (char *)0x0) {
          if ((pbVar13[1] == 0) ||
             (pcVar9 = strchr("0123456789",(uint)pbVar13[1]), pcVar9 == (char *)0x0))
          goto LAB_00109e30;
          if ((pbVar13[2] == 0) ||
             ((pcVar10 = strchr("0123456789",(uint)pbVar13[2]), pcVar10 == (char *)0x0 ||
              (uVar6 = ((int)pcVar8 + -0x10eda8) * 100 + ((int)pcVar9 + -0x10eda8) * 10 +
                       (int)pcVar10 + -0x10eda8, param_1 = (char *)(pbVar13 + 3), 0xff < (int)uVar6)
              ))) goto LAB_00109e30;
        }
      }
      else {
        if (uVar6 == 0x5c) {
          uVar6 = (uint)pbVar13[1];
          bVar5 = true;
          goto LAB_00109d5c;
        }
        if (uVar6 == 0x2e) goto code_r0x00109e74;
      }
      pbVar13 = (byte *)param_1;
      if (puVar1 <= puVar11) goto LAB_00109e30;
      *puVar11 = (u_char)uVar6;
      puVar11 = puVar11 + 1;
      bVar5 = false;
      uVar6 = (uint)*pbVar13;
      if (uVar6 == 0) break;
    } while( true );
  }
  uVar6 = ((int)puVar11 - (int)puVar12) - 1;
  if (((uVar6 & 0xc0) == 0) && (puVar12 < puVar1)) {
    *puVar12 = (u_char)uVar6;
    puVar12 = puVar11;
    if (uVar6 == 0) {
LAB_00109e20:
      if ((long)puVar12 - (long)param_2 < 0x100) {
        return 0;
      }
    }
    else if (puVar11 < puVar1) {
      puVar12 = puVar11 + 1;
      *puVar11 = '\0';
      goto LAB_00109e20;
    }
  }
  goto LAB_00109e30;
code_r0x00109e74:
  uVar2 = ((int)puVar11 - (int)puVar12) - 1;
  if (((uVar2 & 0xc0) != 0) || (puVar1 <= puVar12)) goto LAB_00109e30;
  *puVar12 = (u_char)uVar2;
  uVar6 = (uint)pbVar13[1];
  if (uVar6 == 0) {
    puVar12 = puVar11;
    if (uVar2 != 0) {
      if (puVar1 <= puVar11) goto LAB_00109e30;
      puVar12 = puVar11 + 1;
      *puVar11 = '\0';
    }
    if ((long)puVar12 - (long)param_2 < 0x100) {
      iVar7 = 1;
    }
    else {
LAB_00109e30:
      puVar4 = PTR_00120fa8;
      lVar3 = tpidr_el0;
      iVar7 = -1;
      *(undefined4 *)(puVar4 + lVar3) = 0x5a;
    }
    return iVar7;
  }
  if (uVar6 == 0x2e || uVar2 == 0) goto LAB_00109e30;
  bVar5 = false;
  puVar12 = puVar11;
  puVar11 = puVar11 + 1;
  goto LAB_00109d5c;
}

