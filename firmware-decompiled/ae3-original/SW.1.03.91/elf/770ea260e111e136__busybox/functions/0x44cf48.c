// 功能：功能未能确认；可见对 sprintf、memcpy 的调用。
// rea decompile_all
// name: FUN_0044cf48
// address: 0x44cf48
// body: available
// range: 0x44cf48-0x44d0a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x44cfe0 to 0x4063b0 <EXTERNAL>::sprintf (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_0044cf48(void *param_1,byte *param_2,uint param_3)

{
  byte *pbVar1;
  char *param0;
  uint uVar2;
  void *pvVar3;
  long lVar4;
  size_t __n;
  
  __n = (size_t)(uint)(4 << (ulong)(param_3 & 0x1f));
  if (param_3 == 3) {
    __n = 0x24;
  }
  lVar4 = 0;
  do {
    if ((uint)__n <= (uint)lVar4) {
      return param_1;
    }
    pbVar1 = param_2 + lVar4;
    lVar4 = lVar4 + 1;
  } while (*pbVar1 == 0);
  pvVar3 = param_1;
  if (param_3 < 4) {
    param0 = (char *)((long)param_1 + 0x71);
    switch(param_3) {
    case 0:
      uVar2 = sprintf(param0,"%02X%02X-%02X%02X",(uint)param_2[3],(uint)param_2[2],(uint)param_2[1],
                      (uint)*param_2);
      return (void *)(ulong)uVar2;
    case 1:
      uVar2 = sprintf(param0,"%02X%02X%02X%02X%02X%02X%02X%02X",(uint)param_2[7],(uint)param_2[6],
                      (uint)param_2[5],(uint)param_2[4],(uint)param_2[3],(uint)param_2[2],
                      (uint)param_2[1],(uint)*param_2);
      pvVar3 = (void *)(ulong)uVar2;
      break;
    case 2:
      uVar2 = sprintf(param0,"%02x%02x%02x%02x-%02x%02x-%02x%02x-%02x%02x-%02x%02x%02x%02x%02x%02x",
                      (uint)*param_2,(uint)param_2[1],(uint)param_2[2],(uint)param_2[3],
                      (uint)param_2[4],(uint)param_2[5],(uint)param_2[6],(uint)param_2[7],
                      (uint)param_2[8],(uint)param_2[9],(uint)param_2[10],(uint)param_2[0xb],
                      (uint)param_2[0xc],(uint)param_2[0xd],(uint)param_2[0xe],(uint)param_2[0xf]);
      pvVar3 = (void *)(ulong)uVar2;
      break;
    case 3:
      pvVar3 = memcpy(param0,param_2,__n);
      *(undefined1 *)((long)param_1 + __n + 0x71) = 0;
    }
  }
  return pvVar3;
}

