// 功能：功能未能确认；可见对 _mcount、kstrtouint 的调用。
// rea decompile_all
// name: FUN_00101594
// address: 0x101594
// body: available
// range: 0x101594-0x101597 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6809e9e66a572dda4aca7cf037f1bc198ccb93548e8f3cb5f6a47a9b70be6193
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00101594(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  byte *pbVar5;
  byte *pbVar4;
  uint uVar6;
  undefined8 *puVar7;
  uint uStack_4;
  
  _mcount();
  puVar7 = *(undefined8 **)(param_1 + 0xa0);
  iVar2 = kstrtouint(param_3,0,&uStack_4);
  if (iVar2 < 0) {
    return 0xffffffffffffffea;
  }
  if (0x18 < uStack_4 - 100) {
    _dev_info(*puVar7,"rejecting invalid request for uframe_periodic_max=%u\n");
    return 0xffffffffffffffea;
  }
  uVar3 = _raw_spin_lock_irqsave((long)puVar7 + 0x2fc);
  if (uStack_4 < *(uint *)((long)puVar7 + 0x3c4)) {
    pbVar5 = (byte *)((long)puVar7 + 0x4ea);
    uVar6 = 0;
    do {
      pbVar4 = pbVar5 + 1;
      uVar1 = (uint)*pbVar5;
      if (*pbVar5 < uVar6) {
        uVar1 = uVar6;
      }
      pbVar5 = pbVar4;
      uVar6 = uVar1;
    } while (pbVar4 != (byte *)((long)puVar7 + 0x52a));
    if (uStack_4 < uVar1) {
      param_4 = 0xffffffffffffffea;
      _dev_info(*puVar7,
                "cannot decrease uframe_periodic_max because periodic bandwidth is already allocated (%u > %u)\n"
               );
      goto LAB_0010167c;
    }
  }
  _dev_info(*puVar7,"setting max periodic bandwidth to %u%% (== %u usec/uframe)\n",
            (ulong)(uStack_4 * 100) / 0x7d);
  if (uStack_4 != 100) {
    dev_warn(*puVar7,"max periodic bandwidth set is non-standard\n");
  }
  *(uint *)((long)puVar7 + 0x3c4) = uStack_4;
LAB_0010167c:
  _raw_spin_unlock_irqrestore((long)puVar7 + 0x2fc,uVar3);
  return param_4;
}

