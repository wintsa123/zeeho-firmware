// 功能：判断是否为 aa_or_cp_uuid。
// rea decompile_all
// name: is_aa_or_cp_uuid
// address: 0x40ec8c
// body: available
// range: 0x40ec8c-0x40ee3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 is_aa_or_cp_uuid(long param_1,ushort param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined1 local_30;
  undefined1 local_2f;
  undefined1 local_2e;
  undefined1 local_2d;
  undefined1 local_2c;
  undefined1 local_2b;
  undefined1 local_2a;
  undefined1 local_29;
  undefined1 local_28;
  undefined1 local_27;
  undefined1 local_26;
  undefined1 local_25;
  undefined1 local_24;
  undefined1 local_23;
  undefined1 local_22;
  undefined1 local_21;
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 local_1e;
  undefined1 local_1d;
  undefined1 local_1c;
  undefined1 local_1b;
  undefined1 local_1a;
  undefined1 local_19;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  undefined1 local_14;
  undefined1 local_13;
  undefined1 local_12;
  undefined1 local_11;
  undefined1 local_10;
  undefined1 local_f;
  undefined1 local_e;
  undefined1 local_d;
  undefined1 local_c;
  undefined1 local_b;
  undefined1 local_a;
  undefined1 local_9;
  undefined1 local_8;
  undefined1 local_7;
  undefined1 local_6;
  undefined1 local_5;
  undefined1 local_4;
  undefined1 local_3;
  undefined1 local_2;
  undefined1 local_1;
  
  uVar2 = 0;
  if (6 < param_2) {
    if ((param_2 < 0x17) || (*(char *)(param_1 + 4) != '\x11')) {
      return 0;
    }
    local_2f = 0xe1;
    local_2e = 0x7a;
    local_2b = 0xcb;
    local_30 = 0x4d;
    local_29 = 0xe6;
    local_2c = 0x52;
    local_27 = 0xf4;
    local_2a = 0x11;
    local_26 = 8;
    local_28 = 0xbd;
    local_23 = 0xc;
    local_24 = 0x20;
    local_21 = 0x66;
    local_22 = 0x9a;
    local_11 = 0xff;
    local_2d = 0;
    local_25 = 0;
    local_20 = 0;
    local_1f = 0;
    local_1e = 0;
    local_1d = 0;
    local_1c = 0xde;
    local_1b = 0xca;
    local_1a = 0xfa;
    local_19 = 0xde;
    local_18 = 0xde;
    local_17 = 0xca;
    local_16 = 0xde;
    local_15 = 0xaf;
    local_14 = 0xde;
    local_13 = 0xca;
    local_12 = 0xca;
    local_10 = 0;
    local_40 = *(undefined8 *)(param_1 + 6);
    uStack_38 = *(undefined8 *)(param_1 + 0xe);
    local_1 = 0xfe;
    local_f = 0;
    local_e = 0;
    local_d = 0;
    local_c = 0xde;
    local_b = 0xca;
    local_a = 0xfa;
    local_9 = 0xde;
    local_8 = 0xde;
    local_7 = 0xca;
    local_6 = 0xde;
    local_5 = 0xaf;
    local_4 = 0xde;
    local_3 = 0xca;
    local_2 = 0xca;
    iVar1 = memcmp(&local_40,&local_30,0x10);
    if (((iVar1 == 0) || (iVar1 = memcmp(&local_40,&local_20,0x10), iVar1 == 0)) ||
       (iVar1 = memcmp(&local_40,&local_10,0x10), iVar1 == 0)) {
      uVar2 = 1;
    }
  }
  return uVar2;
}

