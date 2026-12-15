// 功能：功能未能确认；可见对 cdc_malloc、iabs 的调用。
// rea decompile_all
// name: H264EncMotionDetect
// address: 0x122320
// body: available
// range: 0x122320-0x1228cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f32e23e59658910e612abc4b2c059c3912f86d4aa73f41cc597fa4f298ee5c28
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 H264EncMotionDetect(long param_1)

{
  ulong *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  byte bVar6;
  undefined8 uVar7;
  long lVar8;
  ushort local_78;
  ushort local_76;
  uint local_24;
  int local_20;
  int local_1c;
  ushort local_18;
  ushort local_16;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  uVar7 = *(undefined8 *)(param_1 + 0x1660);
  lVar8 = cdc_malloc(*(int *)(param_1 + 0xf38) * *(int *)(param_1 + 0xf3c) * 0x10,
                     "H264EncMotionDetect",0xee6);
  iVar5 = (*(int *)(param_1 + 0xf38) + 3U & 0xfffffffc) * *(int *)(param_1 + 0xf3c) * 8;
  if (lVar8 == 0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mmalloc the mv_list error!\n\x1b[0m\n",
             CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","H264EncMotionDetect",0xeea);
    }
    uVar7 = 0xffffffff;
  }
  else {
    uVar2 = *(uint *)(param_1 + 0xf38);
    iVar3 = *(int *)(param_1 + 0xf38);
    iVar4 = *(int *)(param_1 + 0xf3c);
    if (*(int *)(param_1 + 0xf84) == 0) {
      local_24 = *(uint *)(param_1 + 0xf3c);
    }
    else {
      local_24 = *(uint *)(param_1 + 0xf3c) >> 1;
    }
    local_c = 0;
    local_10 = 0;
    for (local_8 = 0; local_8 < iVar4; local_8 = local_8 + 1) {
      for (local_4 = 0; local_4 < (int)(iVar3 + 3U & 0xfffffffc); local_4 = local_4 + 1) {
        if (local_4 < *(int *)(param_1 + 0xf38)) {
          puVar1 = (ulong *)(*(long *)(param_1 + 0x15f0) + (long)local_c * 8);
          local_78 = (ushort)((long)*puVar1 >> 0x2f) & 0xff;
          local_76 = (ushort)(*puVar1 >> 0x28) & 0x7f;
          if (((long)*puVar1 >> 0x2f & 0x80U) != 0) {
            local_78 = local_78 | 0xff80;
          }
          if ((*puVar1 & 0x400000000000) != 0) {
            local_76 = local_76 | 0xffc0;
          }
          local_16 = (ushort)((long)*puVar1 >> 0x23) & 0x1f;
          local_18 = (ushort)((long)*puVar1 >> 0x1e) & 0x1f;
          if (((long)*puVar1 >> 0x23 & 0x10U) != 0) {
            local_16 = local_16 | 0xffe0;
          }
          if (((long)*puVar1 >> 0x1e & 0x10U) != 0) {
            local_18 = local_18 | 0xffe0;
          }
          *(uint *)(lVar8 + (long)local_10 * 0x10) = (uint)((long)*puVar1 >> 0x37) & 7;
          *(ushort *)(lVar8 + (long)local_10 * 0x10 + 4) = local_78 * 4 + local_16;
          *(ushort *)(lVar8 + (long)local_10 * 0x10 + 6) = local_76 * 4 + local_18;
          local_10 = local_10 + 1;
        }
        local_c = local_c + 1;
      }
    }
    iVar3 = *(int *)(param_1 + 0x1854) + 4;
    local_20 = 0;
    for (local_8 = 2; local_8 < (int)((local_24 & 0xfffffffc) - 2); local_8 = local_8 + 4) {
      for (local_4 = 2; local_4 < (int)((uVar2 & 0xfffffffc) - 2); local_4 = local_4 + 4) {
        local_1c = 0;
        for (local_10 = local_8; local_10 <= local_8 + 3; local_10 = local_10 + 1) {
          for (local_14 = local_4; local_14 <= local_4 + 3; local_14 = local_14 + 1) {
            if (((*(int *)(lVar8 + (ulong)(uint)(*(int *)(param_1 + 0xf38) * local_10 + local_14) *
                                   0x10) != 9) &&
                (*(int *)(lVar8 + (ulong)(uint)(*(int *)(param_1 + 0xf38) * local_10 + local_14) *
                                  0x10) != 10)) &&
               ((bVar6 = iabs((long)*(short *)(lVar8 + (ulong)(uint)(*(int *)(param_1 + 0xf38) *
                                                                     local_10 + local_14) * 0x10 + 4
                                              )), 0xc < bVar6 ||
                (bVar6 = iabs((long)*(short *)(lVar8 + (ulong)(uint)(*(int *)(param_1 + 0xf38) *
                                                                     local_10 + local_14) * 0x10 + 6
                                              )), 0xc < bVar6)))) {
              local_1c = local_1c + 1;
            }
          }
        }
        if (iVar3 < local_1c) {
          local_20 = local_20 + 1;
        }
        if (iVar3 >> 1 < local_20) {
          if (lVar8 != 0) {
            cdc_free(lVar8);
          }
          __EncAdapterMemFlushCache(uVar7,*(undefined8 *)(param_1 + 0x15f0),iVar5);
          return 1;
        }
      }
    }
    if (lVar8 != 0) {
      cdc_free(lVar8);
    }
    __EncAdapterMemFlushCache(uVar7,*(undefined8 *)(param_1 + 0x15f0),iVar5);
    uVar7 = 0;
  }
  return uVar7;
}

