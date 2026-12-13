// 功能：功能未能确认；可见对 ERR_put_error、strchr 的调用。
// rea decompile_all
// name: CONF_parse_list
// address: 0x277390
// body: available
// range: 0x277390-0x277507 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int CONF_parse_list(char *list,int sep,int nospc,list_cb *list_cb,void *arg)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  ushort **ppuVar4;
  size_t sVar5;
  byte *pbVar6;
  
  if (list == (char *)0x0) {
    ERR_put_error(0xe,0x77,0x73,"conf_mod.c",0x23b);
    return 0;
  }
  if (nospc != 0) goto LAB_002773fc;
LAB_002773c0:
  do {
    pbVar3 = (byte *)strchr(list,sep);
    if (pbVar3 != (byte *)list) {
      if (*list != 0) {
        if (pbVar3 == (byte *)0x0) {
          sVar5 = strlen(list);
          pbVar6 = (byte *)(list + (sVar5 - 1));
        }
        else {
          pbVar6 = pbVar3 + -1;
        }
        if (nospc != 0) {
          ppuVar4 = __ctype_b_loc();
          while (((*ppuVar4)[*pbVar6] >> 0xd & 1) != 0) {
            pbVar6 = pbVar6 + -1;
          }
        }
        iVar2 = (*list_cb)(list,((int)pbVar6 - (int)list) + 1,arg);
        if (0 < iVar2) goto LAB_002773f0;
        return iVar2;
      }
      list = (char *)pbVar3;
    }
    while( true ) {
      pbVar3 = (byte *)list;
      iVar2 = (*list_cb)((char *)0x0,0,arg);
      if (iVar2 < 1) {
        return iVar2;
      }
LAB_002773f0:
      if (pbVar3 == (byte *)0x0) {
        return 1;
      }
      list = (char *)(pbVar3 + 1);
      if (nospc == 0) break;
LAB_002773fc:
      bVar1 = *list;
      if (bVar1 != 0) {
        ppuVar4 = __ctype_b_loc();
        do {
          if (((*ppuVar4)[bVar1] >> 0xd & 1) == 0) goto LAB_002773c0;
          list = list + 1;
          bVar1 = *list;
        } while (bVar1 != 0);
      }
      list = strchr(list,sep);
    }
  } while( true );
}

