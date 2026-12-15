// 功能：功能未能确认；根据 param_1 分派处理分支。
// rea decompile_all
// name: FUN_00479728
// address: 0x479728
// body: available
// range: 0x479728-0x4797d3 inclusive
// range: 0x4797d8-0x479803 inclusive
// range: 0x479808-0x479813 inclusive
// range: 0x479818-0x4798cb inclusive
// range: 0x4798d0-0x47990b inclusive
// range: 0x479910-0x479ae7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x479934 to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x47995c to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x479984 to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x4799ac to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x4799d4 to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x4799fc to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x479a24 to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer b
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


long FUN_00479728(uint param_1,uint *param_2,ulong param_3)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  uint uVar4;
  long *plVar5;
  ulong uVar6;
  uint *puVar7;
  ulong uVar8;
  
  if (param_3 < 8) goto LAB_004797e8;
  if (param_1 == 3) {
    uVar4 = 0x20051017;
LAB_0047974c:
    if (uVar4 != *param_2) {
LAB_004797e8:
      lVar2 = tpidr_el0;
      *(undefined4 *)((undefined *)0x80 + lVar2) = 0x16;
      return 0;
    }
  }
  else {
    if (param_1 != 0) {
      uVar4 = param_1 ^ 0x20031115;
      goto LAB_0047974c;
    }
    if (*param_2 != 0x20090720) goto LAB_004797e8;
  }
  uVar4 = param_2[1];
  uVar8 = (ulong)uVar4;
  if ((uVar8 < *(ulong *)(&DAT_004f7748 + (long)(int)param_1 * 8)) || (param_3 <= (uVar8 + 2) * 4))
  {
LAB_0047989c:
    lVar2 = tpidr_el0;
    *(undefined4 *)((undefined *)0x80 + lVar2) = 0x16;
    return 0;
  }
  lVar1 = FUN_00437870((uVar8 + 8) * 8);
  lVar2 = 0;
  if (lVar1 != 0) {
    *(uint **)(lVar1 + 8) = param_2;
    *(ulong *)(lVar1 + 0x10) = param_3;
    *(undefined8 *)(lVar1 + 0x20) = 0;
    *(undefined8 *)(lVar1 + 0x28) = 0;
    *(undefined4 *)(lVar1 + 0x30) = 0;
    *(undefined4 *)(lVar1 + 0x34) = 0;
    *(uint *)(lVar1 + 0x38) = uVar4;
    if (uVar8 != 0) {
      uVar6 = (ulong)param_2[2];
      if (uVar6 <= param_3) {
        plVar5 = (long *)(lVar1 + 0x40);
        uVar3 = 0;
        puVar7 = param_2 + 3;
        do {
          switch(param_1) {
          case 1:
            if (5 < uVar3) {
                    /* WARNING: Subroutine does not return */
              FUN_004154f0("cnt < (sizeof (_nl_value_type_LC_NUMERIC) / sizeof (_nl_value_type_LC_NUMERIC[0]))"
                           ,"loadlocale.c",0x80,"_nl_intern_locale_data");
            }
            break;
          case 2:
            if (0x6e < uVar3) {
                    /* WARNING: Subroutine does not return */
              FUN_004154f0("cnt < (sizeof (_nl_value_type_LC_TIME) / sizeof (_nl_value_type_LC_TIME[0]))"
                           ,"loadlocale.c",0x81,"_nl_intern_locale_data");
            }
            break;
          case 3:
            if (0x12 < uVar3) {
                    /* WARNING: Subroutine does not return */
              FUN_004154f0("cnt < (sizeof (_nl_value_type_LC_COLLATE) / sizeof (_nl_value_type_LC_COLLATE[0]))"
                           ,"loadlocale.c",0x82,"_nl_intern_locale_data");
            }
            break;
          case 4:
            if (0x2d < uVar3) {
                    /* WARNING: Subroutine does not return */
              FUN_004154f0("cnt < (sizeof (_nl_value_type_LC_MONETARY) / sizeof (_nl_value_type_LC_MONETARY[0]))"
                           ,"loadlocale.c",0x83,"_nl_intern_locale_data");
            }
            break;
          case 5:
            if (4 < uVar3) {
                    /* WARNING: Subroutine does not return */
              FUN_004154f0("cnt < (sizeof (_nl_value_type_LC_MESSAGES) / sizeof (_nl_value_type_LC_MESSAGES[0]))"
                           ,"loadlocale.c",0x84,"_nl_intern_locale_data");
            }
            break;
          default:
            if (param_1 != 0) {
                    /* WARNING: Subroutine does not return */
              FUN_004154f0("category == 0","loadlocale.c",0x8c,"_nl_intern_locale_data");
            }
            if (uVar3 < 0x48) break;
            goto LAB_0047986c;
          case 7:
            if (2 < uVar3) {
                    /* WARNING: Subroutine does not return */
              FUN_004154f0("cnt < (sizeof (_nl_value_type_LC_PAPER) / sizeof (_nl_value_type_LC_PAPER[0]))"
                           ,"loadlocale.c",0x85,"_nl_intern_locale_data");
            }
            break;
          case 8:
            if (6 < uVar3) {
                    /* WARNING: Subroutine does not return */
              FUN_004154f0("cnt < (sizeof (_nl_value_type_LC_NAME) / sizeof (_nl_value_type_LC_NAME[0]))"
                           ,"loadlocale.c",0x86,"_nl_intern_locale_data");
            }
            break;
          case 9:
            if (0xc < uVar3) {
                    /* WARNING: Subroutine does not return */
              FUN_004154f0("cnt < (sizeof (_nl_value_type_LC_ADDRESS) / sizeof (_nl_value_type_LC_ADDRESS[0]))"
                           ,"loadlocale.c",0x87,"_nl_intern_locale_data");
            }
            break;
          case 10:
            if (4 < uVar3) {
                    /* WARNING: Subroutine does not return */
              FUN_004154f0("cnt < (sizeof (_nl_value_type_LC_TELEPHONE) / sizeof (_nl_value_type_LC_TELEPHONE[0]))"
                           ,"loadlocale.c",0x88,"_nl_intern_locale_data");
            }
            break;
          case 0xb:
            if (1 < uVar3) {
                    /* WARNING: Subroutine does not return */
              FUN_004154f0("cnt < (sizeof (_nl_value_type_LC_MEASUREMENT) / sizeof (_nl_value_type_LC_MEASUREMENT[0]))"
                           ,"loadlocale.c",0x89,"_nl_intern_locale_data");
            }
            break;
          case 0xc:
            if (0xf < uVar3) {
                    /* WARNING: Subroutine does not return */
              FUN_004154f0("cnt < (sizeof (_nl_value_type_LC_IDENTIFICATION) / sizeof (_nl_value_type_LC_IDENTIFICATION[0]))"
                           ,"loadlocale.c",0x8a,"_nl_intern_locale_data");
            }
          }
          if (*(int *)((&PTR_LAB_004f77b0)[(int)param_1] + uVar3 * 4) == 5) {
            if ((uVar6 & 3) != 0) break;
            *(undefined4 *)plVar5 = *(undefined4 *)((long)param_2 + uVar6);
          }
          else {
LAB_0047986c:
            *plVar5 = (long)param_2 + uVar6;
          }
          uVar3 = uVar3 + 1;
          if (uVar8 == uVar3) goto LAB_00479aa0;
          uVar6 = (ulong)*puVar7;
          plVar5 = plVar5 + 1;
          puVar7 = puVar7 + 1;
        } while (uVar6 <= param_3);
      }
      FUN_00437fd0(lVar1);
      goto LAB_0047989c;
    }
LAB_00479aa0:
    lVar2 = lVar1;
  }
  return lVar2;
}

