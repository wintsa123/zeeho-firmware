// 功能：功能未能确认；可见对 fuse_get_context、fuse_buf_size 的调用。
// rea decompile_all
// name: fuse_fs_write_buf
// address: 0x10cb94
// body: available
// range: 0x10cb94-0x10cdcb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a9155da3b32294566a0a51924dfa3e708d95696ead3cde901b1014375a49e1ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10cc18 to 0x108600 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint fuse_fs_write_buf(long param_1,undefined8 param_2,long *param_3,ulonglong param_4,uint *param_5
                      )

{
  char *pcVar1;
  uint param4;
  long lVar2;
  size_t param4_00;
  size_t *psVar3;
  void *__ptr;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  size_t local_28;
  undefined4 local_20;
  void *local_18;
  undefined4 local_10;
  undefined8 local_8;
  
  lVar2 = fuse_get_context();
  *(undefined8 *)(lVar2 + 0x18) = *(undefined8 *)(param_1 + 0x170);
  if ((*(long *)(param_1 + 0x148) == 0) && (*(long *)(param_1 + 0x80) == 0)) {
    return 0xffffffda;
  }
  param4_00 = fuse_buf_size(param_3);
  if ((param_3[1] != 0) || (param_3[2] != 0)) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("buf->idx == 0 && buf->off == 0","fuse.c",0x76e,"fuse_fs_write_buf");
  }
  if (*(int *)(param_1 + 0x17c) != 0) {
    pcVar1 = "page";
    if (param_5[4] == 0) {
      pcVar1 = "";
    }
    fprintf(_stderr,"write%s[%llu] %zu bytes to %llu flags: 0x%x\n",pcVar1,
            *(ulonglong *)(param_5 + 6),param4_00,param_4,*param_5);
  }
  if (*(code **)(param_1 + 0x148) != (code *)0x0) {
    param4 = (**(code **)(param_1 + 0x148))(param_2,param_3,param_4,param_5);
    goto LAB_0010cc88;
  }
  local_40 = 1;
  uStack_38 = 0;
  local_30 = 0;
  local_28 = param4_00;
  local_20 = 0;
  local_18 = (void *)0x0;
  local_10 = 0xffffffff;
  local_8 = 0;
  if ((*param_3 == 1) && ((*(uint *)(param_3 + 4) >> 1 & 1) == 0)) {
    psVar3 = (size_t *)(param_3 + 3);
    __ptr = (void *)0x0;
LAB_0010cd4c:
    param4 = (**(code **)(param_1 + 0x80))(param_2,psVar3[2],*psVar3,param_4,param_5);
  }
  else {
    __ptr = malloc(param4_00);
    if (__ptr == (void *)0x0) {
      param4 = 0xfffffff4;
      goto LAB_0010cc88;
    }
    local_18 = __ptr;
    param4 = fuse_buf_copy(&local_40,param_3,0);
    if (0 < (int)param4) {
      psVar3 = &local_28;
      local_28 = (long)(int)param4;
      goto LAB_0010cd4c;
    }
  }
  free(__ptr);
LAB_0010cc88:
  if ((*(int *)(param_1 + 0x17c) != 0) && (-1 < (int)param4)) {
    pcVar1 = "page";
    if (param_5[4] == 0) {
      pcVar1 = "";
    }
    fprintf(_stderr,"   write%s[%llu] %u bytes to %llu\n",pcVar1,*(ulonglong *)(param_5 + 6),param4,
            param_4);
  }
  if ((int)param4_00 < (int)param4) {
    fputs("fuse: wrote too many bytes\n",_stderr);
  }
  return param4;
}

