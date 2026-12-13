// 功能：功能未能确认；可见计算字符串长度的操作。
// rea decompile_all
// name: FUN_00402bb0
// address: 0x402bb0
// body: available
// range: 0x402bb0-0x402cfb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3285ada28a321f6e1dd07fe6f4d6be475b7668fedb1d40f6ce3975f93598ca1d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00402bb0(undefined8 param_1,undefined8 param_2,undefined8 param_3,long *param_4)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  size_t sVar4;
  char *pcVar5;
  byte *local_10;
  long local_8;
  
  iVar3 = FUN_004103bc(param_2,&local_10,0,&local_8);
  if (iVar3 != 0) {
    pcVar5 = "invalid number specified for %s\n";
    goto LAB_00402bf0;
  }
  if (*local_10 == 0) {
    local_10 = &DAT_00413230;
  }
  else {
    sVar4 = strlen((char *)local_10);
    if (1 < sVar4) {
      local_10 = &DAT_004132ed;
    }
  }
  bVar1 = *local_10;
  if (bVar1 == 0x4d) {
LAB_00402c9c:
    if (0x7ffffffffff < local_8) {
      return 0x11;
    }
    local_8 = local_8 << 0x14;
    goto LAB_00402ccc;
  }
  if (bVar1 < 0x4e) {
    if (bVar1 != 0x47) {
      if (bVar1 == 0x4b) {
LAB_00402cdc:
        if (0x1fffffffffffff < local_8) {
          return 0x11;
        }
        local_8 = local_8 << 10;
        goto LAB_00402ccc;
      }
      bVar2 = bVar1 == 0x42;
LAB_00402c4c:
      if (bVar2) goto LAB_00402ccc;
      goto LAB_00402c50;
    }
  }
  else if (bVar1 != 0x67) {
    if (bVar1 < 0x68) {
      bVar2 = bVar1 == 0x62;
      goto LAB_00402c4c;
    }
    if (bVar1 == 0x6b) goto LAB_00402cdc;
    if (bVar1 == 0x6d) goto LAB_00402c9c;
LAB_00402c50:
    pcVar5 = "unsupported %s unit. Use G, M, K or B!\n";
LAB_00402bf0:
    FUN_00409224(param_1,pcVar5,param_3);
    return 4;
  }
  if (0x1ffffffff < local_8) {
    return 0x11;
  }
  local_8 = local_8 << 0x1e;
LAB_00402ccc:
  *param_4 = local_8;
  return 0;
}

