// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: readtask
// address: 0x10807c
// body: available
// range: 0x10807c-0x10819b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 65d4554f1ae526828c2207d5405938ae13a6c8af9b0ad06bdbc3f430954aa0f3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * readtask(long param_1,void *param_2,void *param_3)

{
  int iVar1;
  void *__dest;
  void *pvVar2;
  undefined8 uVar3;
  undefined1 auStack_40 [64];
  
  if (param_3 == (void *)0x0) {
    __dest = (void *)FUN_00104e84(0x410);
  }
  else {
    FUN_00106358(param_3,1);
    __dest = param_3;
  }
  if (DAT_0011e950 == 0) {
    do {
      iVar1 = (**(code **)(param_1 + 0x28))(param_1,param_2,__dest,auStack_40);
      if (iVar1 == 0) goto LAB_00108188;
      pvVar2 = (void *)(**(code **)(param_1 + 0x30))(param_1,param_2,__dest,auStack_40);
    } while (pvVar2 == (void *)0x0);
  }
  else if (*(int *)(param_1 + 0x14) == 0) {
    *(undefined4 *)(param_1 + 0x14) = 1;
    memcpy(__dest,param_2,0x410);
    *(undefined8 *)((long)__dest + 0x48) = *(undefined8 *)((long)__dest + 0x90);
    *(undefined8 *)((long)__dest + 0x50) = *(undefined8 *)((long)__dest + 0x98);
    *(undefined2 *)((long)__dest + 0x58) = *(undefined2 *)((long)__dest + 0xa0);
    *(undefined8 *)((long)__dest + 0x1d0) = 0;
    uVar3 = FUN_00106434(&DAT_0010bca3);
    *(undefined8 *)((long)__dest + 0x1d8) = uVar3;
    *(undefined8 *)((long)__dest + 0x1e0) = 0;
    *(undefined8 *)((long)__dest + 0x1e8) = 0;
    *(undefined8 *)((long)__dest + 0x1f0) = 0;
    *(undefined8 *)((long)__dest + 0x1f8) = 0;
    *(undefined8 *)((long)__dest + 0x3d0) = 0;
    *(undefined8 *)((long)__dest + 0x3d8) = 0;
    *(undefined8 *)((long)__dest + 0x3e0) = 0;
    *(undefined8 *)((long)__dest + 1000) = 0;
    *(undefined8 *)((long)__dest + 0x3f0) = 0;
    *(undefined8 *)((long)__dest + 0x3f8) = 0;
    *(undefined8 *)((long)__dest + 0x400) = 0;
    pvVar2 = __dest;
  }
  else {
LAB_00108188:
    if (param_3 == (void *)0x0) {
      free(__dest);
    }
    pvVar2 = (void *)0x0;
  }
  return pvVar2;
}

