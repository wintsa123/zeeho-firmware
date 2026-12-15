// 功能：功能未能确认；可见对 snd_config_get_id、strcasecmp 的调用。
// rea decompile_all
// name: tplg_parse_channel
// address: 0x1afd8c
// body: available
// range: 0x1afd8c-0x1aff4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 tplg_parse_channel(long param_1,undefined8 param_2,long param_3)

{
  long lVar1;
  uint uVar2;
  char *pcVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  ulong uVar9;
  ulong uVar10;
  char *local_10;
  char *local_8;
  
  uVar2 = *(uint *)(param_1 + 0x24);
  if ((int)uVar2 < 8) {
    uVar9 = -(ulong)(uVar2 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar2 << 4;
    lVar1 = param_3 + uVar9;
    snd_config_get_id(param_2,&local_10);
    pcVar3 = local_10;
    uVar10 = 0;
    do {
      iVar4 = strcasecmp((&PTR_DAT_001d9298)[uVar10 * 2],pcVar3);
      if (iVar4 == 0) {
        if (-1 < (int)(&DAT_001d92a0)[(uVar10 & 0xffffffff) * 4]) {
          *(undefined4 *)(lVar1 + 0xc) = (&DAT_001d92a0)[(uVar10 & 0xffffffff) * 4];
          *(undefined4 *)(param_3 + uVar9) = 0x10;
          lVar5 = snd_config_iterator_first(param_2);
          lVar6 = snd_config_iterator_next();
          while (lVar7 = snd_config_iterator_end(param_2), lVar5 != lVar7) {
            uVar8 = snd_config_iterator_entry(lVar5);
            iVar4 = snd_config_get_id(uVar8,&local_10);
            if ((-1 < iVar4) &&
               (iVar4 = snd_config_get_string(uVar8,&local_8), pcVar3 = local_10, -1 < iVar4)) {
              iVar4 = strcmp(local_10,"reg");
              if (iVar4 == 0) {
                iVar4 = atoi(local_8);
                *(int *)(lVar1 + 4) = iVar4;
              }
              else {
                iVar4 = strcmp(pcVar3,"shift");
                if (iVar4 == 0) {
                  iVar4 = atoi(local_8);
                  *(int *)(lVar1 + 8) = iVar4;
                }
              }
            }
            lVar7 = snd_config_iterator_next(lVar6);
            lVar5 = lVar6;
            lVar6 = lVar7;
          }
          *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 1;
          return 0;
        }
        break;
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 != 0x23);
    (*(code *)snd_lib_error)("channel.c",0x5f,"tplg_parse_channel",0,"error: invalid channel %s\n");
  }
  return 0xffffffea;
}

