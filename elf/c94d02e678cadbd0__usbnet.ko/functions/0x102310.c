// 功能：功能未能确认；可见对 _mcount、set_bit 的调用。
// rea decompile_all
// name: usbnet_change_mtu
// address: 0x102310
// body: available
// range: 0x102310-0x1023cb inclusive
// range: 0x1023d0-0x1023d7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 571da3ee846eb4db867708feb060521df9151d3caf4b9adccdb4d7690221b606
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 usbnet_change_mtu(long param_1,int param_2)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined8 uVar6;
  long lVar7;
  
  lVar1 = param_1 + 0x880;
  _mcount();
  iVar3 = *(int *)(param_1 + 0x984);
  uVar2 = (uint)*(ushort *)(param_1 + 0x246) + param_2;
  lVar7 = *(long *)(param_1 + 0x988);
  if (param_2 < 1) {
    uVar6 = 0xffffffea;
  }
  else {
    uVar4 = *(uint *)(param_1 + 0x908);
    uVar5 = 0;
    if (uVar4 != 0) {
      uVar5 = uVar2 / uVar4;
    }
    if (uVar2 == uVar5 * uVar4) {
      uVar6 = 0xffffffdf;
    }
    else {
      *(int *)(param_1 + 0x240) = param_2;
      *(uint *)(param_1 + 0x984) = uVar2;
      if ((lVar7 == iVar3) &&
         (*(ulong *)(param_1 + 0x988) = (ulong)uVar2, (ulong)(long)(int)lVar7 < (ulong)uVar2)) {
        set_bit(5,param_1 + 0xad8);
        if ((*(ulong *)(*(long *)(param_1 + 0x948) + 0x48) & 1) != 0) {
          FUN_00102290(lVar1);
        }
        usbnet_resume_rx(lVar1);
      }
      usbnet_update_max_qlen(lVar1);
      uVar6 = 0;
    }
  }
  return uVar6;
}

