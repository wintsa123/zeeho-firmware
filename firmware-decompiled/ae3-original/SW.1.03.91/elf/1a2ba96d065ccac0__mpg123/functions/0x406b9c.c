// 功能：功能未能确认；可见对 memset 的调用。
// rea decompile_all
// name: FUN_00406b9c
// address: 0x406b9c
// body: available
// range: 0x406b9c-0x406ce3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2a8dcc852ef038326d2915a3bf063bac5539c91c25cd8bbdf26a10486e3327f2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00406b9c(long param_1,undefined8 param_2)

{
  char *pcVar1;
  long lVar2;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined6 local_70;
  undefined2 uStack_6a;
  undefined6 uStack_68;
  undefined8 local_62;
  undefined8 uStack_5a;
  undefined6 local_52;
  undefined2 uStack_4c;
  undefined6 uStack_4a;
  undefined8 local_44;
  undefined8 uStack_3c;
  undefined6 local_34;
  undefined2 uStack_2e;
  undefined6 uStack_2c;
  undefined4 local_26;
  undefined8 local_22;
  undefined8 uStack_1a;
  undefined6 local_12;
  undefined2 uStack_c;
  undefined6 uStack_a;
  undefined1 local_4;
  
  memset((void *)((long)&local_80 + 1),0,0x7c);
  local_70 = (undefined6)*(undefined8 *)(param_1 + 0x13);
  local_80 = *(undefined8 *)(param_1 + 3);
  uStack_78 = *(undefined8 *)(param_1 + 0xb);
  uStack_6a = (undefined2)*(undefined8 *)(param_1 + 0x19);
  uStack_68 = (undefined6)((ulong)*(undefined8 *)(param_1 + 0x19) >> 0x10);
  local_62 = *(undefined8 *)(param_1 + 0x21);
  uStack_5a = *(undefined8 *)(param_1 + 0x29);
  local_52 = (undefined6)*(undefined8 *)(param_1 + 0x31);
  lVar2 = 0;
  uStack_4c = (undefined2)*(undefined8 *)(param_1 + 0x37);
  uStack_4a = (undefined6)((ulong)*(undefined8 *)(param_1 + 0x37) >> 0x10);
  local_44 = *(undefined8 *)(param_1 + 0x3f);
  uStack_3c = *(undefined8 *)(param_1 + 0x47);
  local_34 = (undefined6)*(undefined8 *)(param_1 + 0x4f);
  uStack_2e = (undefined2)*(undefined8 *)(param_1 + 0x55);
  uStack_2c = (undefined6)((ulong)*(undefined8 *)(param_1 + 0x55) >> 0x10);
  local_22 = *(undefined8 *)(param_1 + 0x61);
  uStack_1a = *(undefined8 *)(param_1 + 0x69);
  local_12 = (undefined6)*(undefined8 *)(param_1 + 0x71);
  local_26 = *(undefined4 *)(param_1 + 0x5d);
  uStack_c = (undefined2)*(undefined8 *)(param_1 + 0x77);
  uStack_a = (undefined6)((ulong)*(undefined8 *)(param_1 + 0x77) >> 0x10);
  do {
    if (*(char *)((long)&local_80 + lVar2) == '\0') {
      *(undefined1 *)((long)&local_80 + lVar2) = 0x20;
    }
    lVar2 = lVar2 + 1;
  } while (lVar2 != 0x7c);
  local_4 = 0;
  if (*(byte *)(param_1 + 0x7f) < 0x94) {
    pcVar1 = (&PTR_s_Blues_00425668)[(int)(uint)*(byte *)(param_1 + 0x7f)];
  }
  else {
    pcVar1 = "Unknown";
  }
  FUN_00406af8("%s ID3:%s%s",param_2,&local_80,pcVar1);
  FUN_00406af8("%s ID3.genre:%i",param_2,*(undefined1 *)(param_1 + 0x7f));
  if ((*(char *)(param_1 + 0x7d) == '\0') && (*(char *)(param_1 + 0x7e) != '\0')) {
    FUN_00406af8("%s ID3.track:%i",param_2);
  }
  return;
}

