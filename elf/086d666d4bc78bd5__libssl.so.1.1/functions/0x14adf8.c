// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0014adf8
// address: 0x14adf8
// body: available
// range: 0x14adf8-0x14afbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0014adf8(long param_1,undefined8 param_2)

{
  int iVar1;
  long lVar2;
  ulong __n;
  undefined8 uVar3;
  undefined8 uVar4;
  
  if ((*(int *)(param_1 + 0x38) == 0) && (*(int *)(param_1 + 0x768) != 4)) {
    *(undefined4 *)(param_1 + 0x70) = 1;
  }
  lVar2 = *(long *)(*(int **)(param_1 + 8) + 0x30);
  if ((((((*(uint *)(lVar2 + 0x60) >> 3 & 1) != 0) ||
        (iVar1 = **(int **)(param_1 + 8), iVar1 < 0x304)) || (iVar1 == 0x10000)) ||
      ((*(int *)(param_1 + 0x38) != 0 || (*(int *)(*(long *)(param_1 + 0xa8) + 0x248) != 0)))) ||
     (iVar1 = (**(code **)(lVar2 + 0x20))(param_1,0x92), iVar1 != 0)) {
    lVar2 = *(long *)(*(long *)(param_1 + 8) + 0xc0);
    if (*(int *)(param_1 + 0x38) == 0) {
      uVar3 = *(undefined8 *)(lVar2 + 0x30);
      uVar4 = *(undefined8 *)(lVar2 + 0x38);
    }
    else {
      uVar3 = *(undefined8 *)(lVar2 + 0x40);
      uVar4 = *(undefined8 *)(lVar2 + 0x48);
    }
    __n = (**(code **)(lVar2 + 0x28))(param_1,uVar3,uVar4,*(long *)(param_1 + 0xa8) + 0x118);
    if (__n != 0) {
      lVar2 = *(long *)(param_1 + 0xa8);
      *(ulong *)(lVar2 + 0x198) = __n;
      iVar1 = FUN_00120c04(param_2,lVar2 + 0x118,__n);
      if (iVar1 == 0) {
        FUN_0014345c(param_1,0x50,0x167,0x44,"ssl/statem/statem_lib.c",0x233);
        return 0;
      }
      if (((((*(uint *)(*(long *)(*(int **)(param_1 + 8) + 0x30) + 0x60) >> 3 & 1) == 0) &&
           (iVar1 = **(int **)(param_1 + 8), 0x303 < iVar1)) && (iVar1 != 0x10000)) ||
         (iVar1 = FUN_00135ec4(param_1,"CLIENT_RANDOM",*(long *)(param_1 + 0x510) + 0x50,
                               *(undefined8 *)(*(long *)(param_1 + 0x510) + 8)), iVar1 != 0)) {
        if (__n < 0x41) {
          lVar2 = *(long *)(param_1 + 0xa8);
          if (*(int *)(param_1 + 0x38) == 0) {
            memcpy((void *)(lVar2 + 0x348),(void *)(lVar2 + 0x118),__n);
            *(ulong *)(*(long *)(param_1 + 0xa8) + 0x388) = __n;
          }
          else {
            memcpy((void *)(lVar2 + 0x390),(void *)(lVar2 + 0x118),__n);
            *(ulong *)(*(long *)(param_1 + 0xa8) + 0x3d0) = __n;
          }
          return 1;
        }
        FUN_0014345c(param_1,0x50,0x167,0x44,"ssl/statem/statem_lib.c",0x247);
      }
    }
  }
  return 0;
}

