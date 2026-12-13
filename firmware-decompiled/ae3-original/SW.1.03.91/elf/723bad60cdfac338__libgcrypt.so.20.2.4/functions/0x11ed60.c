// 功能：功能未能确认；可见对 __errno_location、gpg_err_code_from_errno 的调用。
// rea decompile_all
// name: FUN_0011ed60
// address: 0x11ed60
// body: available
// range: 0x11ed60-0x11ee7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0011ed60(undefined8 *param_1,int param_2,ulong param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  long lVar3;
  int iVar4;
  long *plVar5;
  int *piVar6;
  
  lVar3 = 0x400;
  if ((param_3 & 1) != 0) {
    lVar3 = 0x200;
  }
  if ((param_3 & 1) == 0) {
    plVar5 = (long *)FUN_0010ef94(lVar3 + 0x40);
  }
  else {
    plVar5 = (long *)FUN_0010efb8();
  }
  if (plVar5 == (long *)0x0) {
    piVar6 = __errno_location();
    iVar4 = gpg_err_code_from_errno(*piVar6);
    if (iVar4 != 0) {
      return iVar4;
    }
  }
  puVar1 = (undefined4 *)((long)plVar5 + lVar3 + 0x18);
  *plVar5 = (long)puVar1;
  *(undefined4 *)(plVar5 + 1) = 0;
  *(int *)((long)plVar5 + 0xc) = (int)(lVar3 + 0x18) + -0x17;
  *(undefined8 *)(puVar1 + 1) = 0;
  *(undefined8 *)(puVar1 + 3) = 0;
  *(undefined8 *)(puVar1 + 5) = 0;
  *(undefined8 *)(puVar1 + 7) = 0;
  uVar2 = 0x11071961;
  if ((param_3 & 1) != 0) {
    uVar2 = 0x16917011;
  }
  *puVar1 = uVar2;
  *(long *)(puVar1 + 2) = lVar3 + 0x40;
  *(byte *)(puVar1 + 6) =
       (byte)(((uint)((param_3 & 0xffffffff) >> 1) & 1) << 3) |
       (byte)param_3 & 1 | (byte)(((uint)((param_3 & 0xffffffff) >> 8) & 1) << 2);
  puVar1[9] = 0;
  FUN_0015e5cc();
  if (param_2 != 0) {
    iVar4 = FUN_0011ec1c(*plVar5,param_2);
    if (iVar4 != 0) {
      FUN_0011eb20(plVar5);
      return iVar4;
    }
  }
  *param_1 = plVar5;
  return 0;
}

