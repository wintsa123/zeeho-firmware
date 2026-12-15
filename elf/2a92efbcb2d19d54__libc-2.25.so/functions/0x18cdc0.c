// 功能：功能未能确认；可见对 _dl_mcount_wrapper_check、__assert_fail 的调用。
// rea decompile_all
// name: mbrtoc16
// address: 0x18cdc0
// body: available
// range: 0x18cdc0-0x18d093 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246d90 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Ghidra Listing reports a terminal call at 0x18d01c to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x18d090 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long mbrtoc16(short *param_1,char *param_2,long param_3,uint *param_4)

{
  uint *puVar1;
  undefined *puVar2;
  uint uVar3;
  long lVar4;
  undefined **ppuVar5;
  char *pcVar6;
  code *pcVar7;
  undefined **ppuVar8;
  uint local_44;
  undefined1 auStack_40 [8];
  char *local_38;
  uint *local_30;
  undefined1 *puStack_28;
  undefined8 local_20;
  undefined4 local_18;
  uint *local_10;
  
  puVar1 = &DAT_00249700;
  if (param_4 != (uint *)0x0) {
    puVar1 = param_4;
  }
  if ((int)*puVar1 < 0) {
    *puVar1 = *puVar1 & 0x7fffffff;
    *param_1 = (short)puVar1[1];
    puVar1[1] = 0;
    return -3;
  }
  local_20 = 1;
  local_18 = 1;
  if (param_2 == (char *)0x0) {
    param_3 = 1;
    param_2 = "";
    param_1 = (short *)0x0;
  }
  else if (param_3 == 0) {
    return -2;
  }
  puVar2 = PTR_00246d90;
  lVar4 = tpidr_el0;
  puStack_28 = auStack_40;
  ppuVar5 = (undefined **)**(undefined8 **)(puVar2 + lVar4);
  ppuVar8 = (undefined **)ppuVar5[5];
  local_30 = &local_44;
  local_10 = puVar1;
  if (ppuVar8 == (undefined **)0x0) {
    if (ppuVar5 == &PTR_LAB_002449f0) {
      ppuVar8 = &PTR_DAT_00246088;
    }
    else {
      FUN_0018bf10(ppuVar5);
      ppuVar8 = (undefined **)ppuVar5[5];
    }
  }
  pcVar6 = param_2 + param_3;
  if ((pcVar6 < param_2) &&
     (pcVar6 = (char *)0xffffffffffffffff, param_2 == (char *)0xffffffffffffffff)) {
LAB_0018cee4:
    puVar2 = PTR_00246e40;
    *(undefined4 *)(puVar2 + lVar4) = 0x54;
    return -1;
  }
  pcVar7 = *(code **)((long)*ppuVar8 + 0x28);
  if (*(long *)*ppuVar8 != 0) {
    pcVar7 = (code *)((ulong)pcVar7 ^ ___pointer_chk_guard);
  }
  local_38 = param_2;
  _dl_mcount_wrapper_check(pcVar7);
  uVar3 = (*pcVar7)(*ppuVar8,&local_30,&local_38,pcVar6,0,auStack_40,0,1);
  if ((uVar3 & 0xfffffffb) != 0) {
    if (2 < uVar3 - 5) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("status == __GCONV_OK || status == __GCONV_EMPTY_INPUT || status == __GCONV_ILLEGAL_INPUT || status == __GCONV_INCOMPLETE_INPUT || status == __GCONV_FULL_OUTPUT"
                    ,"mbrtoc16.c",0x73,"mbrtoc16");
    }
    if (uVar3 != 5) {
      if (uVar3 == 7) {
        return -2;
      }
      goto LAB_0018cee4;
    }
  }
  lVar4 = (long)local_38 - (long)param_2;
  if (0xffff < local_44) {
    if (param_1 != (short *)0x0) {
      *param_1 = (short)(local_44 >> 10) + -0x2840;
    }
    puVar1[1] = (local_44 & 0x3ff) + 0xdc00;
    *puVar1 = *puVar1 | 0x80000000;
    return lVar4;
  }
  if (param_1 != (short *)0x0) {
    *param_1 = (short)local_44;
  }
  if ((local_44 == 0 && &local_44 != local_30) && (lVar4 = 0, *local_10 != 0)) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("__mbsinit (data.__statep)","mbrtoc16.c",0x82,"mbrtoc16");
  }
  return lVar4;
}

