// 功能：功能未能确认；可见对 _mcount、tty_port_tty_hangup 的调用。
// rea decompile_all
// name: FUN_00100094
// address: 0x100094
// body: available
// range: 0x100094-0x100167 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 32be64d476909cf8ec1567dc1a380439df1563b865dfb8169a45bec3a148d29f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00100094(long param_1)

{
  int iVar1;
  byte bVar2;
  char *pcVar3;
  long lVar4;
  undefined8 *puVar5;
  
  _mcount();
  puVar5 = *(undefined8 **)(param_1 + 0xb0);
  iVar1 = *(int *)(param_1 + 0x60);
  if (iVar1 == 0) {
    pcVar3 = *(char **)(param_1 + 0x68);
    if (pcVar3 == (char *)0x0) {
      return;
    }
    if ((*pcVar3 == -0x5f) && (pcVar3[1] == ' ')) {
      lVar4 = puVar5[0x70];
      bVar2 = pcVar3[8];
      iVar1 = *(int *)(lVar4 + 0xd0);
      *(uint *)(lVar4 + 0xd0) = bVar2 & 1;
      *(uint *)(lVar4 + 0xd4) = bVar2 >> 3 & 1;
      *(undefined4 *)(lVar4 + 200) = 1;
      *(uint *)(lVar4 + 0xcc) = bVar2 >> 1 & 1;
      if (((uint)(iVar1 != 0) & (bVar2 & 1 ^ 1)) != 0) {
        tty_port_tty_hangup(puVar5 + 1);
      }
    }
  }
  else if (iVar1 == -0x6c || iVar1 == -2) {
    return;
  }
  *(undefined8 *)(*(long *)*puVar5 + 0x228) = _jiffies;
  usb_submit_urb(param_1,0x2080020);
  return;
}

