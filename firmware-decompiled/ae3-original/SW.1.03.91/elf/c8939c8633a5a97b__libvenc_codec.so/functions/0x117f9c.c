// 功能：初始化 classify_engine。
// rea decompile_all
// name: init_classify_engine
// address: 0x117f9c
// body: available
// range: 0x117f9c-0x1183a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f32e23e59658910e612abc4b2c059c3912f86d4aa73f41cc597fa4f298ee5c28
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void init_classify_engine(long param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  
  *(undefined4 *)(param_1 + 0x638) = 6;
  *(undefined4 *)(param_1 + 0x634) = 1;
  *(undefined4 *)(param_1 + 0x630) = 1;
  if (*(int *)(param_1 + 0x1684) == 1) {
    *(int *)(param_1 + 0x624) = *(int *)(param_1 + 0x1690) >> (*(uint *)(param_1 + 0x638) & 0x1f);
  }
  else {
    uVar1 = (uint)(*(int *)(param_1 + 0xf38) * *(int *)(param_1 + 0xf3c)) >>
            (ulong)(*(uint *)(param_1 + 0xf84) & 0x1f);
    uVar2 = 0;
    if (uVar1 != 0) {
      uVar2 = *(uint *)(param_1 + 0x624) / uVar1;
    }
    *(uint *)(param_1 + 0x624) = uVar2;
  }
  *(int *)(param_1 + 0x63c) = (int)((double)*(uint *)(param_1 + 0x624) * 0.52);
  *(int *)(param_1 + 0x640) = (int)((double)*(uint *)(param_1 + 0x624) * 0.59);
  *(int *)(param_1 + 0x644) = (int)((double)*(uint *)(param_1 + 0x624) * 0.68);
  *(int *)(param_1 + 0x648) = (int)((double)*(uint *)(param_1 + 0x624) * 0.77);
  *(int *)(param_1 + 0x64c) = (int)((double)*(uint *)(param_1 + 0x624) * 0.88);
  *(int *)(param_1 + 0x650) = (int)(double)*(uint *)(param_1 + 0x624);
  *(int *)(param_1 + 0x654) = (int)((double)*(uint *)(param_1 + 0x624) * 1.14);
  *(int *)(param_1 + 0x658) = (int)((double)*(uint *)(param_1 + 0x624) * 1.3);
  *(int *)(param_1 + 0x65c) = (int)((double)*(uint *)(param_1 + 0x624) * 1.48);
  *(int *)(param_1 + 0x660) = (int)((double)*(uint *)(param_1 + 0x624) * 1.69);
  *(int *)(param_1 + 0x664) = (int)((double)*(uint *)(param_1 + 0x624) * 1.93);
  *(uint *)(param_2 + 0x2c) =
       *(uint *)(param_1 + 0x634) | *(int *)(param_1 + 0x638) << 0x18 |
       *(int *)(param_1 + 0x630) << 0x1f;
  *(uint *)(param_2 + 0x30) =
       *(uint *)(param_1 + 0x63c) | *(int *)(param_1 + 0x640) << 10 |
       *(int *)(param_1 + 0x644) << 0x14;
  *(uint *)(param_2 + 0x34) =
       *(uint *)(param_1 + 0x648) | *(int *)(param_1 + 0x64c) << 10 |
       *(int *)(param_1 + 0x650) << 0x14;
  *(uint *)(param_2 + 0x38) =
       *(uint *)(param_1 + 0x654) | *(int *)(param_1 + 0x658) << 10 |
       *(int *)(param_1 + 0x65c) << 0x14;
  *(uint *)(param_2 + 0x3c) =
       *(uint *)(param_1 + 0x660) | *(int *)(param_1 + 0x664) << 10 |
       *(int *)(param_1 + 0x668) << 0x14;
  return;
}

