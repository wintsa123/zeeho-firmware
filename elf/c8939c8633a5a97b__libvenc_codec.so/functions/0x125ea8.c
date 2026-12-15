// 功能：初始化 qp_map_mode_ctrl。
// rea decompile_all
// name: init_qp_map_mode_ctrl
// address: 0x125ea8
// body: available
// range: 0x125ea8-0x1261ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f32e23e59658910e612abc4b2c059c3912f86d4aa73f41cc597fa4f298ee5c28
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong init_qp_map_mode_ctrl(ulong param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  uVar4 = *(undefined8 *)(param_1 + 0x1660);
  iVar1 = *(int *)(param_1 + 0xf38);
  iVar2 = *(int *)(param_1 + 0xf3c);
  if ((*(int *)(param_1 + 0xd28) == 3) && (*(long *)(param_1 + 0x1ac8) == 0)) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mVencMBModeCtrl->VencMBModeCtrlInfo is NULL\x1b[0m\n",
             CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","init_qp_map_mode_ctrl",0x3fd
            );
    }
    *(byte *)(param_1 + 0xffb) = *(byte *)(param_1 + 0xffb) & 0xfd;
  }
  else {
    if (*(long *)(param_1 + 0x1ab8) == 0) {
      *(int *)(param_1 + 0x1aac) = *(int *)(param_1 + 0xf38) * *(int *)(param_1 + 0xf3c);
      uVar5 = __EncAdapterMemPalloc
                        (uVar4,*(undefined4 *)(param_1 + 0x1aac),*(undefined8 *)(param_1 + 0xf08),
                         *(undefined8 *)(param_1 + 0xf10));
      *(undefined8 *)(param_1 + 0x1ab8) = uVar5;
      if (*(long *)(param_1 + 0x1ab8) == 0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          uVar3 = printf("%s: %s <%s:%u>: \x1b[40;31mp_enc->ctu_mode_ctrl_addr_vir Palloc failed\x1b[0m\n"
                         ,CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc",
                         "init_qp_map_mode_ctrl",0x40f);
          return (ulong)uVar3;
        }
        return (ulong)_GLOBAL_LOG_LEVEL;
      }
      __EncAdapterMemFlushCache
                (uVar4,*(undefined8 *)(param_1 + 0x1ab8),*(undefined4 *)(param_1 + 0x1aac));
      uVar5 = __EncAdapterMemGetPhysicAddress(uVar4,*(undefined8 *)(param_1 + 0x1ab8));
      *(undefined8 *)(param_1 + 0x1ab0) = uVar5;
      *(ulong *)(param_1 + 0x1ab0) = *(ulong *)(param_1 + 0x1ab0) >> 8;
      *(byte *)(param_1 + 0xffb) = *(byte *)(param_1 + 0xffb) | 2;
    }
    *(int *)(*(long *)(param_1 + 0x10) + 0xfc) = (int)*(undefined8 *)(param_1 + 0x1ab0);
    if (*(int *)(param_1 + 0xd28) == 3) {
      memcpy(*(void **)(param_1 + 0x1ab8),*(void **)(param_1 + 0x1ac8),(ulong)(uint)(iVar1 * iVar2))
      ;
    }
    __EncAdapterMemFlushCache
              (uVar4,*(undefined8 *)(param_1 + 0x1ab8),*(undefined4 *)(param_1 + 0x1aac));
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: p_enc->ctu_mode_ctrl_addr_vir=%p, en:%d, skip_flag:%d, mb_qp:%d\n\n",
             _BitStreamReset,"cedarc","init_qp_map_mode_ctrl",0x422,*(void **)(param_1 + 0x1ab8),
             (uint)(**(byte **)(param_1 + 0x1ab8) >> 7),
             (int)(**(byte **)(param_1 + 0x1ab8) & 0x40) >> 6,**(byte **)(param_1 + 0x1ab8) & 0x3f);
    }
    *(byte *)(param_1 + 0xffb) = *(byte *)(param_1 + 0xffb) | 2;
  }
  return param_1;
}

