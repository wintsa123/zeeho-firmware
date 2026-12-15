// 功能：功能未能确认；可见对 _Uaarch64_get_accessors、abort 的调用。
// rea decompile_all
// name: FUN_00108194
// address: 0x108194
// body: available
// range: 0x108194-0x108533 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 52c929a97b208279f52ebb4bd97d46a770307071fa6605388ae007871981c9fd
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x108398 to 0x102060 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00108194(long *param_1,ulong param_2,ulong *param_3)

{
  ulong uVar1;
  undefined *puVar2;
  ulong uVar3;
  int iVar4;
  undefined8 uVar5;
  long *plVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  int *piVar10;
  int *piVar11;
  ulong uVar12;
  ulong uVar13;
  char *pcVar14;
  int *piVar15;
  ulong uVar16;
  long lVar17;
  ulong uVar18;
  ulong *puVar19;
  int *piVar20;
  char *local_30;
  ulong local_28;
  ulong local_20;
  ulong local_18;
  char local_10 [4];
  long local_c;
  
  uVar16 = *param_3;
  if (param_2 < 0x1a) {
    return 0xffffffff;
  }
  lVar17 = *param_1;
  uVar18 = 0;
  piVar10 = (int *)param_1[2];
  piVar20 = (int *)0x0;
  piVar15 = (int *)0x0;
  piVar11 = (int *)0x0;
  for (uVar12 = (ulong)*(ushort *)(param_1 + 3); uVar12 != 0; uVar12 = uVar12 - 1) {
    iVar4 = *piVar10;
    if (iVar4 == 1) {
      uVar1 = lVar17 + *(long *)(piVar10 + 4);
      if ((uVar1 <= uVar16) && (uVar16 < uVar1 + *(long *)(piVar10 + 10))) {
        piVar20 = piVar10;
      }
      if (uVar18 < uVar1 + *(long *)(piVar10 + 8)) {
        uVar18 = uVar1 + *(long *)(piVar10 + 8);
      }
    }
    else if (iVar4 == 0x6474e550) {
      piVar11 = piVar10;
    }
    else {
      if (iVar4 == 2) {
        piVar15 = piVar10;
      }
    }
    piVar10 = piVar10 + 0xe;
  }
  if (piVar20 == (int *)0x0) {
    return 0;
  }
  uVar12 = param_3[2];
  puVar19 = (ulong *)param_3[1];
  if (piVar11 == (int *)0x0) {
    lVar8 = FUN_0010773c(param_1);
    if (lVar8 != 0) {
      pcVar14 = local_10;
      local_10[0] = '\x01';
      local_10[1] = '\x04';
      local_10[2] = -1;
      local_10[3] = -1;
      local_c = lVar8;
      goto LAB_001082b8;
    }
  }
  else {
    pcVar14 = (char *)(lVar17 + *(long *)(piVar11 + 4));
    if (pcVar14 != (char *)0x0) {
LAB_001082b8:
      if (piVar15 == (int *)0x0) {
        param_3[7] = 0;
      }
      else {
        for (plVar6 = (long *)(lVar17 + *(long *)(piVar15 + 4)); *plVar6 != 0; plVar6 = plVar6 + 2)
        {
          if (*plVar6 == 3) {
            param_3[7] = plVar6[1];
            break;
          }
        }
      }
      puVar19[4] = param_3[7];
      if (*pcVar14 != '\x01') {
        return 0;
      }
      uVar5 = _Uaarch64_get_accessors(_ULaarch64_local_addr_space);
      local_30 = pcVar14 + 4;
      uVar7 = FUN_001075d8(_ULaarch64_local_addr_space,uVar5,&local_30,pcVar14[1],puVar19,&local_28,
                           0);
      if ((int)uVar7 < 0) {
        return uVar7;
      }
      uVar5 = FUN_001075d8(_ULaarch64_local_addr_space,uVar5,&local_30,pcVar14[2],puVar19,&local_20,
                           0);
      puVar2 = _ULaarch64_local_addr_space;
      if ((int)uVar5 < 0) {
        return uVar5;
      }
      if (pcVar14[3] == ';') {
        *(undefined4 *)(param_3 + 8) = 2;
        lVar8 = *(long *)(piVar20 + 4);
        lVar9 = *(long *)(piVar20 + 10);
        param_3[5] = lVar17 + lVar8;
        param_3[10] = param_1[1];
        param_3[0xb] = (ulong)pcVar14;
        param_3[0xd] = (ulong)local_30;
        param_3[6] = lVar9 + lVar17 + lVar8;
        param_3[0xc] = local_20 & 0x1fffffffffffffff;
        uVar5 = 1;
        goto LAB_0010843c;
      }
      if (pcVar14[2] == -1) {
        local_20 = 0xffffffffffffffff;
      }
      uVar1 = local_20;
      if (pcVar14[1] == -1) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      uVar5 = _Uaarch64_get_accessors(_ULaarch64_local_addr_space);
      local_18 = local_28;
      uVar13 = 0;
      while( true ) {
        uVar3 = local_18;
        if (((uVar1 == uVar13) || (uVar18 <= local_18)) ||
           (iVar4 = FUN_00105d40(puVar2,uVar5,&local_18,puVar19,local_28,0,0,0), iVar4 < 0))
        goto LAB_00108294;
        if ((*puVar19 <= uVar16) && (uVar16 < puVar19[1])) break;
        uVar13 = uVar13 + 1;
      }
      if ((int)uVar12 == 0) {
LAB_00108434:
        uVar5 = 1;
        *(undefined4 *)((long)param_3 + 0x14) = 1;
        goto LAB_0010843c;
      }
      local_18 = uVar3;
      iVar4 = FUN_00105d40(puVar2,uVar5,&local_18,puVar19,local_28,(int)uVar12,0,0);
      if (-1 < iVar4) goto LAB_00108434;
    }
  }
LAB_00108294:
  uVar5 = 0;
LAB_0010843c:
  uVar12 = 0;
  uVar18 = 0xffffffffffffffff;
  for (lVar17 = 0; lVar17 < (long)(ulong)*(ushort *)(param_1 + 3); lVar17 = lVar17 + 1) {
    lVar8 = param_1[2] + lVar17 * 0x38;
    if (*(int *)(param_1[2] + lVar17 * 0x38) == 1) {
      uVar1 = *param_1 + *(long *)(lVar8 + 0x10);
      if (uVar1 < uVar18) {
        uVar18 = uVar1;
      }
      uVar1 = uVar1 + *(long *)(lVar8 + 0x28);
      if (uVar12 < uVar1) {
        uVar12 = uVar1;
      }
    }
  }
  uVar5 = _ULaarch64_dwarf_find_debug_frame(uVar5,param_3 + 0xe,uVar16,*param_1,param_1[1]);
  return uVar5;
}

