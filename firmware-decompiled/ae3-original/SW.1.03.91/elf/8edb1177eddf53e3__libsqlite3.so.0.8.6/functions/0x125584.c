// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00125584
// address: 0x125584
// body: available
// range: 0x125584-0x1256c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00125584(undefined8 param_1,int param_2,long *param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined8 *__dest;
  undefined8 extraout_x8;
  undefined4 local_4;
  
  local_4 = 0;
  if ((param_3 == (long *)0x0) ||
     (((param_2 == 0x8f && (*param_3 != 0)) &&
      (iVar2 = FUN_001134dc(*param_3,&local_4), param_1 = extraout_x8, iVar2 != 0)))) {
    iVar2 = 0;
  }
  else {
    iVar2 = (int)param_3[1] + 1;
  }
  puVar3 = (undefined8 *)FUN_00125068(param_1,(long)iVar2 + 0x50);
  if (puVar3 != (undefined8 *)0x0) {
    *puVar3 = 0;
    puVar3[1] = 0;
    *(char *)puVar3 = (char)param_2;
    puVar3[2] = 0;
    puVar3[3] = 0;
    puVar3[4] = 0;
    puVar3[5] = 0;
    puVar3[6] = 0;
    puVar3[7] = 0;
    puVar3[8] = 0;
    puVar3[9] = 0;
    *(undefined2 *)((long)puVar3 + 0x32) = 0xffff;
    if (param_3 != (long *)0x0) {
      if (iVar2 == 0) {
        *(uint *)((long)puVar3 + 4) = *(uint *)((long)puVar3 + 4) | 0x800400;
        *(undefined4 *)(puVar3 + 1) = local_4;
      }
      else {
        uVar1 = *(uint *)(param_3 + 1);
        __dest = puVar3 + 10;
        puVar3[1] = __dest;
        if (uVar1 != 0) {
          __dest = memcpy(__dest,(void *)*param_3,(ulong)uVar1);
        }
        *(undefined1 *)((long)__dest + (ulong)*(uint *)(param_3 + 1)) = 0;
        if ((param_4 != 0) && ((char)(&DAT_001aa320)[(int)(uint)*(byte *)puVar3[1]] < '\0')) {
          if (*(byte *)puVar3[1] == 0x22) {
            *(uint *)((long)puVar3 + 4) = *(uint *)((long)puVar3 + 4) | 0x40;
          }
          FUN_00112f6c();
        }
      }
    }
    *(undefined4 *)(puVar3 + 5) = 1;
  }
  return puVar3;
}

