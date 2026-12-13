// 功能：功能未能确认；可见对 _mcount、set_bit 的调用。
// rea decompile_all
// name: kbase_hw_set_features_mask
// address: 0x1186f0
// body: available
// range: 0x1186f0-0x118763 inclusive
// range: 0x118768-0x1188c3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void kbase_hw_set_features_mask(long param_1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  
  _mcount();
  uVar1 = *(uint *)(param_1 + 0x2884) & 0xf00f0000;
  if (uVar1 == 0x90010000) {
    piVar3 = (int *)&UNK_0013bf30;
  }
  else if (uVar1 < 0x90010001) {
    if (uVar1 == 0x70010000) {
      piVar3 = (int *)&UNK_0013c070;
    }
    else if (uVar1 < 0x70010001) {
      if (uVar1 == 0x60010000) {
        piVar3 = (int *)&UNK_0013c148;
      }
      else if (uVar1 == 0x70000000) {
        piVar3 = (int *)&UNK_0013c1b0;
      }
      else {
        if (uVar1 != 0x60000000) {
          return;
        }
        piVar3 = (int *)&DAT_0013bc50;
      }
    }
    else if (uVar1 == 0x70030000) {
      piVar3 = (int *)&UNK_0013c0e0;
    }
    else if (uVar1 == 0x90000000) {
      piVar3 = (int *)&UNK_0013bf98;
    }
    else {
      if (uVar1 != 0x70020000) {
        return;
      }
      piVar3 = (int *)&UNK_0013c000;
    }
  }
  else if (uVar1 == 0xa0010000) {
    piVar3 = (int *)&UNK_0013bde8;
  }
  else if (uVar1 < 0xa0010001) {
    if (uVar1 != 0x90040000) {
      if (uVar1 == 0xa0000000) {
        piVar3 = (int *)&UNK_0013be58;
        goto LAB_0011879c;
      }
      if (uVar1 != 0x90020000) {
        return;
      }
    }
    piVar3 = (int *)&UNK_0013bec0;
  }
  else if (uVar1 == 0xa0030000) {
    piVar3 = (int *)&UNK_0013bd18;
  }
  else {
    if (uVar1 < 0xa0030001) {
      if (uVar1 != 0xa0020000) {
        return;
      }
    }
    else {
      if (uVar1 == 0xa0040000) {
        piVar3 = (int *)&UNK_0013bcb0;
        goto LAB_0011879c;
      }
      if (uVar1 != 0xa0050000) {
        return;
      }
    }
    piVar3 = (int *)&UNK_0013bd80;
  }
LAB_0011879c:
  iVar2 = 0;
  do {
    set_bit(iVar2,param_1 + 0x29d0);
    piVar3 = piVar3 + 1;
    iVar2 = *piVar3;
  } while (iVar2 != 0x20);
  return;
}

