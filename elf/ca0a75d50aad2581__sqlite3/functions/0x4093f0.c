// 功能：功能未能确认；可见对 memcpy、__assert_fail 的调用。
// rea decompile_all
// name: FUN_004093f0
// address: 0x4093f0
// body: available
// range: 0x4093f0-0x4095bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 988ac9bf6ed1857e8314df9d6f4944661005215c3d5c257abf7e3dfe881890ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x409594 to 0x404800 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_004093f0(undefined2 *param_1,undefined4 *param_2)

{
  int iVar1;
  void *__dest;
  undefined2 uVar2;
  void *pvVar3;
  int iVar4;
  
  if (*(long *)(param_1 + 0x2c) == 0) {
    param_1[0x15] = 9;
  }
  *param_2 = 0x2014b50;
  uVar2 = *param_1;
  *(char *)(param_2 + 1) = (char)uVar2;
  *(char *)((long)param_2 + 5) = (char)((ushort)uVar2 >> 8);
  uVar2 = param_1[1];
  *(char *)((long)param_2 + 6) = (char)uVar2;
  *(char *)((long)param_2 + 7) = (char)((ushort)uVar2 >> 8);
  uVar2 = param_1[2];
  *(char *)(param_2 + 2) = (char)uVar2;
  *(char *)((long)param_2 + 9) = (char)((ushort)uVar2 >> 8);
  uVar2 = param_1[3];
  *(char *)((long)param_2 + 10) = (char)uVar2;
  *(char *)((long)param_2 + 0xb) = (char)((ushort)uVar2 >> 8);
  uVar2 = param_1[4];
  *(char *)(param_2 + 3) = (char)uVar2;
  *(char *)((long)param_2 + 0xd) = (char)((ushort)uVar2 >> 8);
  uVar2 = param_1[5];
  *(char *)((long)param_2 + 0xe) = (char)uVar2;
  *(char *)((long)param_2 + 0xf) = (char)((ushort)uVar2 >> 8);
  FUN_00406f00(param_2 + 4,*(undefined8 *)(param_1 + 8));
  FUN_00406f00(param_2 + 5,*(undefined8 *)(param_1 + 0xc));
  FUN_00406f00(param_2 + 6,*(undefined8 *)(param_1 + 0x10));
  uVar2 = param_1[0x14];
  *(char *)(param_2 + 7) = (char)uVar2;
  *(char *)((long)param_2 + 0x1d) = (char)((ushort)uVar2 >> 8);
  uVar2 = param_1[0x15];
  *(char *)((long)param_2 + 0x1e) = (char)uVar2;
  *(char *)((long)param_2 + 0x1f) = (char)((ushort)uVar2 >> 8);
  uVar2 = param_1[0x16];
  *(char *)(param_2 + 8) = (char)uVar2;
  *(char *)((long)param_2 + 0x21) = (char)((ushort)uVar2 >> 8);
  uVar2 = param_1[0x17];
  *(char *)((long)param_2 + 0x22) = (char)uVar2;
  *(char *)((long)param_2 + 0x23) = (char)((ushort)uVar2 >> 8);
  uVar2 = param_1[0x18];
  *(char *)(param_2 + 9) = (char)uVar2;
  *(char *)((long)param_2 + 0x25) = (char)((ushort)uVar2 >> 8);
  FUN_00406f00((long)param_2 + 0x26,*(undefined8 *)(param_1 + 0x1c));
  FUN_00406f00((long)param_2 + 0x2a,*(undefined8 *)(param_1 + 0x20));
  pvVar3 = memcpy((void *)((long)param_2 + 0x2e),*(void **)(param_1 + 0x24),
                  (ulong)(ushort)param_1[0x14]);
  __dest = (void *)((long)pvVar3 + (ulong)(ushort)param_1[0x14]);
  if (*(void **)(param_1 + 0x2c) == (void *)0x0) {
    if ((ushort)param_1[0x15] != 9) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("pCDS->nExtra==9","shell.c",0x1697,"zipfileSerializeCDS");
    }
    *(undefined4 *)((long)pvVar3 + (ulong)(ushort)param_1[0x14]) = 0x55455;
    *(undefined1 *)((long)__dest + 4) = 1;
    iVar4 = (int)__dest + 9;
    FUN_00406f00((long)__dest + 5,*(undefined8 *)(param_1 + 0x28));
  }
  else {
    iVar1 = (uint)(ushort)param_1[0x15] + (uint)(ushort)param_1[0x16];
    iVar4 = (int)__dest + iVar1;
    memcpy(__dest,*(void **)(param_1 + 0x2c),(long)iVar1);
  }
  return iVar4 - (int)param_2;
}

