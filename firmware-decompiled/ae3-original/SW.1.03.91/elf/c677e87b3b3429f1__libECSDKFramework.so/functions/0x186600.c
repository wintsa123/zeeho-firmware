// 功能：vector：重新分配存储空间并插入元素。
// rea decompile_all
// name: std::vector<Json::OurReader::StructuredError,std::allocator<Json::OurReader::StructuredError>>::_M_realloc_insert<Json::OurReader::StructuredError_const&>
// address: 0x186600
// body: available
// range: 0x186600-0x1868f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1868f4 to 0x1374c0 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* void std::vector<Json::OurReader::StructuredError,
   std::allocator<Json::OurReader::StructuredError>
   >::_M_realloc_insert<Json::OurReader::StructuredError
   const&>(__gnu_cxx::__normal_iterator<Json::OurReader::StructuredError*,
   std::vector<Json::OurReader::StructuredError, std::allocator<Json::OurReader::StructuredError> >
   >, Json::OurReader::StructuredError const&) */

void __thiscall
std::vector<Json::OurReader::StructuredError,std::allocator<Json::OurReader::StructuredError>>::
_M_realloc_insert<Json::OurReader::StructuredError_const&>
          (vector<Json::OurReader::StructuredError,std::allocator<Json::OurReader::StructuredError>>
           *this,void *param_2,undefined8 *param_3)

{
  void *pvVar1;
  undefined1 *__src;
  long lVar2;
  ulong uVar3;
  undefined8 *puVar4;
  void *pvVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  ulong uVar12;
  long lVar13;
  ulong local_8;
  
  lVar13 = (long)param_2 - *(long *)this;
  lVar2 = *(long *)(this + 8) - *(long *)this >> 4;
  uVar3 = lVar2 * -0x5555555555555555;
  if (uVar3 == 0) {
    uVar12 = 1;
LAB_00186858:
    uVar12 = uVar12 * 0x30;
LAB_00186658:
    puVar4 = operator_new(uVar12);
  }
  else {
    uVar12 = lVar2 * 0x5555555555555556;
    if ((uVar12 < uVar3) || (0x555555555555555 < uVar12)) {
      uVar12 = 0xfffffffffffffff0;
      goto LAB_00186658;
    }
    if (uVar12 != 0) goto LAB_00186858;
    puVar4 = (undefined8 *)0x0;
    uVar12 = 0;
  }
  lVar2 = (long)puVar4 + lVar13;
  if (lVar2 == 0) goto LAB_001866bc;
  pvVar5 = (void *)(lVar2 + 0x20);
  uVar11 = *param_3;
  __src = (undefined1 *)param_3[2];
  uVar3 = param_3[3];
  puVar8 = (undefined8 *)((long)puVar4 + lVar13);
  puVar8[1] = param_3[1];
  *puVar8 = uVar11;
  *(void **)(lVar2 + 0x10) = pvVar5;
  if (__src + uVar3 != (undefined1 *)0x0 && __src == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  local_8 = uVar3;
  if (uVar3 < 0x10) {
    if (uVar3 == 1) {
      *(undefined1 *)(lVar2 + 0x20) = *__src;
    }
    else if (uVar3 != 0) goto LAB_001868c0;
  }
  else {
                    /* try { // try from 001868b0 to 001868f7 has its CatchHandler @ 001868f8 */
    pvVar5 = (void *)std::__cxx11::string::_M_create((ulong *)(lVar2 + 0x10),(ulong)&local_8);
    *(void **)(lVar2 + 0x10) = pvVar5;
    *(ulong *)(lVar2 + 0x20) = local_8;
LAB_001868c0:
    memcpy(pvVar5,__src,uVar3);
    pvVar5 = *(void **)(lVar2 + 0x10);
  }
  *(ulong *)(lVar2 + 0x18) = local_8;
  *(undefined1 *)((long)pvVar5 + local_8) = 0;
LAB_001866bc:
  pvVar5 = *(void **)this;
  puVar8 = puVar4;
  if (pvVar5 != param_2) {
    puVar6 = (undefined8 *)((long)pvVar5 + 0x20);
    do {
      if (puVar8 != (undefined8 *)0x0) {
        *puVar8 = puVar6[-4];
        puVar8[1] = puVar6[-3];
        puVar8[2] = puVar8 + 4;
        if ((undefined8 *)puVar6[-2] == puVar6) {
          uVar11 = puVar6[1];
          puVar8[4] = *puVar6;
          puVar8[5] = uVar11;
        }
        else {
          puVar8[2] = (undefined8 *)puVar6[-2];
          puVar8[4] = *puVar6;
        }
        puVar8[3] = puVar6[-1];
        puVar6[-2] = puVar6;
        puVar6[-1] = 0;
        *(undefined1 *)puVar6 = 0;
      }
      puVar8 = puVar8 + 6;
      puVar6 = puVar6 + 6;
    } while (puVar8 != puVar4 + ((((ulong)((long)param_2 - ((long)pvVar5 + 0x30)) >> 4) *
                                  0xaaaaaaaaaaaaaab & 0xfffffffffffffff) + 1) * 6);
  }
  puVar6 = puVar8 + 6;
  if (*(void **)(this + 8) != param_2) {
    puVar7 = (undefined8 *)((long)param_2 + 0x20);
    uVar3 = ((ulong)((long)*(void **)(this + 8) - ((long)param_2 + 0x30)) >> 4) * 0xaaaaaaaaaaaaaab
            & 0xfffffffffffffff;
    puVar9 = puVar6;
    do {
      if (puVar9 != (undefined8 *)0x0) {
        uVar11 = puVar7[-3];
        puVar10 = (undefined8 *)puVar7[-2];
        *puVar9 = puVar7[-4];
        puVar9[1] = uVar11;
        puVar9[2] = puVar9 + 4;
        if (puVar10 == puVar7) {
          uVar11 = puVar7[1];
          puVar9[4] = *puVar7;
          puVar9[5] = uVar11;
        }
        else {
          uVar11 = *puVar7;
          puVar9[2] = puVar10;
          puVar9[4] = uVar11;
        }
        uVar11 = puVar7[-1];
        puVar7[-2] = puVar7;
        puVar7[-1] = 0;
        *(undefined1 *)puVar7 = 0;
        puVar9[3] = uVar11;
      }
      puVar9 = puVar9 + 6;
      puVar7 = puVar7 + 6;
    } while (puVar9 != puVar8 + uVar3 * 6 + 0xc);
    param_2 = *(void **)(this + 8);
    puVar6 = puVar6 + (uVar3 + 1) * 6;
  }
  pvVar5 = *(void **)this;
  if (pvVar5 != param_2) {
    do {
      while( true ) {
        puVar8 = (undefined8 *)((long)pvVar5 + 0x10);
        pvVar1 = (void *)((long)pvVar5 + 0x20);
        pvVar5 = (void *)((long)pvVar5 + 0x30);
        if ((void *)*puVar8 == pvVar1) break;
        operator_delete((void *)*puVar8);
        if (param_2 == pvVar5) {
          param_2 = *(void **)this;
          goto LAB_00186824;
        }
      }
    } while (pvVar5 != param_2);
    param_2 = *(void **)this;
  }
LAB_00186824:
  if (param_2 != (void *)0x0) {
    operator_delete(param_2);
  }
  *(undefined8 **)this = puVar4;
  *(undefined8 **)(this + 8) = puVar6;
  *(ulong *)(this + 0x10) = (long)puVar4 + uVar12;
  return;
}

