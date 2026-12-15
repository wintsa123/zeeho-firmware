// 功能：功能未能确认；可见对 lockdownd_get_value、plist_get_node_type 的调用。
// rea decompile_all
// name: lockdownd_get_sync_data_classes
// address: 0x1cf4b8
// body: available
// range: 0x1cf4b8-0x1cf6af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int lockdownd_get_sync_data_classes(long param_1,undefined8 *param_2,int *param_3)

{
  byte bVar1;
  int iVar2;
  long lVar3;
  void *pvVar4;
  ushort **ppuVar5;
  byte *pbVar6;
  byte *pbVar7;
  long local_10;
  byte *local_8;
  
  if (param_1 == 0) {
    iVar2 = -1;
  }
  else if (*(long *)(param_1 + 0x10) == 0) {
    iVar2 = -9;
  }
  else {
    *param_2 = 0;
    *param_3 = 0;
    local_10 = 0;
    local_8 = (byte *)0x0;
    iVar2 = lockdownd_get_value(param_1,"com.apple.mobile.iTunes","SyncDataClasses",&local_10);
    if (iVar2 == 0) {
      iVar2 = plist_get_node_type();
      if (iVar2 == 4) {
        lVar3 = plist_array_get_item(local_10,*param_3);
        while (lVar3 != 0) {
          plist_get_string_val(lVar3,&local_8);
          pvVar4 = realloc((void *)*param_2,
                           -(ulong)(*param_3 + 1U >> 0x1f) & 0xfffffff800000000 |
                           (ulong)(*param_3 + 1U) << 3);
          pbVar6 = local_8;
          bVar1 = *local_8;
          pbVar7 = local_8;
          if (bVar1 != 0) {
            ppuVar5 = __ctype_b_loc();
            pbVar7 = pbVar6;
            do {
              if (((*ppuVar5)[bVar1] >> 0xd & 1) == 0) {
                *pbVar7 = bVar1;
                pbVar7 = pbVar7 + 1;
              }
              pbVar6 = pbVar6 + 1;
              bVar1 = *pbVar6;
            } while (bVar1 != 0);
          }
          *pbVar7 = 0;
          iVar2 = asprintf((char **)((long)pvVar4 + (long)*param_3 * 8),"com.apple.%s",
                           (char *)local_8);
          if (iVar2 < 0) {
            debug_info_real("lockdownd_get_sync_data_classes","src/lockdown.c",0x5d9,
                            "ERROR: asprintf failed");
          }
          free(local_8);
          local_8 = (byte *)0x0;
          iVar2 = *param_3;
          *param_2 = pvVar4;
          *param_3 = iVar2 + 1;
          lVar3 = plist_array_get_item(local_10);
        }
        pvVar4 = realloc((void *)*param_2,
                         -(ulong)(*param_3 + 1U >> 0x1f) & 0xfffffff800000000 |
                         (ulong)(*param_3 + 1U) << 3);
        *(undefined8 *)((long)pvVar4 + (long)*param_3 * 8) = 0;
        *param_2 = pvVar4;
        if (local_10 == 0) {
          return 0;
        }
        plist_free();
        return 0;
      }
      iVar2 = -3;
      plist_free(local_10);
    }
    else if (local_10 != 0) {
      plist_free();
    }
  }
  return iVar2;
}

