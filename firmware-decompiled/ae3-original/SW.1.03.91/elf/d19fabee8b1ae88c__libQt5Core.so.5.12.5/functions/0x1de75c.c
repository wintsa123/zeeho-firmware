// 功能：功能未能确认；可见对 operator_new__、operator_delete__ 的调用。
// rea decompile_all
// name: QHashData::rehash
// address: 0x1de75c
// body: available
// range: 0x1de75c-0x1de927 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1de910 to 0x18beb0 <EXTERNAL>::operator.delete[] (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QHashData::rehash(int) */

void __thiscall QHashData::rehash(QHashData *this,int param_1)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  void *pvVar4;
  uint uVar5;
  QHashData *pQVar6;
  long lVar7;
  QHashData *pQVar8;
  int iVar9;
  QHashData *pQVar10;
  QHashData *pQVar11;
  void *pvVar12;
  
  if (param_1 < 0) {
    uVar5 = 0;
    for (iVar9 = -param_1; iVar9 != 1; iVar9 = iVar9 >> 1) {
      uVar5 = uVar5 + 1;
    }
    if ((int)uVar5 < 0x20) {
      if ((int)((1 << (ulong)(uVar5 & 0x1f)) + (uint)(byte)(&DAT_00361880)[(int)uVar5]) < -param_1)
      {
        uVar5 = uVar5 + 1;
      }
      if ((int)uVar5 < 4) {
        uVar5 = 4;
      }
    }
    else {
      uVar5 = 0x1f;
    }
    *(short *)(this + 0x1c) = (short)uVar5;
    lVar7 = (long)(int)uVar5;
    do {
      pbVar1 = &DAT_00361880 + lVar7;
      param_1 = (int)lVar7;
      lVar7 = lVar7 + 1;
    } while ((int)((uint)*pbVar1 + (1 << (ulong)(param_1 & 0x1f))) < *(int *)(this + 0x14) >> 1);
  }
  else if (param_1 < 4) {
    param_1 = 4;
  }
  if (*(short *)(this + 0x1e) != param_1) {
    iVar9 = *(int *)(this + 0x20);
    pvVar12 = *(void **)(this + 8);
    uVar5 = (1 << (ulong)(param_1 & 0x1f)) + (uint)(byte)(&DAT_00361880)[param_1];
    if ((ulong)(long)(int)uVar5 < 0x1000000000000000) {
      pvVar4 = operator_new__((long)(int)uVar5 << 3);
      *(void **)(this + 8) = pvVar4;
      *(short *)(this + 0x1e) = (short)param_1;
      *(uint *)(this + 0x20) = uVar5;
      for (lVar7 = 0; (int)lVar7 < (int)uVar5; lVar7 = lVar7 + 1) {
        *(QHashData **)((long)pvVar4 + lVar7 * 8) = this;
      }
    }
    else {
      pvVar4 = (void *)__cxa_throw_bad_array_new_length();
    }
    for (lVar7 = 0; (int)lVar7 < iVar9; lVar7 = lVar7 + 1) {
      pQVar8 = *(QHashData **)((long)pvVar12 + lVar7 * 8);
      while (pQVar8 != this) {
        uVar2 = *(uint *)(pQVar8 + 8);
        pQVar11 = pQVar8;
        while ((pQVar10 = *(QHashData **)pQVar11, pQVar10 != this &&
               (*(uint *)(pQVar10 + 8) == uVar2))) {
          pQVar11 = pQVar10;
        }
        uVar3 = 0;
        if (uVar5 != 0) {
          uVar3 = uVar2 / uVar5;
        }
        for (pQVar6 = (QHashData *)((long)pvVar4 + (ulong)(uVar2 - uVar3 * uVar5) * 8);
            *(QHashData **)pQVar6 != this; pQVar6 = *(QHashData **)pQVar6) {
        }
        *(QHashData **)pQVar11 = this;
        *(QHashData **)pQVar6 = pQVar8;
        pQVar8 = pQVar10;
      }
    }
    if (pvVar12 != (void *)0x0) {
      operator_delete__(pvVar12);
      return;
    }
  }
  return;
}

