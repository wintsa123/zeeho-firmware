// 功能：功能未能确认；可见对 __assert_fail、_dl_mcount_wrapper_check 的调用。
// rea decompile_all
// name: FUN_00122b84
// address: 0x122b84
// body: available
// range: 0x122b84-0x122f47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x122ef0 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x122f18 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x122f44 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00122b84(long param_1,ulong *param_2,long *param_3,undefined1 *param_4,ulong *param_5,
                undefined8 param_6,int param_7,int param_8)

{
  undefined1 *puVar1;
  ulong *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  void *pvVar6;
  undefined1 *puVar7;
  ulong uVar8;
  uint *puVar9;
  void *pvVar10;
  uint *puVar11;
  undefined1 *puVar12;
  uint uVar13;
  code *pcVar14;
  ulong uVar15;
  ulong uVar16;
  void *local_8;
  
  pcVar14 = (code *)0x0;
  if (((param_2[2] & 1) == 0) &&
     (pcVar14 = *(code **)(param_1 + 0x90), *(long *)(param_1 + 0x68) != 0)) {
    pcVar14 = (code *)((ulong)pcVar14 ^ ___pointer_chk_guard);
  }
  if (param_7 != 0) {
    if (param_5 != (ulong *)0x0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("outbufstart == NULL","../iconv/skeleton.c",0x19f,
                    "__gconv_transform_internal_ucs4le");
    }
    *(undefined8 *)param_2[4] = 0;
    if ((param_2[2] & 1) == 0) {
      _dl_mcount_wrapper_check(pcVar14);
      iVar5 = (*pcVar14)(param_1 + 0x68,param_2 + 6,0,0,0,param_6,param_7,param_8);
      return iVar5;
    }
    return 0;
  }
  puVar2 = param_2;
  if (param_5 != (ulong *)0x0) {
    puVar2 = param_5;
  }
  puVar12 = (undefined1 *)*puVar2;
  uVar15 = param_2[1];
  if (param_8 != 0) {
    puVar9 = (uint *)param_2[4];
    uVar3 = *puVar9;
    uVar13 = uVar3 & 7;
    if (uVar13 != 0) {
      if (param_5 != (ulong *)0x0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("outbufstart == NULL","../iconv/skeleton.c",0x22f,
                      "__gconv_transform_internal_ucs4le");
      }
      uVar8 = (ulong)uVar13;
      if ((undefined1 *)*param_3 < param_4) {
        puVar7 = (undefined1 *)*param_3;
        uVar16 = uVar8;
        if (uVar13 < 4) {
          do {
            puVar1 = puVar7 + 1;
            uVar8 = uVar16 + 1;
            *param_3 = (long)puVar1;
            *(undefined1 *)((long)puVar9 + uVar16 + 4) = *puVar7;
            if (param_4 == puVar1) goto LAB_00122db4;
            puVar7 = puVar1;
            uVar16 = uVar8;
          } while (uVar8 != 4);
        }
      }
      else {
LAB_00122db4:
        if (uVar8 < 4) {
          *puVar9 = uVar3 & 0xfffffff8 | (uint)uVar8;
          return 7;
        }
      }
      *puVar12 = (char)puVar9[1];
      puVar12[1] = *(undefined1 *)((long)puVar9 + 5);
      puVar12[2] = *(undefined1 *)((long)puVar9 + 6);
      puVar12[3] = *(undefined1 *)((long)puVar9 + 7);
      *puVar9 = *puVar9 & 0xfffffff8;
      puVar12 = puVar12 + 4;
    }
  }
  while( true ) {
    pvVar10 = (void *)*param_3;
    uVar8 = uVar15 - (long)puVar12;
    iVar5 = 4;
    if ((long)param_4 - (long)pvVar10 < (long)uVar8) {
      uVar8 = (long)param_4 - (long)pvVar10;
    }
    uVar16 = uVar8 + 3;
    if (-1 < (long)uVar8) {
      uVar16 = uVar8;
    }
    uVar16 = uVar16 & 0xfffffffffffffffc;
    *param_3 = (long)pvVar10 + uVar16;
    pvVar6 = memcpy(puVar12,pvVar10,uVar16);
    pvVar10 = (void *)((long)pvVar6 + uVar16);
    if ((param_4 != (undefined1 *)*param_3) && (iVar5 = 7, uVar15 < (long)pvVar10 + 4U)) {
      iVar5 = 5;
    }
    if (param_5 != (ulong *)0x0) {
      *param_5 = (ulong)pvVar10;
      return iVar5;
    }
    *(int *)((long)param_2 + 0x14) = *(int *)((long)param_2 + 0x14) + 1;
    if ((param_2[2] & 1) != 0) break;
    if (pvVar10 <= pvVar6) goto LAB_00122d58;
    local_8 = (void *)*param_2;
    _dl_mcount_wrapper_check(pcVar14);
    iVar4 = (*pcVar14)(param_1 + 0x68,param_2 + 6,&local_8,pvVar10,0,param_6,0,param_8);
    if (iVar4 == 4) {
      if (iVar5 != 5) goto LAB_00122d58;
    }
    else {
      if (local_8 != pvVar10) {
        *param_3 = *param_3 - ((long)pvVar10 - (long)local_8);
      }
      if (iVar4 != 0) {
        iVar5 = iVar4;
LAB_00122d58:
        if (param_8 != 0 && iVar5 == 7) {
          puVar12 = (undefined1 *)*param_3;
          if (3 < (long)param_4 - (long)puVar12) {
                    /* WARNING: Subroutine does not return */
            __assert_fail("inend - *inptrp < 4","../iconv/skeleton.c",0x309,
                          "__gconv_transform_internal_ucs4le");
          }
          puVar11 = (uint *)param_2[4];
          puVar7 = puVar12;
          puVar9 = puVar11 + 1;
          if (puVar12 < param_4) {
            do {
              puVar1 = puVar7 + 1;
              *param_3 = (long)puVar1;
              *(undefined1 *)puVar9 = *puVar7;
              puVar7 = puVar1;
              puVar9 = (uint *)((long)puVar9 + 1);
            } while (param_4 != puVar1);
            uVar13 = (int)param_4 - (int)puVar12;
          }
          else {
            uVar13 = 0;
          }
          iVar5 = 7;
          *puVar11 = *puVar11 & 0xfffffff8 | uVar13;
        }
        return iVar5;
      }
    }
    puVar12 = (undefined1 *)*param_2;
  }
  *param_2 = (ulong)pvVar10;
  goto LAB_00122d58;
}

