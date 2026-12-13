// 功能：功能未能确认；可见对 sprintf、ReadPluginEntry 的调用。
// rea decompile_all
// name: CdxPluginLoadList
// address: 0x104e10
// body: available
// range: 0x104e10-0x105077 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 11bae159cddcdb7c87a5fbee60fe8f62ab435fc1a858a6cfed654fc5b1eccdb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CdxPluginLoadList(CdxPluginListS *loadlist,char *key)

{
  int iVar1;
  CdxPluginNodeS *new;
  char *key_local;
  CdxPluginListS *loadlist_local;
  char plugin_entry [64];
  CdxListNodeT *__mptr_1;
  CdxListNodeT *__mptr;
  int ret;
  CdxPluginNodeS *pluginNode;
  int index;
  
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: Load Plugin list %s\n",_fopen,"awplayer","CdxPluginLoadList",0xca,key);
  }
  index = 0;
  plugin_entry[0] = '\0';
  plugin_entry[1] = '\0';
  plugin_entry[2] = '\0';
  plugin_entry[3] = '\0';
  plugin_entry[4] = '\0';
  plugin_entry[5] = '\0';
  plugin_entry[6] = '\0';
  plugin_entry[7] = '\0';
  plugin_entry[8] = '\0';
  plugin_entry[9] = '\0';
  plugin_entry[10] = '\0';
  plugin_entry[0xb] = '\0';
  plugin_entry[0xc] = '\0';
  plugin_entry[0xd] = '\0';
  plugin_entry[0xe] = '\0';
  plugin_entry[0xf] = '\0';
  plugin_entry[0x10] = '\0';
  plugin_entry[0x11] = '\0';
  plugin_entry[0x12] = '\0';
  plugin_entry[0x13] = '\0';
  plugin_entry[0x14] = '\0';
  plugin_entry[0x15] = '\0';
  plugin_entry[0x16] = '\0';
  plugin_entry[0x17] = '\0';
  plugin_entry[0x18] = '\0';
  plugin_entry[0x19] = '\0';
  plugin_entry[0x1a] = '\0';
  plugin_entry[0x1b] = '\0';
  plugin_entry[0x1c] = '\0';
  plugin_entry[0x1d] = '\0';
  plugin_entry[0x1e] = '\0';
  plugin_entry[0x1f] = '\0';
  plugin_entry[0x20] = '\0';
  plugin_entry[0x21] = '\0';
  plugin_entry[0x22] = '\0';
  plugin_entry[0x23] = '\0';
  plugin_entry[0x24] = '\0';
  plugin_entry[0x25] = '\0';
  plugin_entry[0x26] = '\0';
  plugin_entry[0x27] = '\0';
  plugin_entry[0x28] = '\0';
  plugin_entry[0x29] = '\0';
  plugin_entry[0x2a] = '\0';
  plugin_entry[0x2b] = '\0';
  plugin_entry[0x2c] = '\0';
  plugin_entry[0x2d] = '\0';
  plugin_entry[0x2e] = '\0';
  plugin_entry[0x2f] = '\0';
  plugin_entry[0x30] = '\0';
  plugin_entry[0x31] = '\0';
  plugin_entry[0x32] = '\0';
  plugin_entry[0x33] = '\0';
  plugin_entry[0x34] = '\0';
  plugin_entry[0x35] = '\0';
  plugin_entry[0x36] = '\0';
  plugin_entry[0x37] = '\0';
  plugin_entry[0x38] = '\0';
  plugin_entry[0x39] = '\0';
  plugin_entry[0x3a] = '\0';
  plugin_entry[0x3b] = '\0';
  plugin_entry[0x3c] = '\0';
  plugin_entry[0x3d] = '\0';
  plugin_entry[0x3e] = '\0';
  plugin_entry[0x3f] = '\0';
  while( true ) {
    sprintf(plugin_entry,"%s-%d",key,index);
    new = ReadPluginEntry(plugin_entry);
    if (new == (CdxPluginNodeS *)0x0) break;
    CdxListAddTail(&new->node,&loadlist->list);
    loadlist->size = loadlist->size + 1;
    index = index + 1;
  }
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: have config %d entry\n",_fopen,"awplayer","CdxPluginLoadList",0xdd,
           loadlist->size);
  }
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: start to open %s lib\n",_fopen,"awplayer","CdxPluginLoadList",0xde,key);
  }
  for (pluginNode = (CdxPluginNodeS *)(loadlist->list).head;
      pluginNode != (CdxPluginNodeS *)loadlist;
      pluginNode = (CdxPluginNodeS *)(pluginNode->node).next) {
    if (pluginNode->isload != 1) {
      iVar1 = LoadPlugin(loadlist,(char *)pluginNode->id);
      if ((iVar1 != 1) && (_GLOBAL_LOG_LEVEL < 7)) {
        printf("%s: %s <%s:%u>: \x1b[40;31mload %s id %s fail!\x1b[0m\n",_malloc,"awplayer",
               "CdxPluginLoadList",0xe7,key,pluginNode->id);
      }
    }
  }
  return;
}

