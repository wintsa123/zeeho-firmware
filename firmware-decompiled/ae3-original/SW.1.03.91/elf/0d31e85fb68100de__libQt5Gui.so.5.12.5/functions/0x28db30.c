// 功能：功能未能确认；可见对 attributes、getClusterLength 的调用。
// rea decompile_all
// name: QTextEngine::positionInLigature
// address: 0x28db30
// body: available
// range: 0x28db30-0x28dcff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTextEngine::positionInLigature(QScriptItem const*, int, QFixed, QFixed, int, bool) */

int __thiscall
QTextEngine::positionInLigature
          (QTextEngine *this,int *param_1,int param_2,int param_4,int param_5,uint param_6,
          char param_7)

{
  long lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  QCharAttributes *pQVar7;
  int local_38;
  int local_34;
  undefined1 auStack_30 [48];
  
  iVar3 = *param_1;
  local_34 = -1;
  lVar5 = *(long *)(*(long *)(this + 0x98) + 0x18) + (long)iVar3 * 2;
  if ((char)param_1[1] == '\x02' || (char)param_1[1] == '\x04') {
    if (param_2 < 1 || param_6 != 0xffffffff) {
      param_6 = param_6 - (param_4 <= param_5);
    }
    else {
      param_6 = (uint)*(ushort *)(lVar5 + (long)param_2 * 2 + -2);
    }
    lVar5 = attributes(this);
    pQVar7 = (QCharAttributes *)(lVar5 + *param_1);
    iVar3 = getClusterLength(this,(ushort *)
                                  (*(long *)(*(long *)(this + 0x98) + 0x18) + (long)*param_1 * 2),
                             pQVar7,0,param_2,param_6,&local_34);
    if (iVar3 == 0) {
      iVar3 = *param_1;
    }
    else {
      FUN_0027689c(auStack_30,*(long *)(this + 0x98) + 0x20,param_1[7],(short)param_1[2]);
      iVar4 = FUN_0029058c(auStack_30,param_6);
      iVar2 = 0;
      if (iVar3 != 0) {
        iVar2 = iVar4 / iVar3;
      }
      if (0 < iVar2) {
        if (param_4 <= param_5) {
          param_5 = param_5 - iVar4;
        }
        local_38 = param_4 - param_5;
        iVar3 = FUN_002767c0(&local_38,iVar2);
        iVar3 = iVar3 >> 6;
        if (iVar2 >> 1 < (param_4 - param_5) - iVar2 * iVar3) {
          iVar3 = iVar3 + 1;
        }
        local_34 = (iVar3 - (uint)(0 < iVar3 && param_7 != '\0')) + local_34;
        pQVar7 = pQVar7 + local_34;
        while ((local_34 < param_2 && (((byte)*pQVar7 & 1) == 0))) {
          local_34 = local_34 + 1;
          pQVar7 = pQVar7 + 1;
        }
        return local_34 + *param_1;
      }
      iVar3 = *param_1;
      param_2 = local_34;
    }
  }
  else if (param_6 != 0xffffffff) {
    lVar6 = 0;
    do {
      iVar2 = (int)lVar6;
      if (param_2 <= iVar2) break;
      lVar1 = lVar6 * 2;
      lVar6 = lVar6 + 1;
    } while (*(ushort *)(lVar5 + lVar1) != param_6);
    return iVar2 + iVar3;
  }
  return param_2 + iVar3;
}

