// 功能：功能未能确认；可见对 stream_read_line、remove_strim_blank_data 的调用。
// rea decompile_all
// name: probe_idxsub_language
// address: 0x105de0
// body: available
// range: 0x105de0-0x105f57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4990d60e6fc0ed327e92b142a14bf29ee1cbdf1add909ac6d502041e1eac9e48
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void probe_idxsub_language
               (int fd,CDX_S64 nFdOffset,CDX_S64 nFdLen,CDX_S8 (*lang) [64],CDX_S32 *num,
               CDX_S32 max_num)

{
  bool bVar1;
  int iVar2;
  OMX_U8 *pOVar3;
  CDX_U8 *__s;
  CDX_S32 i;
  CDX_U8 language [32];
  CDX_U8 line [1024];
  
                    /* Unresolved local var: CDX_U8 isNewLangFlag@[???]
                       Unresolved local var: CDX_S32 len@[???] */
                    /* Unresolved local var: CDX_U8 * ptr@[???] */
  memset(line,0,0x400);
  bVar1 = false;
  i = 0;
LAB_00105e4c:
  do {
    pOVar3 = stream_read_line(fd,nFdOffset,nFdLen,line,0x400,0);
    while( true ) {
      if (pOVar3 == (OMX_U8 *)0x0) {
        return;
      }
      __s = remove_strim_blank_data(line);
      if (*__s == '#') goto LAB_00105e4c;
      iVar2 = sscanf((char *)__s,"id:%32[^,],index:",language);
      if (iVar2 == 1) {
        strncpy(lang[*num],(char *)language,2);
        bVar1 = true;
        goto LAB_00105e4c;
      }
      if (bVar1) break;
      bVar1 = false;
      pOVar3 = stream_read_line(fd,nFdOffset,nFdLen,line,0x400,0);
    }
    iVar2 = sscanf((char *)__s,"timestamp:%8d:%8d:%8d:%8d,filepos:%8x",&i,&i,&i,&i,(uint *)&i);
    if (iVar2 == 5) {
      bVar1 = false;
      iVar2 = *num;
      *num = iVar2 + 1;
      if (iVar2 + 1 == 0x10) {
        return;
      }
    }
  } while( true );
}

