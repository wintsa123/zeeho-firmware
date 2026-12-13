// 功能：功能未能确认；可见对 __EncAdapterMemPalloc、__EncAdapterMemFlushCache 的调用。
// rea decompile_all
// name: h265Ctuqp
// address: 0x152de4
// body: available
// range: 0x152de4-0x15306f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f32e23e59658910e612abc4b2c059c3912f86d4aa73f41cc597fa4f298ee5c28
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong h265Ctuqp(undefined8 *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ulong uVar6;
  int local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  long local_8;
  
  uVar4 = *param_1;
  local_10 = 0;
  iVar1 = *(int *)((long)param_1 + 0x6044);
  iVar2 = *(int *)(param_1 + 0xc0e);
  if (param_1[0xd91] == 0) {
    *(int *)(param_1 + 0xd8f) = *(int *)(param_1 + 0xc0e) * *(int *)((long)param_1 + 0x6044) * 0x18;
    uVar5 = __EncAdapterMemPalloc
                      (uVar4,*(undefined4 *)(param_1 + 0xd8f),param_1[0xbfc],param_1[0xbfd]);
    param_1[0xd91] = uVar5;
    if (param_1[0xd91] == 0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        uVar3 = printf("%s: %s <%s:%u>: \x1b[40;31mp_enc->ctu_info_output_addr_vir Palloc failed\x1b[0m\n"
                       ,CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","h265Ctuqp",0x1036
                      );
        return (ulong)uVar3;
      }
      return (ulong)_GLOBAL_LOG_LEVEL;
    }
    __EncAdapterMemFlushCache(uVar4,param_1[0xd91],*(undefined4 *)(param_1 + 0xd8f));
    uVar5 = __EncAdapterMemGetPhysicAddress(uVar4,param_1[0xd91]);
    param_1[0xd90] = uVar5;
    param_1[0xd90] = (ulong)param_1[0xd90] >> 8;
    *(int *)(param_1[0xcd6] + 0x3c) = (int)param_1[0xd90];
  }
  __EncAdapterMemFlushCache(uVar4,param_1[0xd91],*(undefined4 *)(param_1 + 0xd8f));
  local_8 = param_1[0xd91];
  for (local_c = 0; local_c < (uint)(iVar1 * iVar2); local_c = local_c + 1) {
    local_18 = 0;
    for (local_14 = 0; local_14 < 4; local_14 = local_14 + 1) {
      local_18 = local_18 + (*(byte *)(local_8 + 1) & 0x3f);
      local_8 = local_8 + 6;
    }
    local_10 = local_10 + local_18;
  }
  *(uint *)((long)param_1 + 0x6c94) = local_10 >> 2;
  uVar6 = __EncAdapterMemFlushCache(uVar4,param_1[0xd91],*(undefined4 *)(param_1 + 0xd8f));
  return uVar6;
}

