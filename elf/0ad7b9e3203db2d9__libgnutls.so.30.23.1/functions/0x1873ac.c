// 功能：功能未能确认；可见对 strlen、_gnutls_log 的调用。
// rea decompile_all
// name: FUN_001873ac
// address: 0x1873ac
// body: available
// range: 0x1873ac-0x1875cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_001873ac(char *param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  size_t sVar6;
  uint uVar7;
  uint uVar8;
  long lVar9;
  long lVar10;
  undefined2 local_8;
  undefined1 local_6;
  
  sVar6 = strlen(param_1);
  if (sVar6 < 8) {
    lVar10 = -1;
    if (2 < _gnutls_log_level) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","time.c","time2gtime",0x75);
    }
  }
  else if ((int)param_2 < 0x7b2) {
    lVar10 = 0;
  }
  else {
    local_8 = *(undefined2 *)param_1;
    local_6 = 0;
    iVar2 = atoi((char *)&local_8);
    uVar1 = iVar2 - 1;
    local_8 = *(undefined2 *)(param_1 + 2);
    iVar2 = atoi((char *)&local_8);
    local_8 = *(undefined2 *)(param_1 + 4);
    iVar3 = atoi((char *)&local_8);
    local_8 = *(undefined2 *)(param_1 + 6);
    iVar4 = atoi((char *)&local_8);
    sVar6 = strlen(param_1 + 8);
    if (sVar6 < 2) {
      iVar5 = 0;
    }
    else {
      local_8 = *(undefined2 *)(param_1 + 8);
      iVar5 = atoi((char *)&local_8);
    }
    if ((((uVar1 < 0xc) && (iVar5 < 0x3d)) && (iVar4 < 0x3c)) &&
       ((iVar2 - 1U < 0x1f && (iVar3 < 0x18)))) {
      lVar10 = 0;
      for (uVar7 = 0x7b2; param_2 != uVar7; uVar7 = uVar7 + 1) {
        if ((uVar7 & 3) == 0) {
          if (uVar7 % 100 == 0) {
            uVar8 = (uint)(uVar7 % 400 == 0);
          }
          else {
            uVar8 = 1;
          }
        }
        else {
          uVar8 = 0;
        }
        lVar10 = lVar10 + (int)(uVar8 + 0x16d);
      }
      for (lVar9 = 0; (int)lVar9 < (int)uVar1; lVar9 = lVar9 + 1) {
        lVar10 = lVar10 + (int)(&DAT_0020f398)[lVar9];
      }
      if (((1 < (int)uVar1) && ((uVar7 & 3) == 0)) && ((uVar7 % 100 != 0 || (uVar7 % 400 == 0)))) {
        lVar10 = lVar10 + 1;
      }
      lVar10 = (long)iVar5 +
               ((long)iVar4 + ((long)iVar3 + (lVar10 + iVar2 + -1) * 0x18) * 0x3c) * 0x3c;
    }
    else {
      lVar10 = -1;
    }
  }
  return lVar10;
}

