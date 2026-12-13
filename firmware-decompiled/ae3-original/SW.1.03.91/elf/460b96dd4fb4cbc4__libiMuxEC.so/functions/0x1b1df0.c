// 功能：功能未能确认；可见对 plist_get_node_type、plist_dict_get_item 的调用。
// rea decompile_all
// name: plist_dict_set_item
// address: 0x1b1df0
// body: available
// range: 0x1b1df0-0x1b1f77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1b1e84 to 0x194d70 hash_table_insert (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void plist_dict_set_item(long param_1,char *param_2,undefined8 param_3)

{
  int iVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  size_t sVar6;
  undefined8 uVar7;
  
  if (param_1 == 0) {
    return;
  }
  iVar1 = plist_get_node_type();
  if (iVar1 == 5) {
    lVar2 = plist_dict_get_item(param_1,param_2);
    if (lVar2 == 0) {
      puVar5 = (undefined8 *)plist_new_plist_data();
      *(undefined4 *)(puVar5 + 2) = 8;
      uVar4 = __strdup(param_2);
      *puVar5 = uVar4;
      sVar6 = strlen(param_2);
      puVar5[1] = sVar6;
      lVar2 = plist_new_node(puVar5);
      node_attach(param_1,lVar2);
      node_attach(param_1,param_3);
    }
    else {
      iVar1 = FUN_001b14d8();
      if (iVar1 < 0) {
        node_attach(param_1,param_3);
      }
      else {
        node_insert(param_1,iVar1,param_3);
      }
      lVar2 = node_prev_sibling(param_3);
    }
    if (**(long **)(param_1 + 0x20) != 0) {
      hash_table_insert(**(long **)(param_1 + 0x20),*(undefined8 *)(lVar2 + 0x20),param_3);
      return;
    }
    if (500 < *(uint *)(param_1 + 0x10)) {
      lVar2 = hash_table_new(&LAB_001b1070,&DAT_001b10d0,0);
      lVar3 = node_first_child(param_1);
      if (lVar2 != 0 && lVar3 != 0) {
        do {
          uVar7 = *(undefined8 *)(lVar3 + 0x20);
          uVar4 = node_next_sibling(lVar3);
          hash_table_insert(lVar2,uVar7,uVar4);
          node_next_sibling(lVar3);
          lVar3 = node_next_sibling();
        } while (lVar3 != 0);
      }
      **(long **)(param_1 + 0x20) = lVar2;
    }
  }
  return;
}

