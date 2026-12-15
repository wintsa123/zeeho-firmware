// 功能：功能未能确认；可见对 _mcount、sscanf 的调用。
// rea decompile_all
// name: FUN_0011dd88
// address: 0x11dd88
// body: available
// range: 0x11dd88-0x11de73 inclusive
// range: 0x11de78-0x11dea3 inclusive
// range: 0x11dea8-0x11debb inclusive
// range: 0x11dec0-0x11ded3 inclusive
// range: 0x11ded8-0x11df0b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0011dd88(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  uint uVar1;
  undefined8 uVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  ulong local_18 [3];
  
  _mcount();
  lVar5 = *(long *)(param_1 + 0xa0);
  if (lVar5 == 0) {
    param_4 = 0xffffffffffffffed;
  }
  else {
    uVar1 = sscanf(param_3,"%llx %llx %llx",local_18,local_18 + 1,local_18 + 2);
    if ((uVar1 & 0xfffffffd) == 1) {
      if (uVar1 == 1) {
        local_18[1] = local_18[0];
        local_18[2] = local_18[0];
      }
      uVar2 = _raw_spin_lock_irqsave(lVar5 + 0x2fb0);
      lVar4 = 0;
      do {
        uVar3 = local_18[lVar4];
        if ((uVar3 & (*(ulong *)(lVar5 + 0x27f8) ^ 0xffffffffffffffff)) != 0) {
          param_4 = 0xffffffffffffffea;
          dev_err(param_1,
                  "Invalid core mask 0x%llX for JS %d: Includes non-existent cores (present = 0x%llX)"
                 );
          goto LAB_0011de50;
        }
        if ((uVar3 & *(ulong *)(lVar5 + 0x318)) == 0) {
          param_4 = 0xffffffffffffffea;
          dev_err(param_1,
                  "Invalid core mask 0x%llX for JS %d: No intersection with currently available cores (present = 0x%llX, CA enabled = 0x%llX\n"
                 );
          goto LAB_0011de50;
        }
        if ((*(ulong *)(lVar5 + 0x28b0) & uVar3) == 0) {
          param_4 = 0xffffffffffffffea;
          dev_err(param_1,
                  "Invalid core mask 0x%llX for JS %d: No intersection with group 0 core mask 0x%llX\n"
                  ,uVar3,lVar4,*(ulong *)(lVar5 + 0x28b0));
          goto LAB_0011de50;
        }
        lVar4 = lVar4 + 1;
      } while (lVar4 != 3);
      if (((*(ulong *)(lVar5 + 0x130) != local_18[0]) || (*(ulong *)(lVar5 + 0x138) != local_18[1]))
         || (*(ulong *)(lVar5 + 0x140) != local_18[2])) {
        kbase_pm_set_debug_core_mask(lVar5,local_18[0],local_18[1],local_18[2]);
      }
LAB_0011de50:
      _raw_spin_unlock_irqrestore(lVar5 + 0x2fb0,uVar2);
    }
    else {
      dev_err(*(undefined8 *)(lVar5 + 0x20),
              "Couldn\'t process core mask write operation.\nUse format <core_mask>\nor <core_mask_js0> <core_mask_js1> <core_mask_js2>\n"
             );
      param_4 = 0xffffffffffffffea;
    }
  }
  return param_4;
}

