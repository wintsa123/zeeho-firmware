// 功能：vector：执行赋值操作。
// rea decompile_all
// name: std::vector<FirmInfo,std::allocator<FirmInfo>>::operator=
// address: 0x5c0f38
// body: available
// range: 0x5c0f38-0x5c137b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x5c1378 to 0x42e010 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::vector<FirmInfo, std::allocator<FirmInfo> >::TEMPNAMEPLACEHOLDERVALUE(std::vector<FirmInfo,
   std::allocator<FirmInfo> > const&) */

vector<FirmInfo,std::allocator<FirmInfo>> * __thiscall
std::vector<FirmInfo,std::allocator<FirmInfo>>::operator=
          (vector<FirmInfo,std::allocator<FirmInfo>> *this,vector *param_1)

{
  long lVar1;
  long *plVar2;
  undefined8 *puVar3;
  string *psVar4;
  ulong uVar5;
  long *plVar6;
  undefined8 *puVar7;
  string *psVar8;
  ulong uVar9;
  string *psVar10;
  string *psVar11;
  ulong uVar12;
  
  if (param_1 == (vector *)this) {
    return this;
  }
  psVar4 = *(string **)param_1;
  psVar10 = *(string **)(param_1 + 8);
  psVar8 = *(string **)this;
  uVar9 = (long)psVar10 - (long)psVar4;
  uVar5 = ((long)uVar9 >> 3) * -0x30c30c30c30c30c3;
  if ((ulong)((*(long *)(this + 0x10) - (long)psVar8 >> 3) * -0x30c30c30c30c30c3) < uVar5) {
    if (uVar5 == 0) {
      plVar2 = (long *)0x0;
    }
    else {
      if (0x186186186186186 < uVar5) {
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_alloc();
      }
      plVar2 = operator_new(uVar9);
    }
    if (psVar4 != psVar10) {
      plVar6 = plVar2;
      do {
        *plVar6 = (long)(plVar6 + 2);
                    /* try { // try from 005c1120 to 005c1123 has its CatchHandler @ 005c149c */
        FUN_005bb510(plVar6,*(long *)psVar4,*(long *)psVar4 + *(long *)(psVar4 + 8));
        plVar6[4] = (long)(plVar6 + 6);
                    /* try { // try from 005c1138 to 005c113b has its CatchHandler @ 005c13e8 */
        FUN_005bb510(plVar6 + 4,*(long *)(psVar4 + 0x20),
                     *(long *)(psVar4 + 0x20) + *(long *)(psVar4 + 0x28));
        plVar6[8] = (long)(plVar6 + 10);
                    /* try { // try from 005c1150 to 005c1153 has its CatchHandler @ 005c1420 */
        FUN_005bb510(plVar6 + 8,*(long *)(psVar4 + 0x40),
                     *(long *)(psVar4 + 0x40) + *(long *)(psVar4 + 0x48));
        plVar6[0xc] = (long)(plVar6 + 0xe);
                    /* try { // try from 005c1168 to 005c116b has its CatchHandler @ 005c1438 */
        FUN_005bb510(plVar6 + 0xc,*(long *)(psVar4 + 0x60),
                     *(long *)(psVar4 + 0x60) + *(long *)(psVar4 + 0x68));
        plVar6[0x10] = (long)(plVar6 + 0x12);
                    /* try { // try from 005c1180 to 005c1183 has its CatchHandler @ 005c1454 */
        FUN_005bb510(plVar6 + 0x10,*(long *)(psVar4 + 0x80),
                     *(long *)(psVar4 + 0x80) + *(long *)(psVar4 + 0x88));
        psVar8 = psVar4 + 0xa0;
        psVar4 = psVar4 + 0xa8;
        *(undefined4 *)(plVar6 + 0x14) = *(undefined4 *)psVar8;
        plVar6 = plVar6 + 0x15;
      } while (psVar10 != psVar4);
    }
    puVar3 = *(undefined8 **)this;
    puVar7 = *(undefined8 **)(this + 8);
    if (puVar3 != puVar7) {
      do {
        if ((undefined8 *)puVar3[0x10] != puVar3 + 0x12) {
          operator_delete((undefined8 *)puVar3[0x10]);
        }
        if ((undefined8 *)puVar3[0xc] != puVar3 + 0xe) {
          operator_delete((undefined8 *)puVar3[0xc]);
        }
        if ((undefined8 *)puVar3[8] != puVar3 + 10) {
          operator_delete((undefined8 *)puVar3[8]);
        }
        if ((undefined8 *)puVar3[4] != puVar3 + 6) {
          operator_delete((undefined8 *)puVar3[4]);
        }
        if ((undefined8 *)*puVar3 != puVar3 + 2) {
          operator_delete((undefined8 *)*puVar3);
        }
        puVar3 = puVar3 + 0x15;
      } while (puVar7 != puVar3);
      puVar7 = *(undefined8 **)this;
    }
    if (puVar7 != (undefined8 *)0x0) {
      operator_delete(puVar7);
    }
    psVar8 = (string *)((long)plVar2 + uVar9);
    *(long **)this = plVar2;
    *(string **)(this + 0x10) = psVar8;
  }
  else {
    psVar11 = *(string **)(this + 8);
    lVar1 = (long)psVar11 - (long)psVar8;
    uVar12 = (lVar1 >> 3) * -0x30c30c30c30c30c3;
    if (uVar12 < uVar5) {
      if (0 < lVar1) {
        do {
          __cxx11::string::_M_assign(psVar8,psVar4);
          __cxx11::string::_M_assign(psVar8 + 0x20,psVar4 + 0x20);
          __cxx11::string::_M_assign(psVar8 + 0x40,psVar4 + 0x40);
          __cxx11::string::_M_assign(psVar8 + 0x60,psVar4 + 0x60);
          __cxx11::string::_M_assign(psVar8 + 0x80,psVar4 + 0x80);
          uVar12 = uVar12 - 1;
          *(undefined4 *)(psVar8 + 0xa0) = *(undefined4 *)(psVar4 + 0xa0);
          psVar8 = psVar8 + 0xa8;
          psVar4 = psVar4 + 0xa8;
        } while (uVar12 != 0);
        psVar8 = *(string **)this;
        psVar11 = *(string **)(this + 8);
        psVar4 = *(string **)param_1;
        psVar10 = *(string **)(param_1 + 8);
        lVar1 = (long)psVar11 - (long)psVar8;
      }
      psVar4 = psVar4 + lVar1;
      if (psVar4 != psVar10) {
        do {
          *(string **)psVar11 = psVar11 + 0x10;
                    /* try { // try from 005c12d8 to 005c12db has its CatchHandler @ 005c13cc */
          FUN_005bb510(psVar11,*(long *)psVar4,*(long *)psVar4 + *(long *)(psVar4 + 8));
          *(string **)(psVar11 + 0x20) = psVar11 + 0x30;
                    /* try { // try from 005c12f0 to 005c12f3 has its CatchHandler @ 005c137c */
          FUN_005bb510(psVar11 + 0x20,*(long *)(psVar4 + 0x20),
                       *(long *)(psVar4 + 0x20) + *(long *)(psVar4 + 0x28));
          *(string **)(psVar11 + 0x40) = psVar11 + 0x50;
                    /* try { // try from 005c1308 to 005c130b has its CatchHandler @ 005c13b0 */
          FUN_005bb510(psVar11 + 0x40,*(long *)(psVar4 + 0x40),
                       *(long *)(psVar4 + 0x40) + *(long *)(psVar4 + 0x48));
          *(string **)(psVar11 + 0x60) = psVar11 + 0x70;
                    /* try { // try from 005c1320 to 005c1323 has its CatchHandler @ 005c13d0 */
          FUN_005bb510(psVar11 + 0x60,*(long *)(psVar4 + 0x60),
                       *(long *)(psVar4 + 0x60) + *(long *)(psVar4 + 0x68));
          *(string **)(psVar11 + 0x80) = psVar11 + 0x90;
                    /* try { // try from 005c1338 to 005c133b has its CatchHandler @ 005c1470 */
          FUN_005bb510(psVar11 + 0x80,*(long *)(psVar4 + 0x80),
                       *(long *)(psVar4 + 0x80) + *(long *)(psVar4 + 0x88));
          psVar8 = psVar4 + 0xa0;
          psVar4 = psVar4 + 0xa8;
          *(undefined4 *)(psVar11 + 0xa0) = *(undefined4 *)psVar8;
          psVar11 = psVar11 + 0xa8;
        } while (psVar4 != psVar10);
        psVar8 = (string *)(*(long *)this + uVar9);
        goto LAB_005c10a4;
      }
    }
    else {
      if (0 < (long)uVar9) {
        do {
          __cxx11::string::_M_assign(psVar8,psVar4);
          __cxx11::string::_M_assign(psVar8 + 0x20,psVar4 + 0x20);
          __cxx11::string::_M_assign(psVar8 + 0x40,psVar4 + 0x40);
          __cxx11::string::_M_assign(psVar8 + 0x60,psVar4 + 0x60);
          __cxx11::string::_M_assign(psVar8 + 0x80,psVar4 + 0x80);
          uVar5 = uVar5 - 1;
          *(undefined4 *)(psVar8 + 0xa0) = *(undefined4 *)(psVar4 + 0xa0);
          psVar8 = psVar8 + 0xa8;
          psVar4 = psVar4 + 0xa8;
        } while (uVar5 != 0);
        psVar11 = *(string **)(this + 8);
      }
      for (; psVar8 != psVar11; psVar8 = psVar8 + 0xa8) {
        if (*(string **)(psVar8 + 0x80) != psVar8 + 0x90) {
          operator_delete(*(string **)(psVar8 + 0x80));
        }
        if (*(string **)(psVar8 + 0x60) != psVar8 + 0x70) {
          operator_delete(*(string **)(psVar8 + 0x60));
        }
        if (*(string **)(psVar8 + 0x40) != psVar8 + 0x50) {
          operator_delete(*(string **)(psVar8 + 0x40));
        }
        if (*(string **)(psVar8 + 0x20) != psVar8 + 0x30) {
          operator_delete(*(string **)(psVar8 + 0x20));
        }
        if (*(string **)psVar8 != psVar8 + 0x10) {
          operator_delete(*(string **)psVar8);
        }
      }
      psVar8 = *(string **)this;
    }
    psVar8 = psVar8 + uVar9;
  }
LAB_005c10a4:
  *(string **)(this + 8) = psVar8;
  return this;
}

