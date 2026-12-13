// 功能：功能未能确认；可见将 0x10 写入 puVar1 偏移 0xc 处的操作。
// rea decompile_all
// name: FUN_002b2308
// address: 0x2b2308
// body: available
// range: 0x2b2308-0x2b2403 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002b2308(undefined8 *param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  void *__s;
  void *pvVar2;
  
  puVar1 = operator_new(0x108);
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  __s = operator_new(0x80);
  puVar1[1] = __s;
  puVar1[3] = (long)__s + 0x80;
  pvVar2 = memset(__s,0,0x80);
  puVar1[2] = (long)__s + 0x80;
  puVar1[4] = pvVar2;
  puVar1[5] = 0x80;
  puVar1[6] = 0;
  puVar1[7] = 0;
  puVar1[8] = 0;
  puVar1[9] = 0x8000000080000000;
  FUN_00357f7c();
  *(undefined1 *)((long)puVar1 + 0x99) = 1;
  *(undefined4 *)(puVar1 + 0xc) = 0x10;
  *param_1 = puVar1;
  *(undefined4 *)(puVar1 + 0xe) = 0x10000;
  puVar1[0x1a] = 0;
  puVar1[0x1b] = &QHashData::shared_null;
  puVar1[0x1c] = &QHashData::shared_null;
  puVar1[0x1d] = 0;
  puVar1[0xb] = puVar1 + 1;
  puVar1[0xd] = 0;
  puVar1[0xf] = puVar1 + 1;
  *(undefined4 *)(puVar1 + 0x10) = 0x11;
  puVar1[0x11] = 0;
  *(undefined4 *)(puVar1 + 0x12) = 0x20000;
  *(undefined1 *)(puVar1 + 0x13) = 0;
  puVar1[0x14] = param_2;
  puVar1[0x15] = 0;
  puVar1[0x16] = 0;
  puVar1[0x17] = 0;
  puVar1[0x18] = 0;
  puVar1[0x19] = 0;
  puVar1[0x1e] = 0;
  puVar1[0x1f] = 0;
  puVar1[0x20] = 0xffffffff;
  *puVar1 = &PTR_FUN_003e78f8;
  return;
}

