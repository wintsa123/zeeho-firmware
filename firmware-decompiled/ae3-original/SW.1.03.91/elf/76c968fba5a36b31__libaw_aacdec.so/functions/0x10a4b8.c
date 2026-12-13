// 功能：功能未能确认；可见对 GetBits 的调用。
// rea decompile_all
// name: FUN_0010a4b8
// address: 0x10a4b8
// body: available
// range: 0x10a4b8-0x10a53b inclusive
// range: 0x10a540-0x10a603 inclusive
// range: 0x10a608-0x10a64b inclusive
// range: 0x10a650-0x10a703 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2700277c5016091be05e656e9af3611eb288a2737584f32e62e38f31b8db4e32
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10a700 to 0x102d40 GetBits (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010a4b8(undefined8 param_1)

{
  char cVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  
  iVar10 = 0;
  iVar5 = GetBits(param_1,8);
  iVar6 = GetBits(param_1,2);
  GetBits(param_1,3);
  iVar7 = GetBits(param_1,3);
  if (0 < iVar5) {
    do {
      uVar8 = GetBits(param_1,6);
      if ((uVar8 & 0xff) == 0) {
        GetBits(param_1,1);
      }
      else {
        uVar11 = 0;
        do {
          cVar1 = GetBits(param_1,1);
          cVar2 = GetBits(param_1,1);
          cVar3 = GetBits(param_1,1);
          if (iVar7 != 1) {
            GetBits(param_1,1);
          }
          cVar4 = GetBits(param_1,2);
          if (cVar4 == '\0') {
            GetBits(param_1,1);
            if (iVar6 != 2) goto LAB_0010a5c8;
LAB_0010a61c:
            GetBits(param_1,iVar6);
            GetBits(param_1,1);
            if (cVar1 != '\x01') goto LAB_0010a5e0;
LAB_0010a640:
            GetBits(param_1,4);
          }
          else {
            if (iVar6 == 2) goto LAB_0010a61c;
LAB_0010a5c8:
            GetBits(param_1,1);
            if (cVar1 == '\x01') goto LAB_0010a640;
LAB_0010a5e0:
            GetBits(param_1,0x10);
          }
          if (cVar2 != '\x01') {
            if (cVar4 == '\0') {
              GetBits(param_1,5);
            }
            else {
              GetBits(param_1,7);
            }
          }
          if (cVar3 != '\x01') {
            GetBits(param_1,5);
          }
          uVar11 = uVar11 + 1;
        } while (uVar11 != (uVar8 & 0xff));
        iVar9 = GetBits(param_1,1);
        if (iVar9 == 1) {
          iVar9 = 0;
          do {
            iVar9 = iVar9 + 1;
            GetBits(param_1,6);
          } while (iVar9 < (int)(uVar8 & 0xff));
        }
      }
      iVar10 = iVar10 + 1;
    } while (iVar5 != iVar10);
  }
  iVar10 = GetBits(param_1,1);
  if (iVar10 == 1) {
    GetBits(param_1,5);
    GetBits(param_1,5);
    return;
  }
  return;
}

