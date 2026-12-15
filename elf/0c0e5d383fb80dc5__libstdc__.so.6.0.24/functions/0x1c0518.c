// 功能：功能未能确认；可见对 operator_new__、std::string::copy 的调用。
// rea decompile_all
// name: FUN_001c0518
// address: 0x1c0518
// body: available
// range: 0x1c0518-0x1c08e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1c08b0 to 0x18bb60 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001c0860) */
/* WARNING: Removing unreachable block (ram,0x001c0880) */
/* WARNING: Removing unreachable block (ram,0x001c0850) */
/* WARNING: Removing unreachable block (ram,0x001c0870) */

void FUN_001c0518(undefined8 param_1,long *param_2,long param_3)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  undefined4 uVar4;
  char *pcVar5;
  wchar_t *pwVar6;
  undefined8 uVar7;
  int *piVar8;
  ulong uVar9;
  undefined1 auStack_10 [8];
  long local_8;
  
  uVar4 = (**(code **)(*param_2 + 0x10))(param_2);
  *(undefined4 *)(param_3 + 0x24) = uVar4;
  uVar4 = (**(code **)(*param_2 + 0x18))(param_2);
  *(undefined4 *)(param_3 + 0x28) = uVar4;
  uVar4 = (**(code **)(*param_2 + 0x40))(param_2);
  *(undefined8 *)(param_3 + 0x10) = 0;
  *(undefined8 *)(param_3 + 0x30) = 0;
  *(undefined8 *)(param_3 + 0x40) = 0;
  *(undefined8 *)(param_3 + 0x50) = 0;
  *(undefined4 *)(param_3 + 0x60) = uVar4;
  *(undefined1 *)(param_3 + 0x98) = 1;
  (**(code **)(*param_2 + 0x20))((string *)&local_8,param_2);
  uVar9 = *(ulong *)(local_8 + -0x18);
                    /* try { // try from 001c05b0 to 001c05cb has its CatchHandler @ 001c08e8 */
  pcVar5 = operator_new__(uVar9 + 1);
  std::string::copy((string *)&local_8,pcVar5,uVar9,0);
  pcVar5[uVar9] = '\0';
  *(char **)(param_3 + 0x10) = pcVar5;
  *(ulong *)(param_3 + 0x18) = uVar9;
  if ((allocator *)(local_8 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar8 = (int *)(local_8 + -8);
    do {
      iVar1 = *piVar8;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar8,0x10);
      if (bVar3) {
        *piVar8 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_8 + -0x18));
    }
  }
  (**(code **)(*param_2 + 0x28))((string *)&local_8,param_2);
  uVar9 = *(ulong *)(local_8 + -0x18);
  if (uVar9 + 1 < 0x1fffffffffffffff) {
                    /* try { // try from 001c0620 to 001c063b has its CatchHandler @ 001c08b8 */
    pwVar6 = operator_new__((uVar9 + 1) * 4);
    std::wstring::copy((wstring *)&local_8,pwVar6,uVar9,0);
    pwVar6[uVar9] = L'\0';
    *(wchar_t **)(param_3 + 0x30) = pwVar6;
    *(ulong *)(param_3 + 0x38) = uVar9;
    if ((allocator *)(local_8 + -0x18) != (allocator *)&std::wstring::_Rep::_S_empty_rep_storage) {
      piVar8 = (int *)(local_8 + -8);
      do {
        iVar1 = *piVar8;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar8,0x10);
        if (bVar3) {
          *piVar8 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        std::wstring::_Rep::_M_destroy((allocator *)(local_8 + -0x18));
      }
    }
    (**(code **)(*param_2 + 0x30))((string *)&local_8,param_2);
    uVar9 = *(ulong *)(local_8 + -0x18);
    if (uVar9 + 1 < 0x1fffffffffffffff) {
                    /* try { // try from 001c0694 to 001c06af has its CatchHandler @ 001c0894 */
      pwVar6 = operator_new__((uVar9 + 1) * 4);
      std::wstring::copy((wstring *)&local_8,pwVar6,uVar9,0);
      *(wchar_t **)(param_3 + 0x40) = pwVar6;
      *(ulong *)(param_3 + 0x48) = uVar9;
      pwVar6[uVar9] = L'\0';
      if ((allocator *)(local_8 + -0x18) != (allocator *)&std::wstring::_Rep::_S_empty_rep_storage)
      {
        piVar8 = (int *)(local_8 + -8);
        do {
          iVar1 = *piVar8;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar8,0x10);
          if (bVar3) {
            *piVar8 = iVar1 + -1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (iVar1 < 1) {
          std::wstring::_Rep::_M_destroy((allocator *)(local_8 + -0x18));
        }
      }
      (**(code **)(*param_2 + 0x38))((string *)&local_8,param_2);
      uVar9 = *(ulong *)(local_8 + -0x18);
      if (uVar9 + 1 < 0x1fffffffffffffff) {
                    /* try { // try from 001c0704 to 001c071f has its CatchHandler @ 001c08e4 */
        pwVar6 = operator_new__((uVar9 + 1) * 4);
        std::wstring::copy((wstring *)&local_8,pwVar6,uVar9,0);
        *(wchar_t **)(param_3 + 0x50) = pwVar6;
        *(ulong *)(param_3 + 0x58) = uVar9;
        pwVar6[uVar9] = L'\0';
        if ((allocator *)(local_8 + -0x18) != (allocator *)&std::wstring::_Rep::_S_empty_rep_storage
           ) {
          piVar8 = (int *)(local_8 + -8);
          do {
            iVar1 = *piVar8;
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(piVar8,0x10);
            if (bVar3) {
              *piVar8 = iVar1 + -1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
          if (iVar1 < 1) {
            std::wstring::_Rep::_M_destroy((allocator *)(local_8 + -0x18));
          }
        }
        uVar4 = (**(code **)(*param_2 + 0x48))(param_2);
        *(undefined4 *)(param_3 + 100) = uVar4;
        uVar4 = (**(code **)(*param_2 + 0x50))(param_2);
        *(undefined4 *)(param_3 + 0x68) = uVar4;
        return;
      }
                    /* try { // try from 001c08e0 to 001c08e3 has its CatchHandler @ 001c08e4 */
      uVar7 = __cxa_throw_bad_array_new_length();
                    /* catch() { ... } // from try @ 001c0704 with catch @ 001c08e4
                       catch() { ... } // from try @ 001c08e0 with catch @ 001c08e4 */
    }
    else {
                    /* try { // try from 001c0890 to 001c0893 has its CatchHandler @ 001c0894 */
      uVar7 = __cxa_throw_bad_array_new_length();
    }
  }
  else {
                    /* try { // try from 001c08b4 to 001c08b7 has its CatchHandler @ 001c08b8 */
    uVar7 = __cxa_throw_bad_array_new_length();
                    /* catch() { ... } // from try @ 001c0620 with catch @ 001c08b8
                       catch() { ... } // from try @ 001c08b4 with catch @ 001c08b8 */
  }
  if ((undefined8 *)(local_8 + -0x18) != &std::wstring::_Rep::_S_empty_rep_storage) {
    FUN_0018c018((undefined8 *)(local_8 + -0x18),auStack_10);
  }
                    /* WARNING: Subroutine does not return */
  _Unwind_Resume(uVar7);
}

