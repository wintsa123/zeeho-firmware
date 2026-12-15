// 功能：功能未能确认；可见对 fuse_opt_add_arg、fuse_opt_insert_arg 的调用。
// rea decompile_all
// name: fuse_opt_parse
// address: 0x115ba8
// body: available
// range: 0x115ba8-0x115df7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a9155da3b32294566a0a51924dfa3e708d95696ead3cde901b1014375a49e1ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 fuse_opt_parse(uint *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  long lVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  ulong uVar6;
  undefined4 uVar7;
  char *pcVar8;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 *local_30;
  undefined8 local_28;
  long local_20;
  undefined8 local_18;
  void *local_10;
  undefined8 local_8;
  
  local_28 = 0;
  local_20 = 0;
  local_18 = 0;
  local_10 = (void *)0x0;
  local_8 = 0;
  if ((param_1 == (uint *)0x0) ||
     (local_30 = *(undefined8 **)(param_1 + 2), local_30 == (undefined8 *)0x0)) {
    return 0;
  }
  if (*param_1 == 0) {
    return 0;
  }
  local_38 = (ulong)*param_1 << 0x20;
  local_50 = param_2;
  uStack_48 = param_3;
  local_40 = param_4;
  iVar3 = fuse_opt_add_arg(&local_28,*local_30);
  if (iVar3 == -1) {
LAB_00115c0c:
    uVar7 = 0xffffffff;
  }
  else {
    uVar4 = 1;
    while( true ) {
      local_38 = CONCAT44(local_38._4_4_,uVar4);
      if (local_38._4_4_ <= (int)uVar4) break;
      uVar6 = -(ulong)(uVar4 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar4 << 3;
      pcVar8 = *(char **)((long)local_30 + uVar6);
      if (((int)local_8 == 0) && (*pcVar8 == '-')) {
        if (pcVar8[1] == 'o') {
          if (pcVar8[2] == '\0') {
            if (local_38._4_4_ <= (int)(uVar4 + 1)) {
              fprintf(_stderr,"fuse: missing argument after `%s\'\n",pcVar8);
              goto LAB_00115c0c;
            }
            pcVar8 = *(char **)((long)local_30 + uVar6 + 8);
            local_38 = CONCAT44(local_38._4_4_,uVar4 + 1);
          }
          else {
            pcVar8 = pcVar8 + 2;
          }
          iVar3 = FUN_00115a38(&local_50,pcVar8);
          goto LAB_00115cb4;
        }
        if ((pcVar8[1] != '-') || (pcVar8[2] != '\0')) {
          iVar3 = FUN_001158b4(&local_50,pcVar8,0);
          goto LAB_00115cb4;
        }
        iVar3 = fuse_opt_add_arg(&local_28);
        if (iVar3 == -1) goto LAB_00115c0c;
        local_8 = CONCAT44(local_8._4_4_,(int)local_28);
      }
      else {
        iVar3 = FUN_001156f0(&local_50,pcVar8,0xfffffffe,0);
LAB_00115cb4:
        if (iVar3 == -1) goto LAB_00115c0c;
      }
      uVar4 = (int)local_38 + 1;
    }
    if (local_10 != (void *)0x0) {
      iVar3 = fuse_opt_insert_arg(&local_28,1,&DAT_0011caa4);
      if ((iVar3 == -1) || (iVar3 = fuse_opt_insert_arg(&local_28,2,local_10), iVar3 == -1))
      goto LAB_00115c0c;
    }
    if (((int)local_8 != 0) && ((int)local_8 == (int)local_28)) {
      pcVar8 = *(char **)(local_20 + (long)(int)local_8 * 8 + -8);
      iVar3 = strcmp(pcVar8,"--");
      if (iVar3 == 0) {
        free(pcVar8);
        iVar3 = (int)local_28 + -1;
        local_28 = CONCAT44(local_28._4_4_,iVar3);
        *(undefined8 *)(local_20 + (long)iVar3 * 8) = 0;
      }
    }
    uVar1 = *(undefined8 *)param_1;
    lVar2 = *(long *)(param_1 + 2);
    uVar7 = 0;
    *(undefined8 *)param_1 = local_28;
    *(long *)(param_1 + 2) = local_20;
    uVar5 = *(undefined8 *)(param_1 + 4);
    *(undefined8 *)(param_1 + 4) = local_18;
    local_28 = uVar1;
    local_20 = lVar2;
    local_18 = uVar5;
  }
  free(local_10);
  fuse_opt_free_args(&local_28);
  return uVar7;
}

