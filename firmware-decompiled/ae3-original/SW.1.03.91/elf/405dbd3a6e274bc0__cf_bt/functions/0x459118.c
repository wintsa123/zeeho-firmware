// 功能：功能未能确认；可见对 memset 的调用。
// rea decompile_all
// name: FUN_00459118
// address: 0x459118
// body: available
// range: 0x459118-0x459433 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 06523fadf848bd10ee81bf9c18cbee1a6cf97194f6ecd7ac6172406add12adca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00459118(long param_1)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  undefined1 auStack_9e8 [24];
  byte abStack_9d0 [456];
  undefined1 auStack_808 [2020];
  undefined4 local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  byte local_d;
  int local_c;
  int local_8;
  int local_4;
  
  local_14 = FUN_00458968(param_1,5);
  local_14 = local_14 + 0x101;
  local_18 = FUN_00458968(param_1,5);
  local_18 = local_18 + 1;
  local_1c = FUN_00458968(param_1,4);
  local_1c = local_1c + 4;
  local_20 = local_14 + local_18;
  memset(auStack_9e8,0,0x13);
  for (local_4 = 0; local_4 < local_1c; local_4 = local_4 + 1) {
    local_24 = FUN_00458968(param_1,3);
    auStack_9e8[(int)(uint)(byte)(&DAT_00488370)[local_4]] = (char)local_24;
  }
  iVar1 = FUN_004584c4(auStack_808,auStack_9e8,0x13);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    local_8 = 0;
    while (local_8 < local_20) {
      local_c = FUN_00458b34(param_1,auStack_808);
      if ((local_c < 0) || (0x12 < local_c)) {
        uVar2 = FUN_0044e47c("bad codelengths");
        return uVar2;
      }
      if (local_c < 0x10) {
        lVar3 = (long)local_8;
        local_8 = local_8 + 1;
        abStack_9d0[lVar3] = (byte)local_c;
      }
      else {
        local_d = 0;
        if (local_c == 0x10) {
          iVar1 = FUN_00458968(param_1,2);
          local_c = iVar1 + 3;
          if (local_8 == 0) {
            uVar2 = FUN_0044e47c("bad codelengths");
            return uVar2;
          }
          local_d = abStack_9d0[local_8 + -1];
        }
        else if (local_c == 0x11) {
          local_c = FUN_00458968(param_1,3);
          local_c = local_c + 3;
        }
        else {
          if (local_c != 0x12) {
            uVar2 = FUN_0044e47c("bad codelengths");
            return uVar2;
          }
          local_c = FUN_00458968(param_1,7);
          local_c = local_c + 0xb;
        }
        if (local_20 - local_8 < local_c) {
          uVar2 = FUN_0044e47c("bad codelengths");
          return uVar2;
        }
        memset(abStack_9d0 + local_8,(uint)local_d,(long)local_c);
        local_8 = local_8 + local_c;
      }
    }
    if (local_8 == local_20) {
      iVar1 = FUN_004584c4(param_1 + 0x3c,abStack_9d0,local_14);
      if (iVar1 == 0) {
        uVar2 = 0;
      }
      else {
        iVar1 = FUN_004584c4(param_1 + 0x820,abStack_9d0 + local_14,local_18);
        if (iVar1 == 0) {
          uVar2 = 0;
        }
        else {
          uVar2 = 1;
        }
      }
    }
    else {
      uVar2 = FUN_0044e47c("bad codelengths");
    }
  }
  return uVar2;
}

