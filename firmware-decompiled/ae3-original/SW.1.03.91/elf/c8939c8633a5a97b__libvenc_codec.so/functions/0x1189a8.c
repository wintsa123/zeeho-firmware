// 功能：初始化 thumb_wb_info。
// rea decompile_all
// name: init_thumb_wb_info
// address: 0x1189a8
// body: available
// range: 0x1189a8-0x118cd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f32e23e59658910e612abc4b2c059c3912f86d4aa73f41cc597fa4f298ee5c28
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 init_thumb_wb_info(long param_1)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  uVar2 = *(undefined8 *)(param_1 + 0x1660);
  uVar3 = *(undefined8 *)(param_1 + 0xf08);
  uVar4 = *(undefined8 *)(param_1 + 0xf10);
  if ((*(long *)(param_1 + 0x1638) == 0) || (*(int *)(param_1 + 0xf58) != *(int *)(param_1 + 0xf5c))
     ) {
    if (*(long *)(param_1 + 0x1638) != 0) {
      __EncAdapterMemPfree(uVar2,*(undefined8 *)(param_1 + 0x1638),uVar3,uVar4);
      *(undefined8 *)(param_1 + 0x1638) = 0;
    }
    iVar1 = *(int *)(param_1 + 0xf58);
    if (iVar1 == 2) {
      *(uint *)(param_1 + 0x1658) = (*(uint *)(param_1 + 0xf20) >> 1) + 0xf & 0xfffffff0;
      *(uint *)(param_1 + 0x165c) = (*(uint *)(param_1 + 0xf24) >> 1) + 0xf & 0xfffffff0;
    }
    else if (iVar1 == 3) {
      *(uint *)(param_1 + 0x1658) = (*(uint *)(param_1 + 0xf20) >> 2) + 0xf & 0xfffffff0;
      *(uint *)(param_1 + 0x165c) = (*(uint *)(param_1 + 0xf24) >> 2) + 0xf & 0xfffffff0;
    }
    else if (iVar1 == 1) {
      *(uint *)(param_1 + 0x1658) = (*(uint *)(param_1 + 0xf20) >> 3) + 0xf & 0xfffffff0;
      *(uint *)(param_1 + 0x165c) = (*(uint *)(param_1 + 0xf24) >> 3) + 0xf & 0xfffffff0;
    }
    else {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mvencoder do not support the isp scaler ratio:%d\n\x1b[0m\n"
               ,CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","init_thumb_wb_info",0x143
               ,(ulong)*(uint *)(param_1 + 0xf58));
      }
      *(undefined4 *)(param_1 + 0x1658) = 0;
      *(undefined4 *)(param_1 + 0x165c) = 0;
    }
    *(uint *)(param_1 + 0x1630) =
         (uint)(*(int *)(param_1 + 0x1658) * *(int *)(param_1 + 0x165c) * 3) >> 1;
    if (*(int *)(param_1 + 0x1630) != 0) {
      uVar3 = __EncAdapterMemPalloc(uVar2,*(undefined4 *)(param_1 + 0x1630),uVar3,uVar4);
      *(undefined8 *)(param_1 + 0x1638) = uVar3;
      if (*(long *)(param_1 + 0x1638) == 0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mvencoder alloc thumb write back buf error\n\x1b[0m\n",
                 CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","init_thumb_wb_info",
                 0x153);
        }
        return 0xffffffff;
      }
      __EncAdapterMemFlushCache
                (uVar2,*(undefined8 *)(param_1 + 0x1638),*(undefined4 *)(param_1 + 0x1630));
      uVar2 = __EncAdapterMemGetPhysicAddress(uVar2,*(undefined8 *)(param_1 + 0x1638));
      *(undefined8 *)(param_1 + 0x1640) = uVar2;
      *(ulong *)(param_1 + 0x1648) =
           *(long *)(param_1 + 0x1638) +
           (ulong)(uint)(*(int *)(param_1 + 0x1658) * *(int *)(param_1 + 0x165c));
      *(ulong *)(param_1 + 0x1650) =
           *(long *)(param_1 + 0x1640) +
           (ulong)(uint)(*(int *)(param_1 + 0x1658) * *(int *)(param_1 + 0x165c));
    }
  }
  *(undefined4 *)(param_1 + 0xf5c) = *(undefined4 *)(param_1 + 0xf58);
  return 0;
}

