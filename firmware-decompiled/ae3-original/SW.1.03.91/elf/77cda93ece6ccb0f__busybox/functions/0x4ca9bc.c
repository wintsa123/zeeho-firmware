// 功能：功能未能确认；检查条件 param_2 == 8。
// rea decompile_all
// name: FUN_004ca9bc
// address: 0x4ca9bc
// body: available
// range: 0x4ca9bc-0x4caaf7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004ca9bc(int param_1,int param_2,long param_3,long param_4,long param_5)

{
  short *psVar1;
  undefined8 uVar2;
  undefined2 local_190 [4];
  undefined1 auStack_188 [36];
  undefined1 auStack_164 [32];
  undefined1 auStack_144 [268];
  undefined8 local_38;
  
  FUN_004ca87c();
  thunk_FUN_0046db08();
  do {
    psVar1 = (short *)thunk_FUN_0048ec18();
    if (psVar1 == (short *)0x0) {
      if (param_2 == 8) {
        thunk_FUN_0046dd10();
        return;
      }
      FUN_004ca8bc(param_1,param_2,param_3,param_4,param_5);
      return;
    }
  } while (((*(int *)(psVar1 + 2) != param_1) || ((char)psVar1[0x14] == '\0')) ||
          (3 < ((int)*psVar1 - 5U & 0xffff)));
  if (param_2 <= *psVar1) {
    FUN_00401980(psVar1 + 0x26,0,0x100);
  }
  FUN_00401d00(local_190,psVar1,400);
  local_190[0] = (undefined2)param_2;
  if (param_3 != 0) {
    uVar2 = FUN_004a4e94(param_3);
    FUN_004ca088(auStack_188,uVar2,0x20);
  }
  if (param_4 != 0) {
    FUN_004ca088(auStack_164,param_4,0x20);
  }
  if (param_5 != 0) {
    FUN_004ca088(auStack_144,param_5,0x100);
  }
  local_38 = FUN_0043c3e8(0);
  thunk_FUN_0046dc58(local_190);
  thunk_FUN_0046dd10();
  thunk_FUN_0048ec68("/var/log/wtmp",local_190);
  return;
}

