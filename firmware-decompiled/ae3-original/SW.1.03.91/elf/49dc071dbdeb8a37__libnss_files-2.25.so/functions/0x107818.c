// 功能：功能未能确认；可见对 fopen、fgets_unlocked 的调用。
// rea decompile_all
// name: FUN_00107818
// address: 0x107818
// body: available
// range: 0x107818-0x1079ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3ec034e38dfffd46d4b15a80bab34675f418cd7e329f4b43c6c255d50785c70d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x119fa8 in non-writable block .got, which contains the relocation for errno; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00107818(char *param_1,char *param_2,undefined4 *param_3,int param_4)

{
  byte *pbVar1;
  long lVar2;
  undefined *puVar3;
  int iVar4;
  uint uVar5;
  FILE *__stream;
  char *pcVar6;
  char *pcStack_188;
  char acStack_180 [382];
  char local_2;
  char local_1;
  
  __stream = fopen("/etc/publickey","rce");
  if (__stream == (FILE *)0x0) {
    puVar3 = PTR_00119fa8;
    lVar2 = tpidr_el0;
    return (*(int *)(puVar3 + lVar2) != 0xb) - 2;
  }
LAB_00107878:
  do {
    local_1 = -1;
    pcVar6 = fgets_unlocked(acStack_180,0x180,__stream);
    while( true ) {
      if (pcVar6 == (char *)0x0) {
        puVar3 = PTR_00119fa8;
        lVar2 = tpidr_el0;
        *param_3 = *(undefined4 *)(puVar3 + lVar2);
        fclose(__stream);
        return 0;
      }
      if (local_1 == -1) break;
      if (local_2 == '\0') goto LAB_00107878;
      do {
        pbVar1 = (byte *)__stream->_IO_read_ptr;
        if (pbVar1 < __stream->_IO_read_end) {
          __stream->_IO_read_ptr = (char *)(pbVar1 + 1);
          uVar5 = (uint)*pbVar1;
        }
        else {
          uVar5 = __uflow(__stream);
        }
      } while (uVar5 != 10);
      local_1 = -1;
      pcVar6 = fgets_unlocked(acStack_180,0x180,__stream);
    }
    pcVar6 = __strtok_r(acStack_180,"# \t:\n",&pcStack_188);
    if ((((pcVar6 != (char *)0x0) && (iVar4 = strcmp(pcVar6,param_1), iVar4 == 0)) &&
        (pcVar6 = __strtok_r((char *)0x0,":\n",&pcStack_188), pcVar6 != (char *)0x0)) &&
       ((param_4 == 0 ||
        (pcVar6 = __strtok_r((char *)0x0,":\n",&pcStack_188), pcVar6 != (char *)0x0)))) {
      fclose(__stream);
      strcpy(param_2,pcVar6);
      return 1;
    }
  } while( true );
}

