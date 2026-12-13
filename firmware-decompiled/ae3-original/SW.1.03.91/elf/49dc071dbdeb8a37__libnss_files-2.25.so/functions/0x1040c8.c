// 功能：功能未能确认；可见对 __pthread_mutex_lock、__pthread_mutex_unlock 的调用。
// rea decompile_all
// name: _nss_files_gethostent_r
// address: 0x1040c8
// body: available
// range: 0x1040c8-0x1041df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3ec034e38dfffd46d4b15a80bab34675f418cd7e329f4b43c6c255d50785c70d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x119fc0 in non-writable block .got, which contains the relocation for __resp; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; This procedure reads bytes affected by the loader relocation at 0x119fa8 in non-writable block .got, which contains the relocation for errno; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int _nss_files_gethostent_r
              (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
              undefined8 param_5)

{
  ulong uVar1;
  long lVar2;
  undefined *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  __pthread_mutex_lock(&DAT_0011a1f0);
  lVar2 = tpidr_el0;
  if (DAT_0011a220 == 0) {
    puVar3 = PTR_00119fa8;
    uVar5 = *(undefined4 *)(puVar3 + lVar2);
    iVar4 = FUN_001039a0(&DAT_0011a220);
    *(undefined4 *)(puVar3 + lVar2) = uVar5;
    if (iVar4 != 1) goto LAB_00104168;
  }
  puVar3 = PTR_00119fc0;
  uVar1 = *(ulong *)(*(long *)(puVar3 + lVar2) + 8) & 0x2000;
  uVar5 = 2;
  if (uVar1 != 0) {
    uVar5 = 10;
  }
  uVar6 = 8;
  if (uVar1 == 0) {
    uVar6 = 0;
  }
  iVar4 = FUN_001033f8(DAT_0011a220,param_1,param_2,param_3,param_4,param_5,uVar5,uVar6);
LAB_00104168:
  __pthread_mutex_unlock(&DAT_0011a1f0);
  return iVar4;
}

