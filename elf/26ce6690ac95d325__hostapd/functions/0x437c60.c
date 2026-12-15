// 功能：功能未能确认；可见对 strchr、__isoc99_sscanf 的调用。
// rea decompile_all
// name: FUN_00437c60
// address: 0x437c60
// body: available
// range: 0x437c60-0x437d5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00437c60(long param_1,char *param_2)

{
  long lVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  undefined8 uVar5;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined1 auStack_58 [8];
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [64];
  
  local_60 = 0;
  uStack_5c = 0;
  iVar2 = FUN_00426a44(param_2,auStack_58);
  if ((iVar2 == 0) && (pcVar3 = strchr(param_2,0x20), pcVar3 != (char *)0x0)) {
    iVar2 = FUN_00426bcc(pcVar3 + 1,auStack_50,0x10);
    if ((-1 < iVar2) && (pcVar3 = strchr(pcVar3 + 1,0x20), pcVar3 != (char *)0x0)) {
      pcVar3 = pcVar3 + 1;
      pcVar4 = strchr(pcVar3,0x20);
      if ((((pcVar4 != (char *)0x0) &&
           (lVar1 = ((long)pcVar4 - (long)pcVar3) / 2, lVar1 - 0x20U < 0x21)) &&
          (iVar2 = FUN_00426bcc(pcVar3,auStack_40,lVar1), -1 < iVar2)) &&
         (iVar2 = __isoc99_sscanf(pcVar4 + 1,"%d %d",&uStack_5c,&local_60), iVar2 == 2)) {
        uVar5 = FUN_0041f1e0(*(undefined8 *)(param_1 + 0x988),auStack_58,auStack_40,lVar1,auStack_50
                             ,uStack_5c,local_60);
        return uVar5;
      }
    }
  }
  return 0xffffffff;
}

