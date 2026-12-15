// 功能：功能未能确认；检查 uVar2 与掩码 0xffffff00 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0025d79c
// address: 0x25d79c
// body: available
// range: 0x25d79c-0x25d8d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0025d79c(uint *param_1,char *param_2,char param_3)

{
  char cVar1;
  ulong uVar2;
  uint uVar3;
  int iVar4;
  char local_9;
  char *local_8;
  
  iVar4 = 0;
  *param_1 = 0;
  do {
    if (((((param_3 == '\0') && (*param_2 == '0')) && (param_2[1] != '.')) && (param_2[1] != '\0'))
       || (((uVar2 = FUN_001ea364(param_2,&local_8,0,&local_9), local_9 == '\0' ||
            (local_8 == param_2)) || ((uVar2 & 0xffffffff00000000) != 0)))) {
      return false;
    }
    if ((*local_8 == '.') || (iVar4 == 3)) {
      if ((uVar2 & 0xffffff00) != 0) {
        return false;
      }
      uVar3 = *param_1 << 8;
LAB_0025d840:
      *param_1 = uVar3;
    }
    else {
      if (iVar4 == 2) {
        if ((uVar2 & 0xffff0000) != 0) {
          return false;
        }
        uVar3 = *param_1 << 0x10;
        goto LAB_0025d840;
      }
      if (iVar4 == 1) {
        if ((uVar2 & 0xff000000) != 0) {
          return false;
        }
        uVar3 = *param_1 << 0x18;
        goto LAB_0025d840;
      }
    }
    *param_1 = *param_1 | (uint)uVar2;
    cVar1 = *local_8;
    if (iVar4 == 3) {
      return cVar1 == '\0';
    }
    if (cVar1 == '\0') {
      return (bool)local_9;
    }
    if (cVar1 != '.') {
      return false;
    }
    iVar4 = iVar4 + 1;
    param_2 = local_8 + 1;
  } while( true );
}

