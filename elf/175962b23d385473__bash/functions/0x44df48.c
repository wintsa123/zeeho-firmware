// 功能：功能未能确认；可见对 strlen、mbrlen 的调用。
// rea decompile_all
// name: unquoted_glob_pattern_p
// address: 0x44df48
// body: available
// range: 0x44df48-0x44e0a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 unquoted_glob_pattern_p(byte *param_1)

{
  byte bVar1;
  mbstate_t mVar2;
  bool bVar3;
  size_t sVar4;
  ulong uVar5;
  byte *pbVar6;
  long lVar7;
  byte *pbVar8;
  int iVar9;
  mbstate_t unaff_x22;
  mbstate_t local_8;
  
  local_8.__count = 0;
  local_8.__value.__wch = 0;
  sVar4 = strlen((char *)param_1);
  iVar9 = 0;
  pbVar8 = param_1;
  do {
    mVar2 = local_8;
    bVar1 = *pbVar8;
    pbVar6 = pbVar8 + 1;
    if (bVar1 == 0) {
      return 0;
    }
    if (bVar1 == 0x3f) {
      return 1;
    }
    if (bVar1 < 0x40) {
      if (bVar1 == 0x21) {
LAB_0044e02c:
        if (pbVar8[1] == 0x28) {
          return 1;
        }
      }
      else {
        if (bVar1 < 0x22) {
          if (bVar1 == 1) {
LAB_0044e078:
            pbVar6 = pbVar8 + 2;
            if (pbVar8[1] == 0) {
              return 0;
            }
          }
        }
        else {
          if (bVar1 == 0x2a) {
            return 1;
          }
          bVar3 = bVar1 == 0x2b;
LAB_0044e028:
          if (bVar3) goto LAB_0044e02c;
        }
LAB_0044dfcc:
        pbVar8 = pbVar6 + -1;
        if (1 < locale_mb_cur_max) {
          if ((*(uint *)(is_basic_table + (ulong)(pbVar6[-1] >> 5) * 4) >>
               (ulong)(pbVar6[-1] & 0x1f) & 1) == 0) {
            uVar5 = mbrlen((char *)pbVar8,(size_t)(param_1 + (sVar4 - (long)pbVar8)),&local_8);
            unaff_x22 = mVar2;
          }
          else {
            uVar5 = 1;
          }
          if (uVar5 < 0xfffffffffffffffe) {
            lVar7 = uVar5 - 1;
            if (uVar5 == 0) {
              lVar7 = 0;
            }
            pbVar8 = pbVar8 + lVar7;
          }
          else {
            local_8 = unaff_x22;
          }
        }
        pbVar6 = pbVar8 + 1;
      }
    }
    else if (bVar1 == 0x5b) {
      iVar9 = iVar9 + 1;
    }
    else {
      if (bVar1 < 0x5c) {
        bVar3 = bVar1 == 0x40;
        goto LAB_0044e028;
      }
      if (bVar1 == 0x5c) goto LAB_0044e078;
      if (bVar1 != 0x5d) goto LAB_0044dfcc;
      if (iVar9 != 0) {
        return 1;
      }
    }
    pbVar8 = pbVar6;
  } while( true );
}

