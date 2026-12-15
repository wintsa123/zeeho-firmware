// 功能：功能未能确认；可见对 access、__errno_location 的调用。
// rea decompile_all
// name: FUN_00409154
// address: 0x409154
// body: available
// range: 0x409154-0x4092ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1eb0561057cc503513f800eb6882aa820031207a5efe2e35fde4ce5e278ff1a7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00409154(char *param_1)

{
  int iVar1;
  undefined8 uVar2;
  int *piVar3;
  char *pcVar4;
  undefined1 auStack_88 [16];
  uint local_78;
  char *local_8;
  
  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
    FUN_004064dc("ERROR",0,"Empty exec command");
    uVar2 = 0xffffffff;
  }
  else {
    local_8 = (char *)FUN_00409034(param_1);
    if ((local_8 == (char *)0x0) || (*local_8 == '\0')) {
      FUN_004064dc("ERROR",0,"Failed to extract exec path from cmd: %s",param_1);
      uVar2 = 0xffffffff;
    }
    else {
      iVar1 = FUN_00409458(local_8,auStack_88);
      if (iVar1 == 0) {
        if ((local_78 & 0xf000) == 0x8000) {
          iVar1 = access(local_8,1);
          if (iVar1 == 0) {
            uVar2 = 0;
          }
          else {
            piVar3 = __errno_location();
            pcVar4 = strerror(*piVar3);
            FUN_004064dc("ERROR",0,"No execute permission for: %s (err: %s)",local_8,pcVar4);
            uVar2 = 0xffffffff;
          }
        }
        else {
          FUN_004064dc("ERROR",0,"Not a regular file: %s",local_8);
          uVar2 = 0xffffffff;
        }
      }
      else {
        piVar3 = __errno_location();
        pcVar4 = strerror(*piVar3);
        FUN_004064dc("ERROR",0,"Exec file not found: %s (err: %s)",local_8,pcVar4);
        uVar2 = 0xffffffff;
      }
    }
  }
  return uVar2;
}

