// 功能：功能未能确认；可见对 _mcount、_raw_spin_lock_irqsave 的调用。
// rea decompile_all
// name: kbase_gpu_dump_slots
// address: 0x134fa8
// body: available
// range: 0x134fa8-0x135013 inclusive
// range: 0x135018-0x1350cf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void kbase_gpu_dump_slots(long param_1)

{
  uint uVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  ulong uVar6;
  byte *pbVar7;
  
  _mcount();
  uVar2 = _raw_spin_lock_irqsave(param_1 + 0x2fb0);
  _dev_info(*(undefined8 *)(param_1 + 0x20),"kbase_gpu_dump_slots:\n");
  if (*(char *)(param_1 + 0x2783) != '\0') {
    pbVar7 = (byte *)(param_1 + 0x2d30);
    uVar6 = 0;
    do {
      iVar5 = 0;
      do {
        lVar4 = param_1 + ((-(uVar6 >> 0x1f) & 0xfffffffc00000000 | uVar6 << 2) +
                          ((ulong)((uint)*pbVar7 + iVar5) & 1)) * 8;
        if (((char)(pbVar7[1] - *pbVar7) + -1 < iVar5) ||
           (lVar3 = *(long *)(lVar4 + 0x2d18), lVar4 = 0, lVar3 == 0)) {
          _dev_info(*(undefined8 *)(param_1 + 0x20),"  js%d idx%d : empty\n",uVar6,iVar5,lVar4);
        }
        else {
          _dev_info(*(undefined8 *)(param_1 + 0x20),"  js%d idx%d : katom=%p gpu_rb_state=%d\n",
                    uVar6,iVar5,lVar3,*(undefined4 *)(lVar3 + 0x118));
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 != 2);
      uVar1 = (int)uVar6 + 1;
      uVar6 = (ulong)uVar1;
      pbVar7 = pbVar7 + 0x20;
    } while ((int)uVar1 < (int)(uint)*(byte *)(param_1 + 0x2783));
  }
  _raw_spin_unlock_irqrestore(param_1 + 0x2fb0,uVar2);
  return;
}

