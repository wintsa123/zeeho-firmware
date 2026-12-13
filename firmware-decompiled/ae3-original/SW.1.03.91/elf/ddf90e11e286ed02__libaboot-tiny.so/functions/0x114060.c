// 功能：功能未能确认；可见对 malloc 的调用。
// rea decompile_all
// name: FUN_00114060
// address: 0x114060
// body: available
// range: 0x114060-0x1143c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f552e73efc3fcc3555cea0769cd7dad5ff269dd7803de7b8fbf77571fffdb8b9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00114060(long param_1)

{
  byte bVar1;
  int iVar2;
  undefined8 uVar3;
  long *plVar4;
  void *pvVar5;
  ushort local_1c;
  ushort local_1a;
  ulong local_18;
  byte *local_10;
  byte local_1;
  
  uVar3 = *(undefined8 *)(param_1 + 0x38);
  plVar4 = (long *)FUN_00123f7c(param_1);
  bVar1 = *(byte *)(plVar4[1] + 0x11);
  if (bVar1 == 0) {
    iVar2 = 0;
  }
  else {
    pvVar5 = malloc((ulong)bVar1 << 4);
    plVar4[3] = (long)pvVar5;
    if (plVar4[3] == 0) {
      iVar2 = -0xb;
    }
    else {
      local_10 = (byte *)(plVar4[1] + 0x12);
      local_18 = plVar4[2] - 0x12;
      for (local_1 = 0; local_1 < bVar1; local_1 = local_1 + 1) {
        if (local_18 < 9) {
          FUN_00124b84(uVar3,1,"parse_config_descriptors","short descriptor read %zu/%d",local_18,9)
          ;
          return -1;
        }
        if (local_10[1] != 2) {
          FUN_00124b84(uVar3,1,"parse_config_descriptors",
                       "descriptor is not a config desc (type 0x%02x)",local_10[1]);
          return -1;
        }
        if (*local_10 < 9) {
          FUN_00124b84(uVar3,1,"parse_config_descriptors","invalid descriptor bLength %u",*local_10)
          ;
          return -1;
        }
        local_1a = FUN_0010cd7c(*(undefined2 *)(local_10 + 2));
        if (local_1a < 9) {
          FUN_00124b84(uVar3,1,"parse_config_descriptors","invalid wTotalLength %u",local_1a);
          return -1;
        }
        local_1c = (ushort)local_18;
        if (*plVar4 == 0) {
          if (local_18 < local_1a) {
            FUN_00124b84(uVar3,2,"parse_config_descriptors","short descriptor read %zu/%u",local_18,
                         local_1a);
            local_1a = local_1c;
          }
        }
        else {
          if ((1 < bVar1) && ((int)(uint)local_1 < (int)(bVar1 - 1))) {
            iVar2 = FUN_00118448(uVar3,local_10 + 9,local_18 - 9);
            if (iVar2 < 0) {
              return iVar2;
            }
            local_1c = (ushort)iVar2;
          }
          if (local_1a != local_1c) {
            FUN_00124b84(uVar3,2,"parse_config_descriptors",
                         "config length mismatch wTotalLength %u real %u",local_1a,local_1c);
            local_1a = local_1c;
          }
        }
        *(byte **)(plVar4[3] + (ulong)local_1 * 0x10) = local_10;
        *(ulong *)(plVar4[3] + (ulong)local_1 * 0x10 + 8) = (ulong)local_1a;
        local_10 = local_10 + local_1a;
        local_18 = local_18 - local_1a;
      }
      iVar2 = 0;
    }
  }
  return iVar2;
}

