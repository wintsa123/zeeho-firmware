// 功能：功能未能确认；可见对 std::__cxx11::string::find、operator_new__ 的调用。
// rea decompile_all
// name: sdkCoreCommand
// address: 0x2b9378
// body: available
// range: 0x2b9378-0x2b969b inclusive
// range: 0x2b96dc-0x2b96df inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x2b9698 to 0x1e5450 std::__throw_out_of_range_fmt (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2b96dc to 0x1ed7c0 __cxa_throw_bad_array_new_length (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int sdkCoreCommand(string *param_1,string *param_2,int param_3,bool param_4)

{
  ulong uVar1;
  int iVar2;
  int iVar3;
  char **ppcVar4;
  char *__dest;
  size_t sVar5;
  undefined8 *puVar6;
  ulong uVar7;
  undefined8 *puVar8;
  ulong uVar9;
  undefined8 *local_5078;
  undefined8 *local_5070;
  undefined8 local_5068;
  undefined1 *local_5060 [2];
  undefined1 auStack_5050 [16];
  undefined1 *local_5040 [2];
  undefined1 auStack_5030 [16];
  undefined1 *local_5020 [2];
  undefined1 auStack_5010 [16];
  char acStack_5000 [20480];
  
  local_5060[0] = auStack_5050;
  local_5078 = (undefined8 *)0x0;
  local_5070 = (undefined8 *)0x0;
  local_5068 = 0;
                    /* try { // try from 002b93cc to 002b93cf has its CatchHandler @ 002b9714 */
  FUN_002b9280(local_5060," ","");
  iVar3 = 0;
  do {
    while( true ) {
      uVar9 = (ulong)iVar3;
      iVar2 = std::__cxx11::string::find(param_1," ",uVar9,1);
      if (iVar2 == -1) {
        if ((uVar9 != 0xffffffffffffffff) && (uVar9 < *(ulong *)(param_1 + 8))) {
          local_5020[0] = auStack_5010;
          FUN_002b9280((string *)local_5020,*(long *)param_1 + uVar9,
                       *(long *)param_1 + *(ulong *)(param_1 + 8));
                    /* try { // try from 002b965c to 002b965f has its CatchHandler @ 002b972c */
          std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::
          emplace_back<std::__cxx11::string>
                    ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)
                     &local_5078,(string *)local_5020);
          if (local_5020[0] != auStack_5010) {
            operator_delete(local_5020[0]);
          }
        }
        uVar9 = (long)local_5070 - (long)local_5078 >> 5;
        if (local_5078 == local_5070) {
          iVar3 = -1;
        }
        else {
          if (0xfffffffffffffff < uVar9) {
                    /* WARNING: Subroutine does not return */
            __cxa_throw_bad_array_new_length();
          }
                    /* try { // try from 002b94c0 to 002b9653 has its CatchHandler @ 002b969c */
          ppcVar4 = operator_new__(uVar9 << 3);
          uVar7 = (long)local_5070 - (long)local_5078 >> 5;
          puVar6 = local_5078;
          uVar9 = 0;
          if (local_5078 != local_5070) {
            do {
              __dest = operator_new__(puVar6[uVar9 * 4 + 1] + 1);
              puVar6 = local_5078;
              ppcVar4[uVar9] = __dest;
              uVar1 = uVar9 + 1;
              strcpy(__dest,(char *)local_5078[uVar9 * 4]);
              uVar7 = (long)local_5070 - (long)puVar6 >> 5;
              uVar9 = uVar1;
            } while (uVar1 < uVar7);
          }
          if (param_3 == 0) {
            iVar3 = adbCommand(ppcVar4,uVar7,acStack_5000,0x5000);
          }
          else {
            iVar3 = imuxCommand(ppcVar4,(int)uVar7,acStack_5000,0x5000,param_4);
          }
          if (iVar3 == 0) {
            sVar5 = strlen(acStack_5000);
            std::__cxx11::string::_M_replace(param_2,0,*(ulong *)(param_2 + 8),acStack_5000,sVar5);
          }
          uVar9 = 0;
          puVar6 = local_5070;
          puVar8 = local_5078;
          if (local_5078 != local_5070) {
            do {
              if (ppcVar4[uVar9] != (char *)0x0) {
                operator_delete__(ppcVar4[uVar9]);
                puVar6 = local_5070;
                puVar8 = local_5078;
              }
              uVar9 = uVar9 + 1;
            } while (uVar9 < (ulong)((long)puVar6 - (long)puVar8 >> 5));
          }
          operator_delete__(ppcVar4);
        }
        if (local_5060[0] != auStack_5050) {
          operator_delete(local_5060[0]);
        }
        puVar8 = local_5070;
        puVar6 = local_5078;
        if (local_5078 != local_5070) {
          do {
            if ((undefined8 *)*puVar6 != puVar6 + 2) {
              operator_delete((undefined8 *)*puVar6);
            }
            puVar6 = puVar6 + 4;
          } while (puVar8 != puVar6);
          puVar8 = local_5078;
        }
        if (puVar8 != (undefined8 *)0x0) {
          operator_delete(puVar8);
        }
        return iVar3;
      }
      if (iVar3 < iVar2) break;
LAB_002b9424:
      iVar3 = iVar2 + 1;
    }
    uVar7 = *(ulong *)(param_1 + 8);
    if (uVar7 < uVar9) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 002b9698 to 002b96df has its CatchHandler @ 002b969c */
      std::__throw_out_of_range_fmt
                ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::substr",
                 uVar9,uVar7);
    }
    uVar1 = uVar7 - uVar9;
    if ((ulong)(long)(iVar2 - iVar3) < uVar7 - uVar9) {
      uVar1 = (long)(iVar2 - iVar3);
    }
    local_5040[0] = auStack_5030;
                    /* try { // try from 002b9460 to 002b9463 has its CatchHandler @ 002b969c */
    FUN_002b9280((string *)local_5040,*(long *)param_1 + uVar9,*(long *)param_1 + uVar9 + uVar1);
                    /* try { // try from 002b946c to 002b946f has its CatchHandler @ 002b96f4 */
    std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::
    emplace_back<std::__cxx11::string>
              ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)&local_5078,
               (string *)local_5040);
    if (local_5040[0] == auStack_5030) goto LAB_002b9424;
    operator_delete(local_5040[0]);
    iVar3 = iVar2 + 1;
  } while( true );
}

