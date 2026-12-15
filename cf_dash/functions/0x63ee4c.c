// 功能：功能未能确认；函数体调用了 FUN_0063df90、FUN_0063dfb0。
// rea decompile_all
// name: FUN_0063ee4c
// address: 0x63ee4c
// body: available
// range: 0x63ee4c-0x63f01f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0063ee4c(long param_1,int *param_2)

{
  undefined1 local_1;
  
  local_1 = *param_2 != 0;
  FUN_0063df90(*(undefined8 *)(param_1 + 8),&local_1);
  FUN_0063dfb0(*(undefined8 *)(param_1 + 8),param_2 + 1);
  FUN_0063e010(*(undefined8 *)(param_1 + 8),(long)param_2 + 5);
  FUN_0063e070(*(undefined8 *)(param_1 + 8),(long)param_2 + 6);
  local_1 = param_2[2] != 0;
  FUN_0063e090(*(undefined8 *)(param_1 + 8),&local_1);
  local_1 = param_2[3] != 0;
  FUN_0063e110(*(undefined8 *)(param_1 + 8),&local_1);
  local_1 = param_2[4] != 0;
  FUN_0063e130(*(undefined8 *)(param_1 + 8),&local_1);
  local_1 = param_2[5] != 0;
  FUN_0063e150(*(undefined8 *)(param_1 + 8),&local_1);
  FUN_0063e218(*(undefined8 *)(param_1 + 8),*(undefined1 *)((long)param_2 + 0x1a));
  FUN_0063e5f8(*(undefined8 *)(param_1 + 8),*(undefined1 *)((long)param_2 + 0x19));
  FUN_0063e680(*(undefined8 *)(param_1 + 8),(char)param_2[6]);
  local_1 = *(undefined1 *)((long)param_2 + 0x1b);
  FUN_0063e238(*(undefined8 *)(param_1 + 8),&local_1);
  local_1 = (undefined1)param_2[7];
  FUN_0063e258(*(undefined8 *)(param_1 + 8),&local_1);
  FUN_0063d4e0(*(undefined8 *)(param_1 + 8),*(undefined1 *)((long)param_2 + 0x1e));
  FUN_0063d500(*(undefined8 *)(param_1 + 8),*(undefined1 *)((long)param_2 + 0x1f));
  FUN_0063d520(*(undefined8 *)(param_1 + 8),(char)param_2[8]);
  FUN_0063d540(*(undefined8 *)(param_1 + 8),*(undefined1 *)((long)param_2 + 0x21));
  FUN_0063d560(*(undefined8 *)(param_1 + 8),*(undefined1 *)((long)param_2 + 0x22));
  FUN_0063d580(*(undefined8 *)(param_1 + 8),(char)param_2[9]);
  local_1 = *(undefined1 *)((long)param_2 + 0x26);
  FUN_0063e8f8(*(undefined8 *)(param_1 + 8),&local_1);
  local_1 = *(undefined1 *)((long)param_2 + 0x25);
  FUN_0063edb0(*(undefined8 *)(param_1 + 8),&local_1);
  local_1 = *(undefined1 *)((long)param_2 + 0x27);
  FUN_0063edd0(*(undefined8 *)(param_1 + 8),&local_1);
  local_1 = (undefined1)param_2[10];
  FUN_0063ee30(*(undefined8 *)(param_1 + 8),&local_1);
  FUN_0063d5d8(*(undefined8 *)(param_1 + 8),*(undefined1 *)((long)param_2 + 0x29));
  return;
}

