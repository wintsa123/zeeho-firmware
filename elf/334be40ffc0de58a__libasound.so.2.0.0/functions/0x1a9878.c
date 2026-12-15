// 功能：解析 access。
// rea decompile_all
// name: parse_access
// address: 0x1a9878
// body: available
// range: 0x1a9878-0x1a99bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 parse_access(undefined8 param_1,long param_2)

{
  char *__s1;
  int iVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 uVar7;
  ulong uVar8;
  char *local_10;
  char *local_8;
  
  lVar2 = snd_config_iterator_first();
  lVar3 = snd_config_iterator_next();
  do {
    lVar4 = snd_config_iterator_end(param_1);
    if (lVar2 == lVar4) {
      return 0;
    }
    uVar5 = snd_config_iterator_entry(lVar2);
    iVar1 = snd_config_get_id(uVar5,&local_10);
    if ((-1 < iVar1) && (iVar1 = strcmp(local_10,"access"), iVar1 == 0)) {
      local_8 = (char *)0x0;
      lVar4 = snd_config_iterator_first(uVar5);
      lVar2 = snd_config_iterator_next();
      while (lVar6 = lVar2, lVar2 = snd_config_iterator_end(uVar5), lVar4 != lVar2) {
        uVar7 = snd_config_iterator_entry(lVar4);
        iVar1 = snd_config_get_string(uVar7,&local_8);
        __s1 = local_8;
        if (-1 < iVar1) {
          uVar8 = 0;
          do {
            iVar1 = strcmp(__s1,(&PTR_s_read_001c31e6_4_001d8f48)[uVar8 * 2]);
            if (iVar1 == 0) {
              *(uint *)(param_2 + 0x34) =
                   *(uint *)(param_2 + 0x34) | (&DAT_001d8f50)[(uVar8 & 0xffffffff) * 4];
              break;
            }
            uVar8 = uVar8 + 1;
          } while (uVar8 != 0xd);
        }
        lVar2 = snd_config_iterator_next(lVar6);
        lVar4 = lVar6;
      }
    }
    lVar4 = snd_config_iterator_next(lVar3);
    lVar2 = lVar3;
    lVar3 = lVar4;
  } while( true );
}

