// 功能：功能未能确认；检查函数指针 DAT_00551270 是否为空。
// rea decompile_all
// name: FUN_003046a0
// address: 0x3046a0
// body: available
// range: 0x3046a0-0x30510f inclusive
// range: 0x305160-0x30516b inclusive
// range: 0x305170-0x3051a7 inclusive
// range: 0x3051d0-0x3051db inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x30510c to 0x1e6c00 std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x305168 to 0x1e6c00 std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3051a4 to 0x1e6c00 std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3051d8 to 0x1e6c00 std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other dec
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


void FUN_003046a0(char *param_1)

{
  ulong uVar1;
  int iVar2;
  size_t sVar3;
  undefined8 *puVar4;
  ulong *puVar5;
  int *piVar6;
  char *param3;
  ulong *puVar7;
  int iVar8;
  uint uVar9;
  ulong *local_4a0;
  ulong local_490;
  undefined8 uStack_488;
  ulong *local_480;
  size_t local_478;
  ulong local_470 [2];
  undefined1 *local_460;
  long local_458;
  undefined1 auStack_450 [16];
  ulong *local_440;
  ulong local_438;
  ulong local_430;
  undefined8 uStack_428;
  ulong *local_420;
  ulong local_418;
  ulong local_410;
  undefined8 uStack_408;
  undefined8 local_400;
  ulong local_3f8;
  ulong local_3f0;
  undefined8 uStack_3e8;
  
  sVar3 = strlen(param_1);
  iVar8 = (int)sVar3;
  if ((0 < DAT_005512a8) && (DAT_004f0eb8 < DAT_005512ac + iVar8)) {
    if (DAT_005512a0 != (FILE *)0x0) {
      fflush(DAT_005512a0);
      fclose(DAT_005512a0);
      DAT_005512a0 = (FILE *)0x0;
    }
    std::operator+((string *)&DAT_00551278,(string *)&DAT_005512b0);
    if (local_438 == 0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 003051a4 to 003051a7 has its CatchHandler @ 003051a8 */
      std::__throw_length_error("basic_string::append");
    }
                    /* try { // try from 003047a0 to 003047a3 has its CatchHandler @ 003051a8 */
    puVar4 = (undefined8 *)std::__cxx11::string::_M_append((string *)&local_440,".",1);
    local_420 = &local_410;
    if ((ulong *)*puVar4 == puVar4 + 2) {
      local_410 = puVar4[2];
      uStack_408 = puVar4[3];
    }
    else {
      local_410 = puVar4[2];
      local_420 = (ulong *)*puVar4;
    }
    local_418 = puVar4[1];
    *puVar4 = puVar4 + 2;
    puVar4[1] = 0;
    iVar2 = DAT_005512a8;
    *(undefined1 *)(puVar4 + 2) = 0;
                    /* try { // try from 00304810 to 00304813 has its CatchHandler @ 003052a8 */
    __gnu_cxx::__to_xstring<std::__cxx11::string,char>
              (vsnprintf,0x10,"%d",(string *)&local_400,(ulong)(iVar2 - 1));
    uVar1 = local_410;
    if (local_420 == &local_410) {
      uVar1 = 0xf;
    }
    if (uVar1 < local_418 + local_3f8) {
      uVar1 = local_3f0;
      if (local_400 == &local_3f0) {
        uVar1 = 0xf;
      }
      if (uVar1 < local_418 + local_3f8) goto LAB_00304858;
                    /* try { // try from 00304f9c to 00304f9f has its CatchHandler @ 00305270 */
      puVar4 = (undefined8 *)
               std::__cxx11::string::_M_replace
                         ((string *)&local_400,0,0,(char *)local_420,local_418);
    }
    else {
LAB_00304858:
                    /* try { // try from 0030485c to 0030485f has its CatchHandler @ 00305270 */
      puVar4 = (undefined8 *)
               std::__cxx11::string::_M_append((string *)&local_420,(char *)local_400,local_3f8);
    }
    local_4a0 = &local_490;
    if ((ulong *)*puVar4 == puVar4 + 2) {
      local_490 = puVar4[2];
      uStack_488 = puVar4[3];
    }
    else {
      local_490 = puVar4[2];
      local_4a0 = (ulong *)*puVar4;
    }
    *puVar4 = puVar4 + 2;
    puVar4[1] = 0;
    *(undefined1 *)(puVar4 + 2) = 0;
    if (local_400 != &local_3f0) {
      operator_delete(local_400);
    }
    if (local_420 != &local_410) {
      operator_delete(local_420);
    }
    if (local_440 != &local_430) {
      operator_delete(local_440);
    }
    local_480 = local_470;
    local_478 = 0;
    local_470[0] = local_470[0] & 0xffffffffffffff00;
    remove((char *)local_4a0);
    uVar9 = DAT_005512a8 - 2;
    if (-1 < (int)uVar9) {
      do {
                    /* try { // try from 00304b68 to 00304b6b has its CatchHandler @ 00305244 */
        std::operator+((string *)&DAT_00551278,(string *)&DAT_005512b0);
        if (local_458 == 0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00305168 to 0030516b has its CatchHandler @ 0030516c */
          std::__throw_length_error("basic_string::append");
        }
                    /* try { // try from 00304b88 to 00304b8b has its CatchHandler @ 0030516c */
        puVar4 = (undefined8 *)std::__cxx11::string::_M_append((string *)&local_460,".",1);
        local_440 = &local_430;
        if ((ulong *)*puVar4 == puVar4 + 2) {
          local_430 = puVar4[2];
          uStack_428 = puVar4[3];
        }
        else {
          local_430 = puVar4[2];
          local_440 = (ulong *)*puVar4;
        }
        local_438 = puVar4[1];
        *puVar4 = puVar4 + 2;
        puVar4[1] = 0;
        *(undefined1 *)(puVar4 + 2) = 0;
                    /* try { // try from 00304bd8 to 00304bdb has its CatchHandler @ 003051f8 */
        __gnu_cxx::__to_xstring<std::__cxx11::string,char>
                  (vsnprintf,0x10,"%d",(string *)&local_420,(ulong)uVar9);
        uVar1 = local_430;
        if (local_440 == &local_430) {
          uVar1 = 0xf;
        }
        if (uVar1 < local_438 + local_418) {
          uVar1 = local_410;
          if (local_420 == &local_410) {
            uVar1 = 0xf;
          }
          if (uVar1 < local_438 + local_418) goto LAB_00304c20;
          puVar4 = (undefined8 *)
                   std::__cxx11::string::_M_replace
                             ((string *)&local_420,0,0,(char *)local_440,local_438);
        }
        else {
LAB_00304c20:
                    /* try { // try from 00304c24 to 00304d2f has its CatchHandler @ 0030524c */
          puVar4 = (undefined8 *)
                   std::__cxx11::string::_M_append((string *)&local_440,(char *)local_420,local_418)
          ;
        }
        uVar1 = local_490;
        local_400 = &local_3f0;
        if ((ulong *)*puVar4 == puVar4 + 2) {
          local_3f0 = puVar4[2];
          uStack_3e8 = puVar4[3];
        }
        else {
          local_3f0 = puVar4[2];
          local_400 = (ulong *)*puVar4;
        }
        local_3f8 = puVar4[1];
        *puVar4 = puVar4 + 2;
        puVar4[1] = 0;
        *(undefined1 *)(puVar4 + 2) = 0;
        puVar5 = local_4a0;
        puVar7 = local_400;
        if (local_400 == &local_3f0) {
          if (local_3f8 != 0) {
            if (local_3f8 == 1) {
              *(undefined1 *)local_4a0 = (undefined1)local_3f0;
            }
            else {
              memcpy(local_4a0,local_400,local_3f8);
            }
          }
          *(undefined1 *)((long)local_4a0 + local_3f8) = 0;
        }
        else if ((local_4a0 == &local_490) || (local_490 = local_3f0, local_4a0 == (ulong *)0x0)) {
          local_490 = local_3f0;
          local_400 = &local_3f0;
          local_4a0 = puVar7;
        }
        else {
          local_3f0 = uVar1;
          local_4a0 = puVar7;
          local_400 = puVar5;
        }
        local_3f8 = 0;
        *(undefined1 *)local_400 = 0;
        if (local_400 != &local_3f0) {
          operator_delete(local_400);
        }
        if (local_420 != &local_410) {
          operator_delete(local_420);
        }
        if (local_440 != &local_430) {
          operator_delete(local_440);
        }
        if (local_460 != auStack_450) {
          operator_delete(local_460);
        }
                    /* try { // try from 003049b8 to 003049bb has its CatchHandler @ 00305244 */
        std::operator+((string *)&DAT_00551278,(string *)&DAT_005512b0);
        if (local_458 == 0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0030510c to 0030510f has its CatchHandler @ 00305110 */
          std::__throw_length_error("basic_string::append");
        }
                    /* try { // try from 003049d8 to 003049db has its CatchHandler @ 00305110 */
        puVar4 = (undefined8 *)std::__cxx11::string::_M_append((string *)&local_460,".",1);
        local_440 = &local_430;
        if ((ulong *)*puVar4 == puVar4 + 2) {
          local_430 = puVar4[2];
          uStack_428 = puVar4[3];
        }
        else {
          local_430 = puVar4[2];
          local_440 = (ulong *)*puVar4;
        }
        local_438 = puVar4[1];
        *puVar4 = puVar4 + 2;
        puVar4[1] = 0;
        *(undefined1 *)(puVar4 + 2) = 0;
                    /* try { // try from 00304a28 to 00304a2b has its CatchHandler @ 00305240 */
        __gnu_cxx::__to_xstring<std::__cxx11::string,char>
                  (vsnprintf,0x10,"%d",(string *)&local_420,(ulong)(uVar9 + 1));
        uVar1 = local_430;
        if (local_440 == &local_430) {
          uVar1 = 0xf;
        }
        if (uVar1 < local_438 + local_418) {
          uVar1 = local_410;
          if (local_420 == &local_410) {
            uVar1 = 0xf;
          }
          if (uVar1 < local_438 + local_418) goto LAB_00304a70;
                    /* try { // try from 00304d40 to 00304d43 has its CatchHandler @ 0030526c */
          puVar4 = (undefined8 *)
                   std::__cxx11::string::_M_replace
                             ((string *)&local_420,0,0,(char *)local_440,local_438);
        }
        else {
LAB_00304a70:
                    /* try { // try from 00304a74 to 00304a77 has its CatchHandler @ 0030526c */
          puVar4 = (undefined8 *)
                   std::__cxx11::string::_M_append((string *)&local_440,(char *)local_420,local_418)
          ;
        }
        uVar1 = local_470[0];
        puVar5 = local_480;
        local_400 = &local_3f0;
        if ((ulong *)*puVar4 == puVar4 + 2) {
          local_3f0 = puVar4[2];
          uStack_3e8 = puVar4[3];
        }
        else {
          local_3f0 = puVar4[2];
          local_400 = (ulong *)*puVar4;
        }
        local_3f8 = puVar4[1];
        *puVar4 = puVar4 + 2;
        puVar4[1] = 0;
        *(undefined1 *)(puVar4 + 2) = 0;
        if (local_400 == &local_3f0) {
          sVar3 = local_3f8;
          if (local_3f8 != 0) {
            if (local_3f8 == 1) {
              *(undefined1 *)local_480 = (undefined1)local_3f0;
              sVar3 = local_3f8;
            }
            else {
              memcpy(local_480,local_400,local_3f8);
              sVar3 = local_3f8;
            }
          }
          *(undefined1 *)((long)local_480 + sVar3) = 0;
          local_478 = sVar3;
        }
        else {
          local_480 = local_400;
          local_478 = local_3f8;
          if ((puVar5 == local_470) || (local_470[0] = local_3f0, puVar5 == (ulong *)0x0)) {
            local_470[0] = local_3f0;
            local_400 = &local_3f0;
          }
          else {
            local_400 = puVar5;
            local_3f0 = uVar1;
          }
        }
        local_3f8 = 0;
        *(undefined1 *)local_400 = 0;
        if (local_400 != &local_3f0) {
          operator_delete(local_400);
        }
        if (local_420 != &local_410) {
          operator_delete(local_420);
        }
        if (local_440 != &local_430) {
          operator_delete(local_440);
        }
        if (local_460 != auStack_450) {
          operator_delete(local_460);
        }
        uVar9 = uVar9 - 1;
        rename((char *)local_4a0,(char *)local_480);
      } while (uVar9 != 0xffffffff);
    }
    puVar5 = local_4a0;
                    /* try { // try from 00304d58 to 00304dcb has its CatchHandler @ 00305244 */
    std::operator+((string *)&DAT_00551278,(string *)&DAT_005512b0);
    uVar1 = local_490;
    if (local_400 == &local_3f0) {
      if (local_3f8 != 0) {
        if (local_3f8 == 1) {
          *(undefined1 *)local_4a0 = (undefined1)local_3f0;
        }
        else {
          memcpy(local_4a0,local_400,local_3f8);
        }
      }
      *(undefined1 *)((long)local_4a0 + local_3f8) = 0;
    }
    else {
      if (local_4a0 != &local_490) {
        local_4a0 = local_400;
        local_490 = local_3f0;
        if (puVar5 != (ulong *)0x0) {
          local_400 = puVar5;
          local_3f0 = uVar1;
          goto LAB_00304d9c;
        }
      }
      local_490 = local_3f0;
      local_4a0 = local_400;
      local_400 = &local_3f0;
    }
LAB_00304d9c:
    local_3f8 = 0;
    *(undefined1 *)local_400 = 0;
    if (local_400 != &local_3f0) {
      operator_delete(local_400);
    }
    std::operator+((string *)&DAT_00551278,(string *)&DAT_005512b0);
    if (0x7fffffffffffffff - local_418 < 2) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 003051d8 to 003051db has its CatchHandler @ 003051dc */
      std::__throw_length_error("basic_string::append");
    }
                    /* try { // try from 00304df0 to 00304df3 has its CatchHandler @ 003051dc */
    puVar4 = (undefined8 *)std::__cxx11::string::_M_append((string *)&local_420,".0",2);
    uVar1 = local_470[0];
    puVar5 = local_480;
    local_400 = &local_3f0;
    if ((ulong *)*puVar4 == puVar4 + 2) {
      local_3f0 = puVar4[2];
      uStack_3e8 = puVar4[3];
    }
    else {
      local_3f0 = puVar4[2];
      local_400 = (ulong *)*puVar4;
    }
    local_3f8 = puVar4[1];
    *puVar4 = puVar4 + 2;
    puVar4[1] = 0;
    *(undefined1 *)(puVar4 + 2) = 0;
    if (local_400 == &local_3f0) {
      sVar3 = local_3f8;
      if (local_3f8 != 0) {
        if (local_3f8 == 1) {
          *(undefined1 *)local_480 = (undefined1)local_3f0;
          sVar3 = local_3f8;
        }
        else {
          memcpy(local_480,local_400,local_3f8);
          sVar3 = local_3f8;
        }
      }
      *(undefined1 *)((long)local_480 + sVar3) = 0;
      local_478 = sVar3;
    }
    else {
      local_478 = local_3f8;
      if (local_480 != local_470) {
        local_480 = local_400;
        local_470[0] = local_3f0;
        if (puVar5 != (ulong *)0x0) {
          local_400 = puVar5;
          local_3f0 = uVar1;
          goto LAB_00304e68;
        }
      }
      local_470[0] = local_3f0;
      local_480 = local_400;
      local_400 = &local_3f0;
    }
LAB_00304e68:
    local_3f8 = 0;
    *(undefined1 *)local_400 = 0;
    if (local_400 != &local_3f0) {
      operator_delete(local_400);
    }
    if (local_420 != &local_410) {
      operator_delete(local_420);
    }
    rename((char *)local_4a0,(char *)local_480);
    DAT_005512ac = 0;
    if (local_480 != local_470) {
      operator_delete(local_480);
    }
    if (local_4a0 != &local_490) {
      operator_delete(local_4a0);
    }
  }
  if (DAT_005512a0 == (FILE *)0x0) {
    local_400 = (ulong *)((ulong)local_400 & 0xffffffffffffff00);
    memset((void *)((long)&local_400 + 1),0,0x3ff);
    std::operator+((string *)&DAT_00551278,(string *)&DAT_005512b0);
                    /* try { // try from 00304f3c to 00304f3f has its CatchHandler @ 00305214 */
    DAT_005512a0 = fopen((char *)local_420,"a+");
    if (local_420 != &local_410) {
      operator_delete(local_420);
    }
    if (DAT_005512a0 == (FILE *)0x0) {
      std::operator+((string *)&DAT_00551278,(string *)&DAT_005512b0);
      piVar6 = __errno_location();
      puVar5 = local_420;
      param3 = strerror(*piVar6);
      sprintf((char *)&local_400,"[ECSDK][ERROR]ECLog logPrintFile: logFile=%s open file error = %s"
              ,(char *)puVar5,param3);
      if (local_420 != &local_410) {
        operator_delete(local_420);
      }
      DAT_00551268 = 0;
      if (DAT_005512a0 != (FILE *)0x0) {
        fclose(DAT_005512a0);
        DAT_005512a0 = (FILE *)0x0;
      }
      if (DAT_00551270 == (code *)0x0) {
        sVar3 = strlen((char *)&local_400);
        fwrite(&local_400,sVar3,1,DAT_005512d0);
        fflush(DAT_005512d0);
      }
      else {
        (*DAT_00551270)(3,&local_400);
      }
      if (DAT_005512a0 == (FILE *)0x0) goto LAB_0030471c;
    }
  }
  fwrite(param_1,(long)iVar8,1,DAT_005512a0);
  fflush(DAT_005512a0);
LAB_0030471c:
  DAT_005512ac = DAT_005512ac + iVar8;
  return;
}

