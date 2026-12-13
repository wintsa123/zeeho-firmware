// 功能：功能未能确认；可见对 memcmp、_ULaarch64_dwarf_find_debug_frame 的调用。
// rea decompile_all
// name: _ULaarch64_dwarf_find_unwind_table
// address: 0x108814
// body: available
// range: 0x108814-0x108ab3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 52c929a97b208279f52ebb4bd97d46a770307071fa6605388ae007871981c9fd
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1089d4 to 0x102060 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
_ULaarch64_dwarf_find_unwind_table
          (long *param_1,undefined8 param_2,undefined8 param_3,long param_4,long param_5,
          undefined8 param_6)

{
  int *piVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  long *plVar5;
  long lVar6;
  undefined8 uVar7;
  int *piVar8;
  ulong uVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  void *__s1;
  ulong uVar13;
  ulong uVar14;
  int *piVar15;
  long local_58;
  undefined1 auStack_50 [8];
  ulong local_48 [6];
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  if ((ulong)param_1[1] < 7) {
    return 0xfffffff6;
  }
  __s1 = (void *)*param_1;
  iVar4 = memcmp(__s1,&DAT_00109243,4);
  if (((iVar4 == 0) && (*(char *)((long)__s1 + 4) == '\x02')) &&
     (*(char *)((long)__s1 + 6) == '\x01')) {
    piVar8 = (int *)((long)__s1 + *(long *)((long)__s1 + 0x20));
    uVar14 = 0;
    uVar13 = 0xffffffffffffffff;
    piVar12 = (int *)0x0;
    piVar15 = (int *)0x0;
    piVar11 = (int *)0x0;
    piVar10 = piVar8 + (ulong)*(ushort *)((long)__s1 + 0x38) * 0xe;
    for (; piVar8 != piVar10; piVar8 = piVar8 + 0xe) {
      iVar4 = *piVar8;
      if (iVar4 == 2) {
        piVar12 = piVar8;
      }
      else if (iVar4 == 0x6474e550) {
        piVar15 = piVar8;
      }
      else if (iVar4 == 1) {
        uVar9 = *(ulong *)(piVar8 + 4);
        if (uVar9 < uVar13) {
          uVar13 = uVar9;
        }
        if (uVar14 < uVar9 + *(long *)(piVar8 + 10)) {
          uVar14 = uVar9 + *(long *)(piVar8 + 10);
        }
        piVar1 = piVar8;
        if (*(long *)(piVar8 + 2) != param_5) {
          piVar1 = piVar11;
        }
        piVar11 = piVar1;
      }
    }
    if (piVar11 == (int *)0x0) {
      return 0;
    }
    param_4 = param_4 - *(long *)(piVar11 + 4);
    uVar7 = 0;
    if (piVar15 == (int *)0x0) {
LAB_00108a94:
      uVar7 = _ULaarch64_dwarf_find_debug_frame
                        (uVar7,param_1 + 0xd,param_6,param_4,param_3,uVar13 + param_4,
                         uVar14 + param_4);
      return uVar7;
    }
    if (piVar12 == (int *)0x0) {
      param_1[6] = 0;
    }
    else {
      for (plVar5 = (long *)((long)__s1 + *(long *)(piVar12 + 2)); *plVar5 != 0; plVar5 = plVar5 + 2
          ) {
        if (*plVar5 == 3) {
          param_1[6] = plVar5[1];
          break;
        }
      }
    }
    lVar6 = *(long *)(piVar15 + 2);
    if (*(char *)((long)__s1 + lVar6) == '\x01') {
      uVar7 = _Uaarch64_get_accessors(_ULaarch64_local_addr_space);
      local_58 = (long)__s1 + lVar6 + 4;
      uStack_18 = 0;
      local_48[5] = param_1[6];
      local_48[1] = 0;
      local_48[2] = 0;
      local_48[3] = 0;
      local_48[4] = 0;
      local_10 = 0;
      uStack_8 = 0;
      iVar4 = FUN_001075d8(_ULaarch64_local_addr_space,uVar7,&local_58,
                           *(undefined1 *)((long)__s1 + lVar6 + 1),local_48 + 1,auStack_50,0);
      if ((-1 < iVar4) &&
         (iVar4 = FUN_001075d8(_ULaarch64_local_addr_space,uVar7,&local_58,
                               *(undefined1 *)((long)__s1 + lVar6 + 2),local_48 + 1,local_48,0),
         -1 < iVar4)) {
        if (*(char *)((long)__s1 + lVar6 + 3) != ';') {
                    /* WARNING: Subroutine does not return */
          abort();
        }
        lVar2 = *(long *)(piVar15 + 2);
        lVar3 = *(long *)(piVar15 + 4);
        *(undefined4 *)(param_1 + 7) = 2;
        param_1[4] = uVar13 + param_4;
        param_1[5] = uVar14 + param_4;
        param_1[0xb] = local_48[0] & 0x1fffffffffffffff;
        param_1[8] = 0;
        param_1[9] = 0;
        param_1[0xc] = ((local_58 - *param_1) - lVar2) + param_4 + lVar3;
        uVar7 = 1;
        param_1[10] = (long)__s1 + ((param_4 + lVar3 + lVar6) - (*param_1 + lVar2));
        goto LAB_00108a94;
      }
    }
  }
  return 0xfffffff6;
}

