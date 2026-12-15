// 功能：功能未能确认；检查条件 param_4 == 0x1f。
// rea decompile_all
// name: FUN_002b55a4
// address: 0x2b55a4
// body: available
// range: 0x2b55a4-0x2b56af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002b55a4(undefined4 *param_1,long param_2,uint param_3,uint param_4,int param_5)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  
  if (((long)param_5 & 0xfffff000U) == 0) {
    uVar4 = param_5 << 10 | 0x7100001f;
  }
  else {
    if ((-param_5 & 0xfffff000U) != 0) {
      FUN_002b5438(param_2,param_5,*(undefined4 *)(param_2 + 0x58));
      uVar4 = *(uint *)(*(long *)(param_2 + 0x50) + 0x4c);
      *(long *)(param_2 + 0x60) = (long)param_5;
      *(uint *)(*(long *)(param_2 + 0x50) + 0x4c) = uVar4 | *(uint *)(param_2 + 0x68);
      if (param_4 == 0x1f) {
        uVar4 = 0x6b3063ff;
      }
      else {
        uVar4 = (param_4 & 0x1f) << 5 | 0x6b10001f;
      }
      goto LAB_002b55e4;
    }
    uVar4 = param_5 * -0x400 | 0x3100001f;
  }
  uVar4 = uVar4 | param_4 << 5;
LAB_002b55e4:
  FUN_002b5170(param_2,uVar4);
  FUN_002b5170(param_2,param_3 | 0x54000000);
  uVar2 = FUN_002b53dc(param_2);
  FUN_002b5170(param_2,0xd503201f);
  cVar1 = *(char *)(param_2 + 0x90);
  param_1[2] = param_3;
  uVar3 = 0x82;
  if (cVar1 != '\0') {
    uVar3 = 0x86;
  }
  *param_1 = uVar2;
  param_1[1] = uVar3;
  return;
}

