// 功能：功能未能确认；函数体调用了 FUN_0063e400、FUN_0063e458。
// rea decompile_all
// name: FUN_0063e504
// address: 0x63e504
// body: available
// range: 0x63e504-0x63e5f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0063e504(long param_1,char *param_2)

{
  char cVar1;
  char cVar2;
  undefined2 uVar3;
  undefined1 local_2;
  undefined1 local_1;
  
  local_2 = 0;
  local_1 = 0;
  if (param_2[7] == '\0') {
    uVar3 = 0;
    cVar2 = '\n';
    goto LAB_0063e568;
  }
  local_1 = param_2[2] == '\x01';
  cVar1 = param_2[1];
  cVar2 = *param_2;
  uVar3 = *(undefined2 *)(param_2 + 4);
  if (param_2[6] == '\x02') {
    if (((byte)(cVar1 - 1U) < 3) && (local_2 = 1, cVar2 == '\x06')) goto LAB_0063e5d4;
  }
  else if ((cVar2 == '\x06') && ((byte)(cVar1 - 1U) < 3)) {
LAB_0063e5d4:
    cVar1 = cVar1 + '\n';
  }
  FUN_0063e400(*(undefined8 *)(param_1 + 8),cVar1);
LAB_0063e568:
  FUN_0063e458(*(undefined8 *)(param_1 + 8),uVar3);
  FUN_0063e4b0(*(undefined8 *)(param_1 + 8),cVar2);
  FUN_0063e350(*(undefined8 *)(param_1 + 8),&local_2);
  FUN_0063e3a8(*(undefined8 *)(param_1 + 8),&local_1);
  return;
}

