// 功能：功能未能确认；可见对 _mcount 的调用。
// rea decompile_all
// name: atbm_get_packet_length
// address: 0x16db18
// body: available
// range: 0x16db18-0x16dc53 inclusive
// range: 0x16dc58-0x16dc8b inclusive
// range: 0x16dc90-0x16dce3 inclusive
// range: 0x16dce8-0x16dcff inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 atbm_get_packet_length(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 local_120 [4];
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined4 local_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  _mcount();
  local_120[0] = 0x10;
  local_120[1] = 0x1c;
  local_120[3] = 0x9c;
  local_90 = 0x998;
  local_120[2] = 0x50;
  local_110 = 0x11c000000bc;
  uStack_108 = 0x2380000017c;
  local_100 = 0x470000002f4;
  uStack_f8 = 0x6a4000005e8;
  local_f0 = 0x198000000cc;
  uStack_e8 = 0x33400000268;
  local_e0 = 0x668000004cc;
  uStack_d8 = 0x81000000734;
  local_b0 = 0x198000000cc;
  uStack_a8 = 0x33400000268;
  local_a0 = 0x668000004cc;
  uStack_98 = 0x80000000734;
  local_60 = 0x1b8000000dc;
  uStack_58 = 0x36c00000294;
  local_50 = 0x6dc00000524;
  uStack_48 = 0x890000007b8;
  local_d0 = 0x354000001a8;
  uStack_c8 = 0x6a4000004fc;
  local_c0 = 0xd4c000009f8;
  uStack_b8 = 0x109c00000ef4;
  local_40 = 0xb6c00000a48;
  uStack_38 = 0xe4800000cdc;
  local_88 = 0x354000001a8;
  uStack_80 = 0x6a4000004fc;
  local_78 = 0xd4c000009f8;
  uStack_70 = 0x109c00000ef4;
  local_68 = 0x1628000013f0;
  local_30 = 0x36c000001b8;
  uStack_28 = 0x6dc00000524;
  local_20 = 0xdb800000a48;
  uStack_18 = 0x112400000f6c;
  local_10 = 0x16dc00001490;
  uStack_8 = 0x1c90000019b4;
  switch(param_1) {
  case 0:
    return local_120[param_2];
  case 1:
    return local_120[(long)param_2 + 4];
  case 2:
    if (param_3 == 0) {
      uVar1 = *(undefined4 *)((long)&local_f0 + (long)param_2 * 4);
    }
    else {
      uVar1 = *(undefined4 *)((long)&local_d0 + (long)param_2 * 4);
    }
    break;
  case 3:
  case 5:
    if (param_3 == 0) {
      return *(undefined4 *)((long)&local_60 + (long)param_2 * 4);
    }
    uVar1 = *(undefined4 *)((long)&local_30 + (long)param_2 * 4);
    break;
  case 4:
    if (param_3 == 0) {
      uVar1 = *(undefined4 *)((long)&local_b0 + (long)param_2 * 4);
    }
    else {
      uVar1 = *(undefined4 *)((long)&local_88 + (long)param_2 * 4);
    }
    break;
  default:
    uVar1 = 0x28;
  }
  return uVar1;
}

