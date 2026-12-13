// 功能：功能未能确认；可见将 4 写入 param_1 偏移 0x304c 处的操作。
// rea decompile_all
// name: FUN_00118544
// address: 0x118544
// body: available
// range: 0x118544-0x1186c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00118544(long param_1)

{
  int iVar1;
  long lVar2;
  char *pcVar3;
  undefined4 local_1008;
  undefined4 local_1004;
  undefined1 auStack_1000 [4096];
  
  if (*(int *)(param_1 + 0x2fa0) == 0) {
    FUN_0012b2d0(param_1,
                 "---------------------------------------------------\nFormat is known to be broken. Using detection code.\n"
                );
    local_1004 = 0x10000000;
    local_1008 = *(undefined4 *)(param_1 + 0x2fc4);
    FUN_0012eaf4(param_1,600,0);
    do {
      lVar2 = FUN_0012e8bc(auStack_1000,1,0x1000,param_1);
      if (lVar2 != 0x1000) {
        iVar1 = 0;
        break;
      }
      iVar1 = FUN_0013e478(param_1,&local_1008,auStack_1000,0x1000);
    } while (iVar1 == 0);
    FUN_0012eaf4(param_1,*(undefined8 *)(param_1 + 0x3030),0);
    if (iVar1 != 0) {
      if ((iVar1 == 4) || (iVar1 == 6)) {
        FUN_0012b2d0(param_1,"wavlike_analyze : found format : 0x%X\n",iVar1);
        *(undefined4 *)(param_1 + 0x304c) = 4;
        *(uint *)(param_1 + 0x2fc8) = (*(uint *)(param_1 + 0x2fc8) & 0xffff0000) + iVar1;
        iVar1 = *(int *)(param_1 + 0x2fc4) << 2;
      }
      else {
        if (iVar1 != 3) {
          FUN_0012b2d0(param_1,"wavlike_analyze : unhandled format : 0x%X\n",iVar1);
          return;
        }
        FUN_0012b2d0(param_1,"wavlike_analyze : found format : 0x%X\n",3);
        *(undefined4 *)(param_1 + 0x304c) = 3;
        *(uint *)(param_1 + 0x2fc8) = (*(uint *)(param_1 + 0x2fc8) & 0xffff0000) + 3;
        iVar1 = *(int *)(param_1 + 0x2fc4) * 3;
      }
      *(int *)(param_1 + 0x3048) = iVar1;
      return;
    }
    pcVar3 = "wavlike_analyze : detection failed.\n";
  }
  else {
    pcVar3 = 
    "*** Error : Reading from a pipe. Can\'t analyze data section to figure out real data format.\n\n"
    ;
  }
  FUN_0012b2d0(param_1,pcVar3);
  return;
}

