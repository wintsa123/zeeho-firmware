// 功能：功能未能确认；可见对 fuse_get_context、fuse_buf_size 的调用。
// rea decompile_all
// name: fuse_fs_read_buf
// address: 0x10c88c
// body: available
// range: 0x10c88c-0x10ca37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a9155da3b32294566a0a51924dfa3e708d95696ead3cde901b1014375a49e1ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
fuse_fs_read_buf(long param_1,undefined8 param_2,undefined8 *param_3,size_t param_4,
                ulonglong param_5,uint *param_6)

{
  FILE *param0;
  long lVar1;
  undefined8 uVar2;
  size_t param3;
  ulong uVar3;
  undefined8 *__ptr;
  void *pvVar4;
  code *pcVar5;
  ulonglong param2;
  
  lVar1 = fuse_get_context();
  *(undefined8 *)(lVar1 + 0x18) = *(undefined8 *)(param_1 + 0x170);
  if ((*(long *)(param_1 + 0x78) == 0) && (*(long *)(param_1 + 0x150) == 0)) {
    return 0xffffffda;
  }
  if (*(int *)(param_1 + 0x17c) != 0) {
    fprintf(_stderr,"read[%llu] %zu bytes from %llu flags: 0x%x\n",*(ulonglong *)(param_6 + 6),
            param_4,param_5,*param_6);
  }
  if (*(code **)(param_1 + 0x150) == (code *)0x0) {
    __ptr = malloc(0x40);
    if (__ptr != (undefined8 *)0x0) {
      pvVar4 = malloc(param_4);
      if (pvVar4 != (void *)0x0) {
        pcVar5 = *(code **)(param_1 + 0x78);
        *param_3 = __ptr;
        *__ptr = 1;
        __ptr[1] = 0;
        __ptr[2] = 0;
        __ptr[3] = param_4;
        *(undefined4 *)(__ptr + 4) = 0;
        __ptr[5] = pvVar4;
        *(undefined4 *)(__ptr + 6) = 0xffffffff;
        __ptr[7] = 0;
        uVar2 = (*pcVar5)(param_2,pvVar4,param_4,param_5,param_6);
        if (-1 < (int)uVar2) {
          __ptr[3] = (long)(int)uVar2;
        }
        goto LAB_0010c928;
      }
      free(__ptr);
    }
    uVar2 = 0xfffffff4;
  }
  else {
    uVar2 = (**(code **)(param_1 + 0x150))(param_2,param_3,param_4,param_5,param_6);
LAB_0010c928:
    param0 = _stderr;
    if (*(int *)(param_1 + 0x17c) == 0) {
      if ((int)uVar2 < 0) {
        return uVar2;
      }
    }
    else {
      if ((int)uVar2 < 0) {
        return uVar2;
      }
      param2 = *(ulonglong *)(param_6 + 6);
      param3 = fuse_buf_size(*param_3);
      fprintf(param0,"   read[%llu] %zu bytes from %llu\n",param2,param3,param_5);
    }
    uVar3 = fuse_buf_size(*param_3);
    if ((ulong)(long)(int)param_4 < uVar3) {
      fputs("fuse: read too many bytes\n",_stderr);
    }
    uVar2 = 0;
  }
  return uVar2;
}

