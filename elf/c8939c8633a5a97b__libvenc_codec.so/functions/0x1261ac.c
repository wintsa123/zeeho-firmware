// 功能：初始化 mb_all_info。
// rea decompile_all
// name: init_mb_all_info
// address: 0x1261ac
// body: available
// range: 0x1261ac-0x126343 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f32e23e59658910e612abc4b2c059c3912f86d4aa73f41cc597fa4f298ee5c28
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong init_mb_all_info(long param_1)

{
  uint uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  ulong uVar4;
  
  uVar2 = *(undefined8 *)(param_1 + 0x1660);
  if (*(long *)(param_1 + 0x1ae0) == 0) {
    *(uint *)(param_1 + 0x1ad4) =
         (*(int *)(param_1 + 0xf20) + 0x7fU & 0xffffff80) * *(int *)(param_1 + 0xf24) * 6;
    uVar3 = __EncAdapterMemPalloc
                      (uVar2,*(undefined4 *)(param_1 + 0x1ad4),*(undefined8 *)(param_1 + 0xf08),
                       *(undefined8 *)(param_1 + 0xf10));
    *(undefined8 *)(param_1 + 0x1ae0) = uVar3;
    if (*(long *)(param_1 + 0x1ae0) == 0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        uVar1 = printf("%s: %s <%s:%u>: \x1b[40;31mp_enc->ctu_info_output_addr_vir Palloc failed\x1b[0m\n"
                       ,CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","init_mb_all_info"
                       ,0x43a);
        return (ulong)uVar1;
      }
      return (ulong)_GLOBAL_LOG_LEVEL;
    }
    __EncAdapterMemFlushCache
              (uVar2,*(undefined8 *)(param_1 + 0x1ae0),*(undefined4 *)(param_1 + 0x1ad4));
    uVar2 = __EncAdapterMemGetPhysicAddress(uVar2,*(undefined8 *)(param_1 + 0x1ae0));
    *(undefined8 *)(param_1 + 0x1ad8) = uVar2;
    *(ulong *)(param_1 + 0x1ad8) = *(ulong *)(param_1 + 0x1ad8) >> 8;
  }
  *(byte *)(param_1 + 0xfeb) =
       *(byte *)(param_1 + 0xfeb) & 0xf0 |
       *(byte *)(param_1 + 0xfeb) & 7 | (*(byte *)(param_1 + 0x1ad0) & 1) << 3;
  uVar4 = *(ulong *)(param_1 + 0x1ad8);
  *(int *)(*(long *)(param_1 + 0x10) + 0x3c) = (int)uVar4;
  return uVar4;
}

