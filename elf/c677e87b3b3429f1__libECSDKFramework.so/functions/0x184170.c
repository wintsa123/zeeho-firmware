// 功能：功能未能确认；可见对 readToken、_M_destroy_data_aux 的调用。
// rea decompile_all
// name: Json::OurReader::recoverFromError
// address: 0x184170
// body: available
// range: 0x184170-0x1844b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::OurReader::recoverFromError(Json::OurReader::TokenType) */

undefined8 __thiscall Json::OurReader::recoverFromError(OurReader *this,int param_2)

{
  deque<Json::OurReader::ErrorInfo,std::allocator<Json::OurReader::ErrorInfo>> *pdVar1;
  ulong uVar2;
  ulong uVar3;
  long *plVar4;
  char cVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  long *plVar10;
  long lVar11;
  long local_88;
  long local_70;
  int local_58 [6];
  long local_40;
  long local_38;
  long local_30;
  long *plStack_28;
  long local_20;
  long lStack_18;
  undefined8 local_10;
  long lStack_8;
  
  pdVar1 = (deque<Json::OurReader::ErrorInfo,std::allocator<Json::OurReader::ErrorInfo>> *)
           (this + 0x50);
  uVar2 = ((*(long *)(this + 0x98) - *(long *)(this + 0x78) & 0xfffffffffffffff8U) - 8) +
          (*(long *)(this + 0x80) - *(long *)(this + 0x88) >> 6) +
          (*(long *)(this + 0x70) - *(long *)(this + 0x60) >> 6);
LAB_00184200:
  do {
    cVar5 = readToken(this,(Token *)local_58);
    if (cVar5 == '\0') {
      lVar9 = *(long *)(this + 0x70);
      plVar10 = *(long **)(this + 0x78);
      local_88 = *(long *)(this + 0x60);
      uVar3 = ((*(long *)(this + 0x98) - (long)plVar10 & 0xfffffffffffffff8U) - 8) +
              (*(long *)(this + 0x80) - *(long *)(this + 0x88) >> 6) + (lVar9 - local_88 >> 6);
      if (uVar3 < uVar2) {
        if (uVar2 - uVar3 != 0) {
          FUN_00184050(pdVar1,uVar2 - uVar3);
          if (local_58[0] == 0 || local_58[0] == param_2) break;
          goto LAB_00184200;
        }
      }
      else if (uVar2 < uVar3) {
        local_70 = *(long *)(this + 0x68);
        uVar3 = uVar2 + (local_88 - local_70 >> 6);
        if ((long)uVar3 < 0) {
          uVar8 = ~(~uVar3 >> 3);
LAB_001842ec:
          plVar10 = plVar10 + uVar8;
          local_70 = *plVar10;
          lVar9 = local_70 + 0x200;
          local_88 = local_70 + (uVar3 + uVar8 * -8) * 0x40;
        }
        else {
          uVar8 = (long)uVar3 >> 3;
          if (7 < (long)uVar3) goto LAB_001842ec;
          local_88 = local_88 + uVar2 * 0x40;
        }
        local_38 = local_70;
        local_10 = *(undefined8 *)(this + 0x90);
        local_40 = local_88;
        local_30 = lVar9;
        plStack_28 = plVar10;
        local_20 = *(long *)(this + 0x80);
        lStack_18 = *(long *)(this + 0x88);
        lStack_8 = *(long *)(this + 0x98);
        std::deque<Json::OurReader::ErrorInfo,std::allocator<Json::OurReader::ErrorInfo>>::
        _M_destroy_data_aux(pdVar1,&local_40,&local_20);
        lVar6 = *(long *)(this + 0x98);
        plVar4 = plVar10;
        while (plVar4 = plVar4 + 1, plVar4 < (long *)(lVar6 + 8U)) {
          operator_delete((void *)*plVar4);
        }
        *(long *)(this + 0x88) = local_70;
        *(long *)(this + 0x80) = local_88;
        *(long **)(this + 0x98) = plVar10;
        *(long *)(this + 0x90) = lVar9;
      }
    }
  } while (local_58[0] != 0 && local_58[0] != param_2);
  lVar9 = *(long *)(this + 0x70);
  plVar10 = *(long **)(this + 0x78);
  lVar6 = *(long *)(this + 0x60);
  uVar3 = ((*(long *)(this + 0x98) - (long)plVar10 & 0xfffffffffffffff8U) - 8) +
          (*(long *)(this + 0x80) - *(long *)(this + 0x88) >> 6) + (lVar9 - lVar6 >> 6);
  if (uVar3 < uVar2) {
    if (uVar2 - uVar3 == 0) {
      return 0;
    }
    FUN_00184050(pdVar1,uVar2 - uVar3);
    return 0;
  }
  if (uVar3 <= uVar2) {
    return 0;
  }
  lVar11 = *(long *)(this + 0x68);
  uVar3 = uVar2 + (lVar6 - lVar11 >> 6);
  if ((long)uVar3 < 0) {
    uVar8 = ~(~uVar3 >> 3);
  }
  else {
    uVar8 = (long)uVar3 >> 3;
    if ((long)uVar3 < 8) {
      lVar6 = lVar6 + uVar2 * 0x40;
      goto LAB_001843cc;
    }
  }
  plVar10 = plVar10 + uVar8;
  lVar11 = *plVar10;
  lVar9 = lVar11 + 0x200;
  lVar6 = lVar11 + (uVar3 + uVar8 * -8) * 0x40;
LAB_001843cc:
  local_10 = *(undefined8 *)(this + 0x90);
  local_40 = lVar6;
  local_38 = lVar11;
  local_30 = lVar9;
  plStack_28 = plVar10;
  local_20 = *(long *)(this + 0x80);
  lStack_18 = *(long *)(this + 0x88);
  lStack_8 = *(long *)(this + 0x98);
  std::deque<Json::OurReader::ErrorInfo,std::allocator<Json::OurReader::ErrorInfo>>::
  _M_destroy_data_aux(pdVar1,&local_40,&local_20);
  lVar7 = *(long *)(this + 0x98);
  plVar4 = plVar10;
  while (plVar4 = plVar4 + 1, plVar4 < (long *)(lVar7 + 8U)) {
    operator_delete((void *)*plVar4);
  }
  *(long *)(this + 0x88) = lVar11;
  *(long *)(this + 0x80) = lVar6;
  *(long **)(this + 0x98) = plVar10;
  *(long *)(this + 0x90) = lVar9;
  return 0;
}

