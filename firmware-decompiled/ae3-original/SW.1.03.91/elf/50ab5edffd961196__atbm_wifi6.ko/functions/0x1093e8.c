// 功能：功能未能确认；可见对 _mcount 的调用。
// rea decompile_all
// name: ieee80211_scan_policy_init
// address: 0x1093e8
// body: available
// range: 0x1093e8-0x10948b inclusive
// range: 0x109490-0x1094b3 inclusive
// range: 0x1094b8-0x1094c3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void ieee80211_scan_policy_init(long param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  ulong uVar3;
  char cVar4;
  uint uVar5;
  
  _mcount();
  uVar3 = 0;
  puVar1 = (undefined8 *)(param_1 + 0x828);
  cVar4 = '\x01';
  uVar5 = 0;
  *(undefined8 *)(param_1 + 0x858) = 0;
  *(undefined8 *)(param_1 + 0x860) = 0;
  *(undefined8 *)(param_1 + 0x838) = 0;
  *(undefined8 *)(param_1 + 0x840) = 0;
  *puVar1 = 0;
  *(undefined8 *)(param_1 + 0x830) = 0;
  *(undefined8 *)(param_1 + 0x848) = 0;
  *(undefined8 *)(param_1 + 0x850) = 0;
  do {
    if (uVar5 == 3) {
      param_1 = param_1 + (-(uVar3 >> 0x1f) & 0xffffffc000000000 | uVar3 << 6);
      *(undefined2 *)(param_1 + 0x838) = 1;
      *(code **)(param_1 + 0x860) = FUN_00106268;
      return;
    }
    puVar2 = puVar1;
    if (uVar5 == 1) {
      *(undefined2 *)(puVar1 + 2) = 0;
      puVar1[7] = FUN_00105940;
    }
    else {
      puVar1[7] = FUN_00106118;
      if (cVar4 == '\x04') {
        return;
      }
    }
    while( true ) {
      uVar5 = (int)uVar3 + 1;
      uVar3 = (ulong)uVar5;
      puVar1 = puVar2 + 8;
      cVar4 = cVar4 + '\x01';
      puVar2[0xe] = 0;
      puVar2[0xf] = 0;
      uVar5 = uVar5 & 0xff;
      puVar2[10] = 0;
      puVar2[0xb] = 0;
      *puVar1 = 0;
      puVar2[9] = 0;
      puVar2[0xc] = 0;
      puVar2[0xd] = 0;
      if (uVar5 != 2) break;
      *(undefined2 *)(puVar2 + 10) = 1;
      puVar2[0xf] = FUN_00105838;
      puVar2 = puVar1;
    }
  } while( true );
}

