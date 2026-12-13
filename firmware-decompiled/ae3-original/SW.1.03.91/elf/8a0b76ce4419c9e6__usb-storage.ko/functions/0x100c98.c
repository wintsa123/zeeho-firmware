// 功能：功能未能确认；可见对 _mcount、_raw_spin_lock_irqsave 的调用。
// rea decompile_all
// name: FUN_00100c98
// address: 0x100c98
// body: available
// range: 0x100c98-0x100d73 inclusive
// range: 0x100d78-0x100dd3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 87e13ae6a364ec097e3c6690423dfee92a37dba3447eca7f5ca519f4faecd0d1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00100c98(long param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 *puVar4;
  code *pcVar5;
  ulong uVar6;
  
  _mcount();
  uVar2 = _raw_spin_lock_irqsave(*(undefined8 *)(param_1 + 0x58));
  scsi_cmd_get_serial(param_1,param_2);
  uVar1 = DAT_0010b168;
  pcVar5 = (code *)param_2[0x1f];
  lVar3 = *(long *)*param_2;
  if (*(long *)(lVar3 + 0x830) == 0) {
    uVar6 = *(ulong *)(lVar3 + 0x7d8) >> 3 & 1;
    if ((int)uVar6 != 0) {
      *(undefined4 *)(param_2 + 0x29) = 0x10000;
      (*pcVar5)(param_2);
      _raw_spin_unlock_irqrestore(*(undefined8 *)(param_1 + 0x58),uVar2);
      return 0;
    }
    if ((((uint)*(undefined8 *)(lVar3 + 2000) >> 0x19 & 1) != 0) &&
       (*(char *)param_2[0x17] == -0x5f || *(char *)param_2[0x17] == -0x7b)) {
      puVar4 = (undefined8 *)param_2[0x1e];
      *puVar4 = usb_stor_sense_invalidCDB;
      puVar4[1] = uVar1;
      *(undefined2 *)(puVar4 + 2) = DAT_0010b170;
      *(undefined4 *)(param_2 + 0x29) = 2;
      (*pcVar5)(param_2);
      _raw_spin_unlock_irqrestore(*(undefined8 *)(param_1 + 0x58),uVar2);
      return uVar6;
    }
    *(undefined8 **)(lVar3 + 0x830) = param_2;
    complete(lVar3 + 0x8e0);
  }
  else {
    uVar6 = 0x1055;
    printk(&DAT_00104a18,"queuecommand_lck");
  }
  _raw_spin_unlock_irqrestore(*(undefined8 *)(param_1 + 0x58),uVar2);
  return uVar6;
}

