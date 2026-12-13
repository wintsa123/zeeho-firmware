// 功能：功能未能确认；可见对 __assert_fail、_dl_mcount_wrapper_check 的调用。
// rea decompile_all
// name: FUN_00122350
// address: 0x122350
// body: available
// range: 0x122350-0x122723 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1226cc to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1226f4 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x122720 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00122350(long param_1,undefined8 *param_2,long *param_3,undefined1 *param_4,
                undefined8 *param_5,undefined8 param_6,int param_7,int param_8)

{
  undefined8 *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  uint *puVar9;
  undefined1 *puVar10;
  uint *puVar11;
  undefined1 *puVar12;
  uint uVar13;
  code *pcVar14;
  undefined1 *puVar15;
  undefined1 *puVar16;
  undefined1 *local_8;
  
  pcVar14 = (code *)0x0;
  if (((*(uint *)(param_2 + 2) & 1) == 0) &&
     (pcVar14 = *(code **)(param_1 + 0x90), *(long *)(param_1 + 0x68) != 0)) {
    pcVar14 = (code *)((ulong)pcVar14 ^ ___pointer_chk_guard);
  }
  if (param_7 != 0) {
    if (param_5 != (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("outbufstart == NULL","../iconv/skeleton.c",0x19f,
                    "__gconv_transform_internal_ucs4");
    }
    *(undefined8 *)param_2[4] = 0;
    if ((*(uint *)(param_2 + 2) & 1) == 0) {
      _dl_mcount_wrapper_check(pcVar14);
      iVar4 = (*pcVar14)(param_1 + 0x68,param_2 + 6,0,0,0,param_6,param_7,param_8);
      return iVar4;
    }
    return 0;
  }
  puVar1 = param_2;
  if (param_5 != (undefined8 *)0x0) {
    puVar1 = param_5;
  }
  puVar12 = (undefined1 *)*puVar1;
  puVar15 = (undefined1 *)param_2[1];
  if (param_8 != 0) {
    puVar9 = (uint *)param_2[4];
    uVar2 = *puVar9;
    uVar13 = uVar2 & 7;
    if (uVar13 != 0) {
      if (param_5 != (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("outbufstart == NULL","../iconv/skeleton.c",0x22f,
                      "__gconv_transform_internal_ucs4");
      }
      uVar5 = (ulong)uVar13;
      if ((undefined1 *)*param_3 < param_4) {
        puVar10 = (undefined1 *)*param_3;
        uVar6 = uVar5;
        if (uVar13 < 4) {
          do {
            puVar16 = puVar10 + 1;
            uVar5 = uVar6 + 1;
            *param_3 = (long)puVar16;
            *(undefined1 *)((long)puVar9 + uVar6 + 4) = *puVar10;
            if (param_4 == puVar16) goto LAB_00122594;
            puVar10 = puVar16;
            uVar6 = uVar5;
          } while (uVar5 != 4);
        }
      }
      else {
LAB_00122594:
        if (uVar5 < 4) {
          *puVar9 = uVar2 & 0xfffffff8 | (uint)uVar5;
          return 7;
        }
      }
      *puVar12 = *(undefined1 *)((long)puVar9 + 7);
      puVar12[1] = *(undefined1 *)((long)puVar9 + 6);
      puVar12[2] = *(undefined1 *)((long)puVar9 + 5);
      puVar12[3] = (char)puVar9[1];
      *puVar9 = *puVar9 & 0xfffffff8;
      puVar12 = puVar12 + 4;
    }
  }
  while( true ) {
    puVar10 = (undefined1 *)*param_3;
    lVar7 = (long)puVar15 - (long)puVar12;
    if ((long)param_4 - (long)puVar10 < lVar7) {
      lVar7 = (long)param_4 - (long)puVar10;
    }
    lVar8 = lVar7 + 3;
    if (-1 < lVar7) {
      lVar8 = lVar7;
    }
    lVar8 = lVar8 >> 2;
    if (lVar8 == 0) {
      puVar16 = puVar12;
    }
    else {
      lVar7 = 0;
      do {
        uVar13 = (*(uint *)(puVar10 + lVar7 * 4) & 0xff00ff00) >> 8 |
                 (*(uint *)(puVar10 + lVar7 * 4) & 0xff00ff) << 8;
        *(uint *)(puVar12 + lVar7 * 4) = uVar13 >> 0x10 | uVar13 << 0x10;
        lVar7 = lVar7 + 1;
      } while (lVar8 != lVar7);
      puVar10 = puVar10 + lVar8 * 4;
      puVar16 = puVar12 + lVar8 * 4;
    }
    *param_3 = (long)puVar10;
    iVar4 = 4;
    if ((puVar10 != param_4) && (iVar4 = 7, puVar15 < puVar16 + 4)) {
      iVar4 = 5;
    }
    if (param_5 != (undefined8 *)0x0) {
      *param_5 = puVar16;
      return iVar4;
    }
    *(int *)((long)param_2 + 0x14) = *(int *)((long)param_2 + 0x14) + 1;
    if ((*(uint *)(param_2 + 2) & 1) != 0) break;
    if (puVar16 <= puVar12) goto LAB_001224cc;
    local_8 = (undefined1 *)*param_2;
    _dl_mcount_wrapper_check(pcVar14);
    iVar3 = (*pcVar14)(param_1 + 0x68,param_2 + 6,&local_8,puVar16,0,param_6,0,param_8);
    if (iVar3 == 4) {
      if (iVar4 != 5) goto LAB_001224cc;
    }
    else {
      if (local_8 != puVar16) {
        *param_3 = *param_3 - ((long)puVar16 - (long)local_8);
      }
      if (iVar3 != 0) {
        iVar4 = iVar3;
LAB_001224cc:
        if (param_8 != 0 && iVar4 == 7) {
          puVar12 = (undefined1 *)*param_3;
          if (3 < (long)param_4 - (long)puVar12) {
                    /* WARNING: Subroutine does not return */
            __assert_fail("inend - *inptrp < 4","../iconv/skeleton.c",0x309,
                          "__gconv_transform_internal_ucs4");
          }
          puVar11 = (uint *)param_2[4];
          uVar13 = 0;
          puVar15 = puVar12;
          puVar9 = puVar11 + 1;
          if (puVar12 < param_4) {
            do {
              puVar10 = puVar15 + 1;
              *param_3 = (long)puVar10;
              *(undefined1 *)puVar9 = *puVar15;
              puVar15 = puVar10;
              puVar9 = (uint *)((long)puVar9 + 1);
            } while (param_4 != puVar10);
            uVar13 = (int)param_4 - (int)puVar12;
          }
          iVar4 = 7;
          *puVar11 = *puVar11 & 0xfffffff8 | uVar13;
        }
        return iVar4;
      }
    }
    puVar12 = (undefined1 *)*param_2;
  }
  *param_2 = puVar16;
  goto LAB_001224cc;
}

