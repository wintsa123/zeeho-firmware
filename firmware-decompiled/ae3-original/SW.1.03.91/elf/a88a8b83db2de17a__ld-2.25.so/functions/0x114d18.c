// 功能：功能未能确认；可见对 __assert_fail、SUB168 的调用。
// rea decompile_all
// name: __strtoul_internal
// address: 0x114d18
// body: available
// range: 0x114d18-0x114eb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e69f355e6641520b188f4f7a48eed7a3dde2341dfa81e98b9600782c72bb379b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x114eb4 to 0x114bc0 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long __strtoul_internal(char *param_1,undefined8 *param_2,int param_3)

{
  char cVar1;
  byte bVar2;
  ulong uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  long lVar6;
  ulong uVar7;
  uint uVar8;
  ulong uVar9;
  byte *pbVar10;
  ulong uVar11;
  int iVar12;
  int iVar13;
  
  cVar1 = *param_1;
  if (cVar1 == ' ' || cVar1 == '\t') {
    do {
      param_1 = param_1 + 1;
      cVar1 = *param_1;
    } while (cVar1 == ' ' || cVar1 == '\t');
  }
  if (cVar1 == '-') {
    pbVar10 = (byte *)(param_1 + 1);
    lVar6 = -1;
  }
  else {
    lVar6 = 1;
    pbVar10 = (byte *)(param_1 + (cVar1 == '+'));
  }
  bVar2 = *pbVar10;
  uVar8 = (uint)bVar2;
  if (9 < (byte)(bVar2 - 0x30)) {
    if (param_2 == (undefined8 *)0x0) {
      return 0;
    }
    *param_2 = pbVar10;
    return 0;
  }
  if (param_3 != 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("base == 0","dl-minimal.c",0x108,"__strtoul_internal");
  }
  iVar13 = 9;
  iVar12 = 10;
  if (bVar2 == 0x30) {
    if ((pbVar10[1] & 0xdf) == 0x58) {
      uVar8 = (uint)pbVar10[2];
      iVar12 = 0x10;
      pbVar10 = pbVar10 + 2;
    }
    else {
      iVar13 = 7;
      iVar12 = 8;
    }
  }
  uVar11 = (ulong)iVar12;
  uVar7 = 0;
  do {
    if ((uVar8 < 0x30) || (iVar13 + 0x30U < uVar8)) {
      if (iVar12 != 0x10) {
LAB_00114d7c:
        if (param_2 != (undefined8 *)0x0) {
          *param_2 = pbVar10;
        }
        return lVar6 * uVar7;
      }
      if ((uVar8 - 0x61 & 0xff) < 6) {
        uVar9 = (ulong)(int)(uVar8 - 0x57);
      }
      else {
        if (5 < (uVar8 - 0x41 & 0xff)) goto LAB_00114d7c;
        uVar9 = (ulong)(int)(uVar8 - 0x37);
      }
    }
    else {
      uVar9 = (ulong)(int)(uVar8 - 0x30);
    }
    auVar4._8_8_ = 0;
    auVar4._0_8_ = uVar7;
    auVar5._8_8_ = 0;
    auVar5._0_8_ = uVar11;
    if (SUB168(auVar4 * auVar5,8) != 0) {
LAB_00114e38:
      rtld_errno = 0x22;
      if (param_2 == (undefined8 *)0x0) {
        rtld_errno = 0x22;
        return -1;
      }
      *param_2 = pbVar10;
      return -1;
    }
    uVar3 = 0;
    if (uVar11 != 0) {
      uVar3 = 0xffffffffffffffff / uVar11;
    }
    if ((uVar3 == uVar7) && (~(uVar7 * uVar11) < uVar9)) goto LAB_00114e38;
    uVar7 = uVar9 + uVar7 * uVar11;
    pbVar10 = pbVar10 + 1;
    uVar8 = (uint)*pbVar10;
  } while( true );
}

