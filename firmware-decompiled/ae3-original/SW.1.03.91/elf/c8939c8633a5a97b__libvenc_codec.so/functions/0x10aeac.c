// 功能：功能未能确认；可见对 __EncAdapterMemPfree、__EncAdapterMemPalloc 的调用。
// rea decompile_all
// name: prepareForOverlayer
// address: 0x10aeac
// body: available
// range: 0x10aeac-0x10b2e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f32e23e59658910e612abc4b2c059c3912f86d4aa73f41cc597fa4f298ee5c28
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 prepareForOverlayer(long param_1,byte *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  uint local_8;
  byte local_1;
  
  if (*(uint *)(param_1 + 0x160) < 0x1667) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mthe current encoder version do not support overlay\n\x1b[0m\n"
             ,CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","prepareForOverlayer",0x5ae)
      ;
    }
    uVar1 = 0xffffffff;
  }
  else if (*param_2 < 0x41) {
    uVar1 = *(undefined8 *)(param_1 + 0x148);
    uVar2 = *(undefined8 *)(param_1 + 0x150);
    uVar3 = *(undefined8 *)(param_1 + 0x158);
    local_8 = 0;
    for (local_1 = 0; local_1 < *param_2; local_1 = local_1 + 1) {
      local_8 = local_8 + (*(int *)(param_2 + (long)(int)(uint)local_1 * 0x30 + 0x28) + 0xffU &
                          0xffffff00);
    }
    if ((*(uint *)(param_1 + 0x18c) < local_8) || (*(long *)(param_1 + 0x178) == 0)) {
      if (*(long *)(param_1 + 0x178) != 0) {
        __EncAdapterMemPfree(uVar1,*(undefined8 *)(param_1 + 0x178),uVar2,uVar3);
        *(undefined8 *)(param_1 + 0x178) = 0;
      }
      *(uint *)(param_1 + 0x18c) = local_8 + 0x1000;
      uVar4 = __EncAdapterMemPalloc(uVar1,*(undefined4 *)(param_1 + 0x18c),uVar2,uVar3);
      *(undefined8 *)(param_1 + 0x178) = uVar4;
      if (*(long *)(param_1 + 0x178) == 0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31misp->pOverlayBlkVir == NULL\x1b[0m\n",
                 CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","prepareForOverlayer",
                 0x5d6);
        }
        return 0xffffffff;
      }
      __EncAdapterMemFlushCache
                (uVar1,*(undefined8 *)(param_1 + 0x178),*(undefined4 *)(param_1 + 0x18c));
      uVar4 = __EncAdapterMemGetPhysicAddress(uVar1,*(undefined8 *)(param_1 + 0x178));
      *(undefined8 *)(param_1 + 0x180) = uVar4;
      *(ulong *)(param_1 + 0x180) = *(ulong *)(param_1 + 0x180) >> 8;
    }
    if (*(long *)(param_1 + 0x168) == 0) {
      *(undefined4 *)(param_1 + 0x188) = 0x400;
      uVar2 = __EncAdapterMemPalloc(uVar1,*(undefined4 *)(param_1 + 0x188),uVar2,uVar3);
      *(undefined8 *)(param_1 + 0x168) = uVar2;
      if (*(long *)(param_1 + 0x168) == 0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mpEnc->pOverlayHeaderVir == NULL\x1b[0m\n",
                 CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","prepareForOverlayer",
                 0x5e7);
        }
        return 0xffffffff;
      }
      __EncAdapterMemFlushCache
                (uVar1,*(undefined8 *)(param_1 + 0x168),*(undefined4 *)(param_1 + 0x188));
      uVar1 = __EncAdapterMemGetPhysicAddress(uVar1,*(undefined8 *)(param_1 + 0x168));
      *(undefined8 *)(param_1 + 0x170) = uVar1;
      *(ulong *)(param_1 + 0x170) = *(ulong *)(param_1 + 0x170) >> 8;
    }
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: blk_num:%d, argb_type:%d, nOverlayBufSize:%d, pOverlayBlkVir:%p,pOverlayHeaderVir:%p, head_size:%d\n\n"
             ,_BitStreamReset,"cedarc","prepareForOverlayer",0x5f7,(uint)*param_2,
             *(int *)(param_2 + 4),*(int *)(param_1 + 0x18c),*(void **)(param_1 + 0x178),
             *(void **)(param_1 + 0x168),*(int *)(param_1 + 0x188));
    }
    uVar1 = 0;
  }
  else {
    if (_GLOBAL_LOG_LEVEL < 6) {
      printf("%s: %s <%s:%u>: the set overlay num[%d] is large than MAX_OVERLAY_SIZE[%d]\n\n",
             ___gmon_start__,"cedarc","prepareForOverlayer",0x5b5,(uint)*param_2,0x40);
    }
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

