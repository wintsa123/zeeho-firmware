// 功能：功能未能确认；可见对 __EncAdapterMemPalloc、__EncAdapterMemFlushCache 的调用。
// rea decompile_all
// name: h265UpdateCtuModeCtrl
// address: 0x146bf0
// body: available
// range: 0x146bf0-0x146f03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f32e23e59658910e612abc4b2c059c3912f86d4aa73f41cc597fa4f298ee5c28
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * h265UpdateCtuModeCtrl(undefined8 *param_1)

{
  uint uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  uVar2 = *param_1;
  if ((*(int *)(param_1 + 0xdc7) == 3) && (param_1[0xec4] == 0)) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31muse\'s qpmap buffer address is NULL\x1b[0m\n",
             CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","h265UpdateCtuModeCtrl",0x490
            );
    }
    *(byte *)((long)param_1 + 0x762b) = *(byte *)((long)param_1 + 0x762b) & 0xfd;
  }
  else {
    if (param_1[0xec2] == 0) {
      *(undefined4 *)(param_1 + 0xec0) = *(undefined4 *)((long)param_1 + 0x605c);
      uVar3 = __EncAdapterMemPalloc
                        (uVar2,*(undefined4 *)(param_1 + 0xec0),param_1[0xbfc],param_1[0xbfd]);
      param_1[0xec2] = uVar3;
      if (param_1[0xec2] == 0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          uVar1 = printf("%s: %s <%s:%u>: \x1b[40;31mp_enc->ctu_mode_ctrl_addr_vir Palloc failed\x1b[0m\n"
                         ,CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc",
                         "h265UpdateCtuModeCtrl",0x4a1);
          return (undefined8 *)(ulong)uVar1;
        }
        return (undefined8 *)(ulong)_GLOBAL_LOG_LEVEL;
      }
      __EncAdapterMemFlushCache(uVar2,param_1[0xec2],*(undefined4 *)(param_1 + 0xec0));
      uVar3 = __EncAdapterMemGetPhysicAddress(uVar2,param_1[0xec2]);
      param_1[0xec1] = uVar3;
      param_1[0xec1] = (ulong)param_1[0xec1] >> 8;
      *(byte *)((long)param_1 + 0x762b) = *(byte *)((long)param_1 + 0x762b) | 2;
    }
    *(int *)(param_1[0xcd6] + 0xfc) = (int)param_1[0xec1];
    if (*(int *)(param_1 + 0xdc7) == 3) {
      memcpy((void *)param_1[0xec2],(void *)param_1[0xec4],(ulong)*(uint *)(param_1 + 0xec0));
    }
    __EncAdapterMemFlushCache(uVar2,param_1[0xec2],*(undefined4 *)(param_1 + 0xec0));
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: p_enc->ctu_mode_ctrl_addr_vir=%p, en:%d, skip_flag:%d, mb_qp:%d\n\n",
             _BitStreamReset,"cedarc","h265UpdateCtuModeCtrl",0x4b5,(void *)param_1[0xec2],
             (uint)(*(byte *)param_1[0xec2] >> 7),(int)(*(byte *)param_1[0xec2] & 0x40) >> 6,
             *(byte *)param_1[0xec2] & 0x3f);
    }
    *(byte *)((long)param_1 + 0x762b) = *(byte *)((long)param_1 + 0x762b) | 2;
  }
  return param_1 + 0xe00;
}

