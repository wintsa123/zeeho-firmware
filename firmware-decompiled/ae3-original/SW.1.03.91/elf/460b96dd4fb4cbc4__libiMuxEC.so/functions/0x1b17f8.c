// 功能：功能未能确认；可见对 plist_get_data、plist_new_plist_data 的调用。
// rea decompile_all
// name: FUN_001b17f8
// address: 0x1b17f8
// body: available
// range: 0x1b17f8-0x1b19ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1b19d4 to 0x193ae0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1b19fc to 0x193ae0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001b17f8(long param_1,long *param_2)

{
  uint uVar1;
  long *plVar2;
  long *plVar3;
  void *__dest;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  size_t __size;
  undefined8 uVar7;
  long local_8;
  
  local_8 = 0;
  plVar2 = (long *)plist_get_data();
  plVar3 = (long *)plist_new_plist_data();
  if (plVar2 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("data","libplist/src/plist.c",0x147,"plist_copy_node");
  }
  lVar4 = plVar2[1];
  *plVar3 = *plVar2;
  plVar3[1] = lVar4;
  plVar3[2] = plVar2[2];
  uVar1 = plist_get_node_type(param_1);
  if (uVar1 == 5) {
    if (*plVar2 != 0) {
      lVar4 = hash_table_new(&LAB_001b1070,&DAT_001b10d0,0);
      if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("ht","libplist/src/plist.c",0x158,"plist_copy_node");
      }
      lVar6 = node_first_child(param_1);
      while (lVar6 != 0) {
        uVar7 = *(undefined8 *)(lVar6 + 0x20);
        uVar5 = node_next_sibling(lVar6);
        hash_table_insert(lVar4,uVar7,uVar5);
        node_next_sibling(lVar6);
        lVar6 = node_next_sibling();
      }
      *plVar3 = lVar4;
    }
  }
  else if (uVar1 < 6) {
    if (uVar1 == 3) {
      lVar4 = __strdup(*plVar2);
      *plVar3 = lVar4;
LAB_001b18f8:
      local_8 = plist_new_node(plVar3);
      lVar4 = *param_2;
      goto joined_r0x001b190c;
    }
  }
  else if (uVar1 == 7) {
    __size = plVar2[1];
    __dest = malloc(__size);
    *plVar3 = (long)__dest;
    memcpy(__dest,(void *)*plVar2,__size);
  }
  else if (uVar1 == 8) {
    lVar4 = __strdup(*plVar2);
    *plVar3 = lVar4;
    goto LAB_001b18f8;
  }
  local_8 = plist_new_node(plVar3);
  lVar4 = *param_2;
joined_r0x001b190c:
  if (lVar4 == 0) {
    *param_2 = local_8;
  }
  else {
    node_attach();
  }
  uVar5 = node_iterator_create(*(undefined8 *)(param_1 + 0x38));
  lVar4 = node_iterator_next(uVar5);
  while (lVar4 != 0) {
    FUN_001b17f8(lVar4,&local_8);
    lVar4 = node_iterator_next(uVar5);
  }
  node_iterator_destroy(uVar5);
  return;
}

