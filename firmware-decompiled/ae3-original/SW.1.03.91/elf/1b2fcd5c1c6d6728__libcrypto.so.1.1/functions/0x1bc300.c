// 功能：功能未能确认；可见对 ERR_put_error、__ctype_b_loc 的调用。
// rea decompile_all
// name: CONF_parse_list
// address: 0x1bc300
// body: available
// range: 0x1bc300-0x1bc42b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int CONF_parse_list(char *list,int sep,int nospc,list_cb *list_cb,void *arg)

{
  byte bVar1;
  int iVar2;
  ushort **ppuVar3;
  byte *pbVar4;
  size_t sVar5;
  byte *pbVar6;
  
  if (list == (char *)0x0) {
    ERR_put_error(0xe,0x77,0x73,"crypto/conf/conf_mod.c",0x206);
    iVar2 = 0;
  }
  else {
    while( true ) {
      if (nospc != 0) {
        while ((bVar1 = *list, bVar1 != 0 &&
               (ppuVar3 = __ctype_b_loc(), ((*ppuVar3)[bVar1] >> 0xd & 1) != 0))) {
          list = list + 1;
        }
      }
      pbVar4 = (byte *)strchr(list,sep);
      if (((byte *)list == pbVar4) || (*list == 0)) {
        iVar2 = 0;
        list = (char *)0x0;
      }
      else {
        if (pbVar4 == (byte *)0x0) {
          sVar5 = strlen(list);
          pbVar6 = (byte *)(list + (sVar5 - 1));
        }
        else {
          pbVar6 = pbVar4 + -1;
        }
        if (nospc != 0) {
          ppuVar3 = __ctype_b_loc();
          while (((*ppuVar3)[*pbVar6] >> 0xd & 1) != 0) {
            pbVar6 = pbVar6 + -1;
          }
        }
        iVar2 = ((int)pbVar6 - (int)list) + 1;
      }
      iVar2 = (*list_cb)(list,iVar2,arg);
      if (iVar2 < 1) {
        return iVar2;
      }
      if (pbVar4 == (byte *)0x0) break;
      list = (char *)(pbVar4 + 1);
    }
    iVar2 = 1;
  }
  return iVar2;
}

