// 功能：读取 ideal_rate。
// rea decompile_all
// name: get_ideal_rate
// address: 0x142a98
// body: available
// range: 0x142a98-0x142af3 inclusive
// range: 0x142af8-0x142b1b inclusive
// range: 0x142b20-0x142b53 inclusive
// range: 0x142b58-0x142b73 inclusive
// range: 0x142b78-0x142bc3 inclusive
// range: 0x142bc8-0x142bfb inclusive
// range: 0x142c00-0x142c0b inclusive
// range: 0x142c10-0x142c17 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ushort get_ideal_rate(undefined1 param_1,char param_2,undefined8 param_3)

{
  byte bVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  uint local_4;
  
  _mcount();
  uVar3 = wsm_rateid_to_rate_group(param_1,&local_4,param_3);
  uVar2 = 0;
  if (local_4 < 6) {
    uVar4 = uVar3 & 0xff;
    switch(local_4) {
    case 0:
      return (ushort)*(byte *)((long)&b_rate_group + (long)(int)uVar4);
    case 1:
      return (ushort)(byte)g_rate_group[(int)uVar4];
    case 2:
      if (uVar4 != 7 || param_2 == '\0') {
LAB_00142bc8:
        return (ushort)(byte)n_rate_group[(int)uVar4];
      }
      uVar2 = (ushort)n_rate_groups[7];
      break;
    case 3:
      if (uVar4 < 3) {
        if (he_set_mcs_2x_p16 == 0) {
          uVar2 = (ushort)(byte)ax_rate_group32[(int)(uVar3 & 0xff)];
        }
        else {
          uVar2 = (ushort)(byte)ax_rate_group16[(int)uVar4];
        }
      }
      else {
        bVar1 = ax_rate_group8[(int)uVar4];
        uVar2 = (ushort)bVar1;
        if (uVar4 == 10) {
          uVar2 = bVar1 + 3;
        }
        else if (uVar4 == 0xb) {
          uVar2 = bVar1 + 0x20;
        }
      }
      break;
    case 4:
      if (he_set_mcs_2x_p16 == 0) {
        uVar2 = (ushort)*(byte *)((long)&ax_rate_er242_32 + (long)(int)uVar4);
      }
      else {
        uVar2 = (ushort)*(byte *)((long)&ax_rate_er242_16 + (long)(int)uVar4);
      }
      break;
    case 5:
      if ((uVar3 & 0xff) < 7 || param_2 == '\0') goto LAB_00142bc8;
      uVar2 = (ushort)(byte)n_rate_groups[(int)uVar4];
    }
  }
  return uVar2;
}

