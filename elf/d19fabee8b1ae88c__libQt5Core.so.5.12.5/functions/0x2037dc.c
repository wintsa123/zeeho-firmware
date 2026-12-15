// 功能：功能未能确认；可见对 remove、QChar::toCaseFolded 的调用。
// rea decompile_all
// name: QString::replace
// address: 0x2037dc
// body: available
// range: 0x2037dc-0x203967 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QString::replace(QChar, QString const&, Qt::CaseSensitivity) */

QString * __thiscall QString::replace(QString *this,undefined8 param_2,long *param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  QString *pQVar3;
  long lVar4;
  uint uVar5;
  int iVar6;
  ulong uVar7;
  long lVar8;
  uint local_1000 [1024];
  
  lVar4 = *param_3;
  if (*(int *)(lVar4 + 4) == 0) {
    pQVar3 = (QString *)remove(this,param_2,param_4);
  }
  else {
    if (*(int *)(lVar4 + 4) != 1) {
      if (*(int *)(*(long *)this + 4) == 0) {
        return this;
      }
      uVar1 = (uint)param_2 & 0xffff;
      if (param_4 != 1) {
        uVar1 = QChar::toCaseFolded(uVar1);
        uVar1 = uVar1 & 0xffff;
      }
      uVar5 = 0;
LAB_00203890:
      uVar7 = 0;
      lVar8 = *(long *)this;
      lVar4 = (long)(int)uVar5 << 1;
      if (param_4 == 1) {
        do {
          iVar6 = (int)uVar7;
          if (*(int *)(lVar8 + 4) <= (int)uVar5) goto LAB_00203960;
          if (*(ushort *)(lVar8 + lVar4 + *(long *)(lVar8 + 0x10)) == uVar1) {
            local_1000[uVar7] = uVar5;
            uVar7 = (ulong)(iVar6 + 1);
          }
          uVar5 = uVar5 + 1;
          lVar4 = lVar4 + 2;
          iVar6 = (int)uVar7;
        } while (iVar6 != 0x400);
      }
      else {
        do {
          iVar6 = (int)uVar7;
          if (*(int *)(lVar8 + 4) <= (int)uVar5) goto LAB_00203960;
          uVar2 = QChar::toCaseFolded((uint)*(ushort *)(lVar8 + lVar4 + *(long *)(lVar8 + 0x10)));
          if (uVar2 == uVar1) {
            local_1000[uVar7] = uVar5;
            uVar7 = (ulong)(iVar6 + 1);
          }
          uVar5 = uVar5 + 1;
          lVar4 = lVar4 + 2;
        } while ((int)uVar7 != 0x400);
        iVar6 = 0x400;
      }
      goto LAB_002038e0;
    }
    pQVar3 = (QString *)replace(this,param_2,*(undefined2 *)(lVar4 + *(long *)(lVar4 + 0x10)));
  }
  return pQVar3;
LAB_00203960:
  if (iVar6 == 0) {
    return this;
  }
LAB_002038e0:
  lVar4 = *param_3;
  replace_helper(this,local_1000,iVar6,1,(QChar *)(lVar4 + *(long *)(lVar4 + 0x10)),
                 *(int *)(lVar4 + 4));
  if (uVar5 == 0xffffffff) {
    return this;
  }
  uVar5 = uVar5 + (*(int *)(*param_3 + 4) + -1) * iVar6;
  goto LAB_00203890;
}

