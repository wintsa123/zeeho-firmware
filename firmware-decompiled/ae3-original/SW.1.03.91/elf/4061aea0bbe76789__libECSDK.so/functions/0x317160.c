// 功能：功能未能确认；可见对 std::__throw_out_of_range_fmt、UnescapeText_abi_cxx11_ 的调用。
// rea decompile_all
// name: ECSDK_MARKUP::CMarkup::x_GetData[abi:cxx11]
// address: 0x317160
// body: available
// range: 0x317160-0x3177cf inclusive
// range: 0x317830-0x317843 inclusive
// range: 0x31787c-0x31788f inclusive
// range: 0x317898-0x3178bb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x31775c to 0x1e5450 std::__throw_out_of_range_fmt (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3177cc to 0x1e5450 std::__throw_out_of_range_fmt (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x31788c to 0x1e5450 std::__throw_out_of_range_fmt (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3178b8 to 0x1e5450 std::__throw_out_of_range_fmt (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* ECSDK_MARKUP::CMarkup::x_GetData[abi:cxx11](int) */

void ECSDK_MARKUP::CMarkup::x_GetData_abi_cxx11_(int param_1)

{
  char *__s;
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  char cVar7;
  uint uVar8;
  long *plVar9;
  char *pcVar10;
  int *piVar11;
  int iVar12;
  ulong in_x1;
  long lVar13;
  ulong uVar14;
  ulong uVar15;
  uint *puVar16;
  undefined8 *in_x8;
  long lVar17;
  long lVar18;
  long lVar19;
  undefined1 *local_a0;
  undefined8 local_98;
  undefined1 local_90;
  undefined7 uStack_8f;
  undefined8 uStack_88;
  char *local_80;
  ulong uStack_78;
  char acStack_70 [16];
  undefined8 local_60;
  int local_58;
  long local_50;
  undefined4 local_48;
  long local_38;
  int local_30;
  int iStack_2c;
  uint local_28;
  undefined1 *local_20;
  undefined8 local_18;
  undefined1 local_10 [16];
  
  plVar9 = (long *)(ulong)(uint)param_1;
  iVar12 = (int)in_x1;
  if ((*(int *)((long)plVar9 + 0x44) == iVar12) && (*(int *)((long)plVar9 + 0x5c) != 0)) {
    iVar6 = *(int *)((long)plVar9 + 0x54);
    iVar12 = (int)plVar9[0xb];
    if (iVar6 == 0x20) {
      iVar12 = iVar12 + 4;
LAB_003176cc:
      uVar14 = (ulong)iVar12;
      if ((ulong)plVar9[1] < uVar14) {
LAB_0031773c:
                    /* WARNING: Subroutine does not return */
        std::__throw_out_of_range_fmt
                  ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::substr");
      }
    }
    else {
      if (iVar6 == 0x10) {
        iVar12 = iVar12 + 2;
        goto LAB_003176cc;
      }
      if (iVar6 == 8) {
        iVar12 = iVar12 + 9;
        goto LAB_003176cc;
      }
      if (iVar6 == 2) {
        UnescapeText_abi_cxx11_
                  ((CMarkup *)(*plVar9 + (long)iVar12),*(int *)((long)plVar9 + 0x5c),
                   (int)plVar9[0xc]);
        return;
      }
      if (iVar6 != 0x80) {
        if ((ulong)plVar9[1] < (ulong)(long)iVar12) goto LAB_0031773c;
        *in_x8 = in_x8 + 2;
        if ((ulong)(long)iVar12 <= (ulong)plVar9[1]) {
          FUN_0030b5f0();
          return;
        }
        goto LAB_00317898;
      }
      uVar14 = (ulong)(iVar12 + 2);
      if ((ulong)plVar9[1] < uVar14) goto LAB_0031773c;
    }
    *in_x8 = in_x8 + 2;
    if (uVar14 <= (ulong)plVar9[1]) {
      FUN_0030b5f0();
      return;
    }
LAB_00317898:
                    /* WARNING: Subroutine does not return */
    std::__throw_out_of_range_fmt
              ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::basic_string"
              );
  }
  local_a0 = &local_90;
  local_98 = 0;
  local_90 = 0;
  if (iVar12 == 0) {
LAB_003172a8:
    *in_x8 = in_x8 + 2;
  }
  else {
    lVar19 = (in_x1 & 0xffff) * 0x20;
    lVar18 = *(long *)(*(long *)plVar9[0xf] + (long)(iVar12 >> 0x10) * 8);
    puVar1 = (undefined4 *)(lVar18 + lVar19);
    uVar8 = puVar1[2] & 0x3fffff;
    if (puVar1[1] == uVar8) goto LAB_003172a8;
    uVar3 = (uint)(*(ushort *)((long)puVar1 + 10) >> 6);
    iVar12 = uVar8 + *(int *)(lVar18 + lVar19);
    local_58 = iVar12;
    if (uVar3 == 1) {
      lVar13 = plVar9[0xd];
      local_60 = 0xffffffff00000000;
      local_48 = (undefined4)plVar9[0xc];
      local_10[0] = 0;
      local_50 = *plVar9;
      local_20 = local_10;
      local_18 = 0;
      *(undefined4 *)(lVar13 + 0xf8) = *(undefined4 *)(lVar18 + lVar19);
      local_38 = lVar13;
      do {
        while( true ) {
          *(undefined4 *)(lVar13 + 0xfc) = 0;
                    /* try { // try from 003173b4 to 003173ff has its CatchHandler @ 003177d0 */
          TokenPos::ParseNode((TokenPos *)&local_60,(NodePos *)&local_30);
          lVar13 = plVar9[0xd];
          if (*(int *)(lVar13 + 0xfc) != 0) {
            *puVar1 = 0;
          }
          if (local_30 != 2) break;
                    /* try { // try from 0031757c to 0031757f has its CatchHandler @ 003177d0 */
          UnescapeText_abi_cxx11_
                    ((CMarkup *)&local_80,local_50 + iStack_2c,local_28,(int)plVar9[0xc]);
                    /* try { // try from 00317588 to 0031758b has its CatchHandler @ 00317810 */
          std::__cxx11::string::_M_append((string *)&local_a0,local_80,uStack_78);
LAB_0031758c:
          if (local_80 != acStack_70) {
            operator_delete(local_80);
          }
          lVar13 = plVar9[0xd];
        }
        if (local_30 == 8) {
          uVar14 = (ulong)(iStack_2c + 9);
          if ((ulong)plVar9[1] < uVar14) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 003177cc to 003177cf has its CatchHandler @ 003177d0 */
            std::__throw_out_of_range_fmt
                      ("%s: __pos (which is %zu) > this->size() (which is %zu)",
                       "basic_string::substr",uVar14);
          }
          uVar15 = plVar9[1] - uVar14;
          if ((ulong)(long)(int)(local_28 - 0xc) < uVar15) {
            uVar15 = (long)(int)(local_28 - 0xc);
          }
          local_80 = acStack_70;
                    /* try { // try from 003175e4 to 003175e7 has its CatchHandler @ 003177d0 */
          FUN_0030b5f0((CMarkup *)&local_80,*plVar9 + uVar14,*plVar9 + uVar14 + uVar15);
                    /* try { // try from 003175f0 to 003175f3 has its CatchHandler @ 003178bc */
          std::__cxx11::string::_M_append((string *)&local_a0,local_80,uStack_78);
          goto LAB_0031758c;
        }
        if (local_30 == 1) {
          local_98 = 0;
          *local_a0 = 0;
          goto LAB_003174dc;
        }
      } while (local_30 != 0);
      cVar7 = TokenPos::Match((TokenPos *)&local_60,
                              *(undefined8 *)
                               (*(long *)(lVar13 + 0x88) + (long)*(int *)(lVar13 + 0x78) * 0x40));
      if (cVar7 == '\0') {
                    /* try { // try from 00317784 to 00317787 has its CatchHandler @ 003177d0 */
        std::__cxx11::string::erase((string *)&local_a0,0,0xffffffffffffffff);
      }
      else {
        *(ushort *)((long)puVar1 + 10) =
             *(ushort *)((long)puVar1 + 10) & 0x3f | (ushort)((local_28 & 0x3ff) << 6);
        lVar13 = plVar9[0xd];
        uVar8 = *(uint *)(lVar13 + 0x78);
        uVar14 = (ulong)uVar8;
        lVar17 = *(long *)(lVar13 + 0x88);
        uVar3 = *(uint *)(lVar13 + 0x80);
        puVar1[1] = (local_28 + iStack_2c) - *(int *)(lVar18 + lVar19);
        if (uVar3 != uVar8) {
          uVar8 = *(uint *)(lVar13 + 0x90);
          *(uint *)(lVar13 + 0x78) = uVar3;
          if (uVar8 != 0) {
            uVar15 = -(ulong)(uVar8 >> 0x1f) & 0xffffffc000000000 | (ulong)uVar8 << 6;
            lVar19 = lVar17 + uVar15;
            uVar4 = *(uint *)(lVar19 + 0x28);
            uVar14 = (ulong)uVar4;
            if (uVar4 == uVar3) {
              piVar11 = (int *)(lVar19 + 0x34);
              puVar16 = (uint *)(lVar17 + (uVar15 - 0x18));
              do {
                uVar8 = uVar8 - 1;
                iVar12 = *piVar11;
                if (iVar12 != -1) {
                  uVar3 = piVar11[1];
                  uVar2 = piVar11[2];
                  if (uVar3 != 0) {
                    *(uint *)(lVar17 + (-(ulong)(uVar3 >> 0x1f) & 0xffffffc000000000 |
                                       (ulong)uVar3 << 6) + 0x3c) = uVar2;
                  }
                  if (uVar2 == 0) {
                    *(uint *)(lVar13 + (long)iVar12 * 4 + 0x98) = uVar3;
                  }
                  else {
                    *(uint *)(lVar17 + (-(ulong)(uVar2 >> 0x1f) & 0xffffffc000000000 |
                                       (ulong)uVar2 << 6) + 0x38) = uVar3;
                  }
                }
                *(uint *)(lVar13 + 0x90) = uVar8;
                if (uVar8 == 0) break;
                uVar3 = *puVar16;
                piVar11 = piVar11 + -0x10;
                puVar16 = puVar16 + -0x10;
              } while (uVar4 == uVar3);
              goto LAB_003174c4;
            }
          }
          uVar14 = (ulong)uVar3;
        }
LAB_003174c4:
        uVar5 = *(undefined4 *)
                 (lVar17 + (-(uVar14 >> 0x1f) & 0xffffffc000000000 | uVar14 << 6) + 0x28);
        *(int *)(lVar13 + 0x7c) = *(int *)(lVar13 + 0x7c) + -1;
        *(undefined4 *)(lVar13 + 0x80) = uVar5;
      }
LAB_003174dc:
      if (local_20 != local_10) {
        operator_delete(local_20);
      }
    }
    else {
      if (puVar1[5] != 0) goto LAB_003172a8;
      iVar6 = (puVar1[1] - uVar8) - uVar3;
      lVar19 = *plVar9;
      __s = (char *)(lVar19 + iVar12);
      pcVar10 = strchr(__s,0x3c);
      local_48 = (undefined4)plVar9[0xc];
      if ((pcVar10 == (char *)0x0) || (iVar6 <= (int)pcVar10 - (int)__s)) {
                    /* try { // try from 00317508 to 0031750b has its CatchHandler @ 00317804 */
        UnescapeText_abi_cxx11_((CMarkup *)&local_30,__s,iVar6);
        std::__cxx11::string::operator=((string *)&local_a0,(string *)&local_30);
        if ((undefined1 **)CONCAT44(iStack_2c,local_30) != &local_20) {
          operator_delete((undefined1 **)CONCAT44(iStack_2c,local_30));
        }
      }
      else {
        local_20 = local_10;
        local_60 = 0xffffffff00000000;
        local_38 = 0;
        local_18 = 0;
        local_10[0] = 0;
        local_50 = lVar19;
LAB_00317268:
        if (local_58 < iVar12 + iVar6) {
                    /* try { // try from 00317278 to 0031727b has its CatchHandler @ 003178c0 */
          TokenPos::ParseNode((TokenPos *)&local_60,(NodePos *)&local_30);
          if (local_30 != 2) goto code_r0x00317288;
                    /* try { // try from 00317698 to 0031769b has its CatchHandler @ 003178c0 */
          UnescapeText_abi_cxx11_
                    ((CMarkup *)&local_80,local_50 + iStack_2c,local_28,(int)plVar9[0xc]);
                    /* try { // try from 003176a4 to 003176a7 has its CatchHandler @ 003178c8 */
          std::__cxx11::string::_M_append((string *)&local_a0,local_80,uStack_78);
          goto LAB_00317658;
        }
        if (local_20 != local_10) {
          operator_delete(local_20);
        }
      }
    }
    *in_x8 = in_x8 + 2;
    if (local_a0 != &local_90) {
      *in_x8 = local_a0;
      in_x8[2] = CONCAT71(uStack_8f,local_90);
      goto LAB_003172b8;
    }
  }
  in_x8[2] = CONCAT71(uStack_8f,local_90);
  in_x8[3] = uStack_88;
LAB_003172b8:
  in_x8[1] = local_98;
  return;
code_r0x00317288:
  if (local_30 == 8) {
    uVar14 = (ulong)(iStack_2c + 9);
    if ((ulong)plVar9[1] < uVar14) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0031788c to 0031788f has its CatchHandler @ 003178c0 */
      std::__throw_out_of_range_fmt
                ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::substr");
    }
    uVar15 = plVar9[1] - uVar14;
    if ((ulong)(long)(int)(local_28 - 0xc) < uVar15) {
      uVar15 = (long)(int)(local_28 - 0xc);
    }
    local_80 = acStack_70;
                    /* try { // try from 00317648 to 0031764b has its CatchHandler @ 003178c0 */
    FUN_0030b5f0((CMarkup *)&local_80,*plVar9 + uVar14,*plVar9 + uVar14 + uVar15);
                    /* try { // try from 00317654 to 00317657 has its CatchHandler @ 00317844 */
    std::__cxx11::string::_M_append((string *)&local_a0,local_80,uStack_78);
LAB_00317658:
    if (local_80 != acStack_70) {
      operator_delete(local_80);
    }
  }
  goto LAB_00317268;
}

