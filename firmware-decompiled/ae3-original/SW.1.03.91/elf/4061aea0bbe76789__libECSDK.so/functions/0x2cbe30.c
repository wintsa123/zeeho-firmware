// 功能：功能未能确认；检查条件 param_1 == 0。
// rea decompile_all
// name: StartVpn
// address: 0x2cbe30
// body: available
// range: 0x2cbe30-0x2cbf0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* StartVpn(int) */

void StartVpn(int param_1)

{
  undefined1 local_b0;
  undefined1 uStack_af;
  undefined1 uStack_ae;
  undefined1 uStack_ad;
  undefined1 uStack_ac;
  undefined1 uStack_ab;
  undefined1 uStack_aa;
  undefined1 uStack_a9;
  undefined1 uStack_a8;
  undefined1 uStack_a7;
  undefined1 uStack_a6;
  undefined1 uStack_a5;
  undefined1 uStack_a4;
  undefined1 uStack_a3;
  undefined1 uStack_a2;
  undefined1 uStack_a1;
  undefined1 uStack_a0;
  undefined1 uStack_9f;
  undefined1 uStack_9e;
  undefined1 uStack_9d;
  undefined1 uStack_9c;
  undefined1 uStack_9b;
  undefined1 uStack_9a;
  undefined1 uStack_99;
  undefined1 uStack_98;
  undefined1 uStack_97;
  undefined1 uStack_96;
  undefined1 uStack_95;
  undefined1 uStack_94;
  undefined1 uStack_93;
  undefined1 uStack_92;
  undefined1 uStack_91;
  undefined1 local_90;
  undefined1 uStack_8f;
  undefined1 uStack_8e;
  undefined1 uStack_8d;
  undefined1 uStack_8c;
  undefined1 uStack_8b;
  undefined1 uStack_8a;
  undefined1 uStack_89;
  undefined1 uStack_88;
  undefined1 uStack_87;
  undefined1 uStack_86;
  undefined1 uStack_85;
  undefined1 uStack_84;
  undefined1 uStack_83;
  undefined1 uStack_82;
  undefined1 uStack_81;
  undefined1 uStack_80;
  undefined1 uStack_7f;
  undefined1 uStack_7e;
  undefined1 uStack_7d;
  undefined1 uStack_7c;
  undefined1 uStack_7b;
  undefined1 uStack_7a;
  undefined1 uStack_79;
  undefined1 uStack_78;
  undefined1 uStack_77;
  undefined1 uStack_76;
  undefined1 uStack_75;
  undefined1 uStack_74;
  undefined1 uStack_73;
  undefined1 uStack_72;
  undefined1 uStack_71;
  undefined *local_70;
  undefined *puStack_68;
  undefined *local_60;
  undefined *puStack_58;
  undefined *local_50;
  undefined *puStack_48;
  undefined8 local_40;
  undefined *local_38;
  undefined *puStack_30;
  undefined *local_28;
  undefined *puStack_20;
  undefined *local_18;
  undefined *puStack_10;
  undefined8 local_8;
  
  local_70 = PTR_DAT_004f0cc0;
  puStack_68 = PTR_s_route_004f0cc8;
  local_60 = PTR_DAT_004f0cd0;
  puStack_58 = PTR_s_default_004f0cd8;
  local_50 = PTR_DAT_004f0ce0;
  puStack_48 = PTR_DAT_004f0ce8;
  local_40 = DAT_004f0cf0;
  local_38 = PTR_DAT_004f0cf8;
  puStack_30 = PTR_s_route_004f0d00;
  local_28 = PTR_DAT_004f0d08;
  puStack_20 = PTR_s_default_004f0d10;
  local_18 = PTR_DAT_004f0d18;
  puStack_10 = PTR_DAT_004f0d20;
  local_8 = DAT_004f0d28;
  local_b0 = DAT_004f0d30;
  uStack_af = DAT_004f0d31;
  uStack_ae = DAT_004f0d32;
  uStack_ad = DAT_004f0d33;
  uStack_ac = DAT_004f0d34;
  uStack_ab = DAT_004f0d35;
  uStack_aa = DAT_004f0d36;
  uStack_a9 = DAT_004f0d37;
  uStack_a8 = DAT_004f0d38;
  uStack_a7 = DAT_004f0d39;
  uStack_a6 = DAT_004f0d3a;
  uStack_a5 = DAT_004f0d3b;
  uStack_a4 = DAT_004f0d3c;
  uStack_a3 = DAT_004f0d3d;
  uStack_a2 = DAT_004f0d3e;
  uStack_a1 = DAT_004f0d3f;
  uStack_a0 = DAT_004f0d40;
  uStack_9f = DAT_004f0d41;
  uStack_9e = DAT_004f0d42;
  uStack_9d = DAT_004f0d43;
  uStack_9c = DAT_004f0d44;
  uStack_9b = DAT_004f0d45;
  uStack_9a = DAT_004f0d46;
  uStack_99 = DAT_004f0d47;
  uStack_98 = DAT_004f0d48;
  uStack_97 = DAT_004f0d49;
  uStack_96 = DAT_004f0d4a;
  uStack_95 = DAT_004f0d4b;
  uStack_94 = DAT_004f0d4c;
  uStack_93 = DAT_004f0d4d;
  uStack_92 = DAT_004f0d4e;
  uStack_91 = DAT_004f0d4f;
  local_90 = DAT_004f0d50;
  uStack_8f = DAT_004f0d51;
  uStack_8e = DAT_004f0d52;
  uStack_8d = DAT_004f0d53;
  uStack_8c = DAT_004f0d54;
  uStack_8b = DAT_004f0d55;
  uStack_8a = DAT_004f0d56;
  uStack_89 = DAT_004f0d57;
  uStack_88 = DAT_004f0d58;
  uStack_87 = DAT_004f0d59;
  uStack_86 = DAT_004f0d5a;
  uStack_85 = DAT_004f0d5b;
  uStack_84 = DAT_004f0d5c;
  uStack_83 = DAT_004f0d5d;
  uStack_82 = DAT_004f0d5e;
  uStack_81 = DAT_004f0d5f;
  uStack_80 = DAT_004f0d60;
  uStack_7f = DAT_004f0d61;
  uStack_7e = DAT_004f0d62;
  uStack_7d = DAT_004f0d63;
  uStack_7c = DAT_004f0d64;
  uStack_7b = DAT_004f0d65;
  uStack_7a = DAT_004f0d66;
  uStack_79 = DAT_004f0d67;
  uStack_78 = DAT_004f0d68;
  uStack_77 = DAT_004f0d69;
  uStack_76 = DAT_004f0d6a;
  uStack_75 = DAT_004f0d6b;
  uStack_74 = DAT_004f0d6c;
  uStack_73 = DAT_004f0d6d;
  uStack_72 = DAT_004f0d6e;
  uStack_71 = DAT_004f0d6f;
  if (param_1 == 0) {
    FUN_002cbd48(IP_CMD,&local_38);
    FUN_002cbd48(SETPROP_CMD,&local_90);
    return;
  }
  FUN_002cbd48(IP_CMD,&local_70);
  FUN_002cbd48(SETPROP_CMD,&local_b0);
  return;
}

