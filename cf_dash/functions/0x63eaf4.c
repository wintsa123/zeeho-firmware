// 功能：功能未能确认；函数体调用了 FUN_0063d728、FUN_0063d748。
// rea decompile_all
// name: FUN_0063eaf4
// address: 0x63eaf4
// body: available
// range: 0x63eaf4-0x63edab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0063eaf4(long param_1,int *param_2)

{
  undefined1 local_1;
  
  FUN_0063d728(*(undefined8 *)(param_1 + 8),param_2[3] == 1);
  FUN_0063d748(*(undefined8 *)(param_1 + 8),param_2[6] == 1);
  FUN_0063d768(*(undefined8 *)(param_1 + 8),*param_2 == 1);
  FUN_0063d790(*(undefined8 *)(param_1 + 8),param_2[2] == 1);
  FUN_0063d7b0(*(undefined8 *)(param_1 + 8),param_2[5] == 1);
  FUN_0063d7d0(*(undefined8 *)(param_1 + 8),param_2[10] == 1);
  FUN_0063d838(*(undefined8 *)(param_1 + 8),param_2[0xb] == 1);
  FUN_0063d690(*(undefined8 *)(param_1 + 8),param_2[0xe] == 1);
  FUN_0063d8b0(*(undefined8 *)(param_1 + 8),param_2[0xf] == 1);
  FUN_0063d8f0(*(undefined8 *)(param_1 + 8),param_2[0x10] == 1);
  FUN_0063d950(*(undefined8 *)(param_1 + 8),param_2[0x11] == 1);
  FUN_0063d970(*(undefined8 *)(param_1 + 8),param_2[0x12] == 1);
  FUN_0063d6b0(*(undefined8 *)(param_1 + 8),param_2[0x13] == 1);
  FUN_0063e798(*(undefined8 *)(param_1 + 8),param_2[1] == 1);
  FUN_0063ddb0(*(undefined8 *)(param_1 + 8),param_2 + 0x14);
  FUN_0063ddd0(*(undefined8 *)(param_1 + 8),(long)param_2 + 0x51);
  FUN_0063ddf0(*(undefined8 *)(param_1 + 8),(long)param_2 + 0x52);
  FUN_0063de10(*(undefined8 *)(param_1 + 8),(long)param_2 + 0x53);
  FUN_0063de30(*(undefined8 *)(param_1 + 8),param_2 + 0x15);
  FUN_0063de50(*(undefined8 *)(param_1 + 8),(long)param_2 + 0x55);
  FUN_0063de70(*(undefined8 *)(param_1 + 8),(long)param_2 + 0x56);
  local_1 = param_2[0x16] == 1;
  FUN_0063de90(*(undefined8 *)(param_1 + 8),&local_1);
  FUN_0063deb0(*(undefined8 *)(param_1 + 8),param_2 + 0x17);
  local_1 = param_2[0x18] == 1;
  FUN_0063ded0(*(undefined8 *)(param_1 + 8),&local_1);
  FUN_0063def0(*(undefined8 *)(param_1 + 8),param_2 + 0x19);
  FUN_0063df10(*(undefined8 *)(param_1 + 8),(long)param_2 + 0x65);
  FUN_0063df30(*(undefined8 *)(param_1 + 8),(long)param_2 + 0x66);
  FUN_0063df50(*(undefined8 *)(param_1 + 8),(long)param_2 + 0x67);
  FUN_0063df70(*(undefined8 *)(param_1 + 8),param_2 + 0x1a);
  FUN_0063d6c8(*(undefined8 *)(param_1 + 8),(char)param_2[0x1e]);
  FUN_0063d708(*(undefined8 *)(param_1 + 8),*(undefined1 *)((long)param_2 + 0x79));
  FUN_0063d6e8(*(undefined8 *)(param_1 + 8),*(undefined1 *)((long)param_2 + 0x7b));
  FUN_0063d670(*(undefined8 *)(param_1 + 8),*(undefined1 *)((long)param_2 + 0x7a));
  FUN_0063e0b0(*(undefined8 *)(param_1 + 8),(long)param_2 + 0x69);
  FUN_0063e868(*(undefined8 *)(param_1 + 8),*(undefined1 *)((long)param_2 + 0x6a));
  local_1 = param_2[0x1b] == 1;
  FUN_0063e8b8(*(undefined8 *)(param_1 + 8),&local_1);
  local_1 = param_2[0x1c] == 1;
  FUN_0063ead8(*(undefined8 *)(param_1 + 8),&local_1);
  local_1 = param_2[0x1d] == 1;
  FUN_0063e8d8(*(undefined8 *)(param_1 + 8),&local_1);
  return;
}

