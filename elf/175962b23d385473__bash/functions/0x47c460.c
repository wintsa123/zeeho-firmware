// 功能：功能未能确认；可见对 strlen、xmalloc 的调用。
// rea decompile_all
// name: sh_backslash_quote
// address: 0x47c460
// body: available
// range: 0x47c460-0x47c63f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte * sh_backslash_quote(byte *param_1,undefined *param_2,ulong param_3)

{
  byte bVar1;
  mbstate_t mVar2;
  size_t sVar3;
  byte *pbVar4;
  size_t sVar5;
  size_t sVar6;
  byte *pbVar7;
  size_t sVar8;
  byte *pbVar9;
  byte *pbVar10;
  mbstate_t local_8;
  
  local_8.__count = 0;
  local_8.__value.__wch = 0;
  sVar3 = strlen((char *)param_1);
  pbVar4 = (byte *)xmalloc(sVar3 * 2 + 1);
  if (param_2 == (undefined *)0x0) {
    param_2 = &DAT_00495c20;
  }
  sVar5 = __ctype_get_mb_cur_max();
  pbVar9 = pbVar4;
  pbVar10 = param_1;
  do {
    mVar2 = local_8;
    bVar1 = *pbVar10;
    pbVar7 = pbVar9;
    if (bVar1 == 0) break;
    if ((char)bVar1 < '\0') {
      if (1 < (int)sVar5) {
LAB_0047c534:
        if ((*(uint *)(is_basic_table + (ulong)(bVar1 >> 5) * 4) >> (ulong)(bVar1 & 0x1f) & 1) == 0)
        {
          if (locale_mb_cur_max < 2) {
            *pbVar9 = bVar1;
            pbVar10 = pbVar10 + 1;
            pbVar7 = pbVar9 + 1;
          }
          else {
            sVar6 = mbrlen((char *)pbVar10,(size_t)(param_1 + (sVar3 - (long)pbVar10)),&local_8);
            if (sVar6 < 0xfffffffffffffffe) {
              if (sVar6 == 0) {
                sVar6 = 1;
              }
            }
            else {
              sVar6 = 1;
              local_8 = mVar2;
            }
            sVar8 = 0;
            do {
              pbVar9[sVar8] = pbVar10[sVar8];
              sVar8 = sVar8 + 1;
            } while (sVar8 != sVar6);
            pbVar7 = pbVar9 + sVar8;
            pbVar10 = pbVar10 + sVar8;
          }
          pbVar10 = pbVar10 + -1;
          goto LAB_0047c500;
        }
      }
      if (param_2[bVar1] == '\x01') {
        pbVar7 = pbVar9 + 1;
        *pbVar9 = 0x5c;
      }
      else {
LAB_0047c620:
        if ((bVar1 == 0x23 && param_1 == pbVar10) ||
           ((((param_3 & 1) != 0 && (bVar1 == 0x7e)) &&
            ((param_1 == pbVar10 || ((pbVar10[-1] == 0x3a || (pbVar10[-1] == 0x3d)))))))) {
          *pbVar9 = 0x5c;
          pbVar7 = pbVar9 + 1;
        }
      }
      *pbVar7 = bVar1;
      pbVar7 = pbVar7 + 1;
    }
    else {
      if (param_2[bVar1] != '\x01') {
        if (1 < (int)sVar5) goto LAB_0047c534;
        goto LAB_0047c620;
      }
      pbVar7 = pbVar9 + 2;
      *pbVar9 = 0x5c;
      pbVar9[1] = bVar1;
    }
LAB_0047c500:
    pbVar10 = pbVar10 + 1;
    pbVar9 = pbVar7;
  } while (pbVar10 != (byte *)0x0);
  *pbVar7 = 0;
  return pbVar4;
}

