// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0042b0d0
// address: 0x42b0d0
// body: available
// range: 0x42b0d0-0x42b277 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_0042b0d0(long param_1,int param_2,int *param_3,undefined4 *param_4,int *param_5,void *param_6,
            size_t param_7,int param_8)

{
  int iVar1;
  undefined4 uVar2;
  int *__ptr;
  int iVar3;
  
  if (*(long *)(param_1 + 0xd78) == 0) {
    iVar1 = -1;
  }
  else {
    iVar1 = *(int *)(*(long *)(param_1 + 0xd78) + 0x10);
  }
  if (*(long *)(param_1 + 0xd80) == 0) {
    iVar3 = -1;
  }
  else {
    iVar3 = *(int *)(*(long *)(param_1 + 0xd80) + 0x10);
  }
  if (param_2 == iVar1 || param_2 == iVar3) {
    FUN_004161dc(2,"P2P: Use ongoing radio work for Action frame TX");
    uVar2 = FUN_00497554(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         FUN_00431218,1);
  }
  else {
    FUN_004161dc(2,"P2P: Schedule new radio work for Action frame TX (listen_freq=%d send_freq=%d)")
    ;
    if (*(long *)(param_1 + 0xd80) == 0) {
      __ptr = (int *)FUN_0041b438(param_7 + 0x28);
      if (__ptr != (int *)0x0) {
        *__ptr = param_2;
        __ptr[1] = *param_3;
        *(undefined4 *)((long)__ptr + 6) = *(undefined4 *)((long)param_3 + 2);
        *(undefined4 *)((long)__ptr + 10) = *param_4;
        __ptr[3] = *(int *)((long)param_4 + 2);
        __ptr[4] = *param_5;
        *(undefined4 *)((long)__ptr + 0x12) = *(undefined4 *)((long)param_5 + 2);
        *(size_t *)(__ptr + 6) = param_7;
        __ptr[8] = param_8;
        memcpy(__ptr + 9,param_6,param_7);
        iVar1 = FUN_0049a67c(param_1,param_2,"p2p-send-action",0,&LAB_00429194,__ptr);
        if (-1 < iVar1) {
          return 0;
        }
        free(__ptr);
      }
    }
    else {
      FUN_004161dc(2,"P2P: Cannot schedule new p2p-send-action work since one is already pending");
    }
    uVar2 = 0xffffffff;
  }
  return uVar2;
}

