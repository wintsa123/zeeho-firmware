// 功能：功能未能确认；可见对 strncasecmp 的调用。
// rea decompile_all
// name: FUN_0028efe8
// address: 0x28efe8
// body: available
// range: 0x28efe8-0x28f2e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x28f0a4 to 0x28ee2c FUN_0028ee2c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0028efe8(byte *param_1,long param_2,char *param_3,byte *param_4,uint param_5)

{
  byte *pbVar1;
  byte bVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  ulong uVar7;
  uint uVar8;
  byte *pbVar9;
  uint uVar10;
  byte *pbVar11;
  long lVar12;
  
  if ((param_4 < (byte *)0x2) || (*param_3 != '.')) {
    iVar6 = 0;
    uVar8 = 1;
    bVar3 = false;
    pbVar11 = (byte *)0x0;
    pbVar9 = param_1;
    for (lVar12 = 0; param_2 != lVar12; lVar12 = lVar12 + 1) {
      bVar2 = *pbVar9;
      if (bVar2 == 0x2a) {
        if (lVar12 == param_2 + -1) {
          bVar4 = true;
        }
        else {
          bVar4 = pbVar9[1] == 0x2e;
        }
        if ((((pbVar11 != (byte *)0x0) || (iVar6 != 0 || bVar3)) ||
            (((param_5 & 4) != 0 && (!bVar4 || ((uVar8 ^ 0xffffffff) & 1) != 0)))) ||
           ((uVar8 & 1) == 0 && !bVar4)) goto LAB_0028f078;
        uVar8 = uVar8 & 0xfffffffe;
        iVar6 = 0;
        pbVar11 = pbVar9;
      }
      else if (((byte)((bVar2 & 0xdf) + 0xbf) < 0x1a) || ((byte)(bVar2 - 0x30) < 10)) {
        if (((uVar8 & 1) != 0) &&
           ((3 < (ulong)(param_2 - lVar12) &&
            (iVar5 = strncasecmp((char *)pbVar9,"xn--",4), iVar5 == 0)))) {
          bVar3 = true;
        }
        uVar8 = 0;
      }
      else if (bVar2 == 0x2e) {
        if (uVar8 != 0) goto LAB_0028f078;
        iVar6 = iVar6 + 1;
        uVar8 = 1;
        bVar3 = false;
      }
      else {
        if ((bVar2 != 0x2d) || ((uVar8 & 1) != 0)) goto LAB_0028f078;
        uVar8 = uVar8 | 4;
      }
      pbVar9 = pbVar9 + 1;
    }
    if (((uVar8 == 0) && (1 < iVar6)) && (pbVar11 != (byte *)0x0)) {
      lVar12 = (long)pbVar11 - (long)param_1;
      pbVar9 = param_1 + (param_2 - (long)pbVar11) + -1;
      uVar8 = 0;
      if ((pbVar9 + lVar12 <= param_4) &&
         (iVar6 = FUN_0028ee2c(param_1,lVar12,param_3,lVar12,param_5), iVar6 != 0)) {
        pbVar1 = (byte *)(param_3 + ((long)param_4 - (long)pbVar9));
        iVar6 = FUN_0028ee2c(pbVar1,pbVar9,pbVar11 + 1,pbVar9,param_5);
        if (iVar6 != 0) {
          pbVar9 = (byte *)(param_3 + lVar12);
          if ((lVar12 == 0) && (pbVar11[1] == 0x2e)) {
            if (pbVar9 == pbVar1) goto LAB_0028f274;
            uVar10 = param_5 >> 3 & 1;
            bVar2 = 1;
          }
          else {
            bVar2 = 0;
            uVar10 = 0;
          }
          if ((!(bool)((byte *)0x3 < param_4 & (bVar2 ^ 1))) ||
             (iVar6 = strncasecmp(param_3,"xn--",4), iVar6 != 0)) {
            if ((pbVar1 != pbVar9 + 1) || (param_3[lVar12] != '*')) {
              for (; pbVar1 != pbVar9; pbVar9 = pbVar9 + 1) {
                bVar2 = *pbVar9;
                if (((0x19 < (byte)((bVar2 & 0xdf) + 0xbf) && 9 < (byte)(bVar2 - 0x30)) &&
                    (bVar2 != 0x2d)) && ((uVar10 == 0 || (bVar2 != 0x2e)))) goto LAB_0028f274;
              }
            }
            uVar8 = 1;
          }
        }
      }
LAB_0028f274:
      return (ulong)uVar8;
    }
  }
LAB_0028f078:
  uVar7 = FUN_0028ee2c(param_1,param_2,param_3,param_4,param_5);
  return uVar7;
}

