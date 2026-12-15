// 功能：功能未能确认；可见对 snprintf、pcm_mask_test 的调用。
// rea decompile_all
// name: pcm_mask_to_string
// address: 0x4048e4
// body: available
// range: 0x4048e4-0x404b27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9033250fbc99593defe805497cb2704fbfea35973b0eb00222fb75f6bac72aa2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00404938) */

int pcm_mask_to_string(pcm_mask *m,char *string,uint size,char *mask_name,char **bit_array_name,
                      size_t bit_array_size)

{
  uint uVar1;
  int iVar2;
  size_t bit_array_size_local;
  char **bit_array_name_local;
  char *mask_name_local;
  uint size_local;
  char *string_local;
  pcm_mask *m_local;
  int temp_2;
  int clipoffset_2;
  int temp_1;
  int clipoffset_1;
  int temp;
  int clipoffset;
  uint offset;
  uint i;
  
  offset = 0;
  if (m == (pcm_mask *)0x0) {
    offset = 0;
  }
  else {
    if (bit_array_size < 0x20) {
      uVar1 = snprintf(string,(ulong)size,"%12s:\t%#08x\n",mask_name,m->bits[0]);
      if (0 < (int)uVar1) {
        offset = uVar1;
      }
    }
    else {
      for (i = 0; (ulong)i < bit_array_size + 0x1f >> 5; i = i + 1) {
        uVar1 = offset;
        if (size < offset) {
          uVar1 = size;
        }
        iVar2 = snprintf(string + (int)uVar1,(ulong)(size - uVar1),"%9s[%d]:\t%#08x\n",mask_name,i,
                         m->bits[i]);
        if (0 < iVar2) {
          offset = offset + iVar2;
        }
      }
    }
    for (i = 0; i < bit_array_size; i = i + 1) {
      iVar2 = pcm_mask_test(m,i);
      if (iVar2 != 0) {
        uVar1 = offset;
        if (size < offset) {
          uVar1 = size;
        }
        iVar2 = snprintf(string + (int)uVar1,(ulong)(size - uVar1),"%12s \t%s\n","",
                         bit_array_name[i]);
        if (0 < iVar2) {
          offset = offset + iVar2;
        }
      }
    }
  }
  return offset;
}

