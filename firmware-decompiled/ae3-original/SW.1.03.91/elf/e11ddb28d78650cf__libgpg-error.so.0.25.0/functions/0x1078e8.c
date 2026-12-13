// 功能：功能未能确认；可见对 fflush、fileno 的调用。
// rea decompile_all
// name: FUN_001078e8
// address: 0x1078e8
// body: available
// range: 0x1078e8-0x107a0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 568058dcd6b36825a882a85f4d0aa9527305b5978e41cef3ec813634f57e7293
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001078e8(FILE *param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  bool bVar3;
  undefined8 *puVar4;
  code *local_60;
  code *pcStack_58;
  code *local_50;
  code *pcStack_48;
  undefined8 local_40;
  undefined4 local_24;
  undefined1 auStack_20 [4];
  uint local_1c;
  undefined8 local_18;
  undefined4 local_10 [2];
  int local_8;
  
  local_18 = 0;
  iVar1 = FUN_00105f28(param_2,&local_24,&local_1c,auStack_20);
  if (iVar1 == 0) {
    if ((local_1c >> 1 & 1) == 0) {
      if (param_1 != (FILE *)0x0) {
        fflush(param_1);
      }
      puVar4 = (undefined8 *)FUN_0010549c(0x10);
      if (puVar4 != (undefined8 *)0x0) {
        *puVar4 = param_1;
        *(undefined4 *)(puVar4 + 1) = param_3;
        local_10[0] = 1;
        if (param_1 == (FILE *)0x0) {
          local_8 = -1;
        }
        else {
          local_8 = fileno(param_1);
        }
        local_60 = FUN_001067a4;
        pcStack_58 = FUN_00106728;
        local_50 = FUN_00106b00;
        pcStack_48 = FUN_001066c0;
        local_40 = 0;
        bVar3 = true;
        iVar1 = FUN_001075b0(&local_18,puVar4,local_10,3,&local_60,local_24,local_1c,param_4);
        goto LAB_001079cc;
      }
    }
    else {
      piVar2 = __errno_location();
      puVar4 = (undefined8 *)0x0;
      *piVar2 = 0x16;
    }
    iVar1 = -1;
    bVar3 = false;
  }
  else {
    puVar4 = (undefined8 *)0x0;
    bVar3 = false;
  }
LAB_001079cc:
  if (iVar1 == 0) {
    bVar3 = false;
  }
  if (bVar3) {
    FUN_001066c0(puVar4);
  }
  return local_18;
}

