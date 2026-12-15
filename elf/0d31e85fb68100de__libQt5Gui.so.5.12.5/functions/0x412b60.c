// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: FUN_00412b60
// address: 0x412b60
// body: available
// range: 0x412b60-0x412df7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x412cb0 to 0x1e73b0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x412df4 to 0x411d58 FUN_00411d58 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00412b60(undefined1 *param_1,long param_2,undefined8 param_3,undefined8 param_4,
                  int param_5)

{
  undefined1 *puVar1;
  byte bVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  undefined1 *puVar7;
  long lVar8;
  char *__function;
  ulong uVar9;
  int iVar10;
  int iVar11;
  
  lVar6 = FUN_00411ee8(param_2,param_1);
  if (lVar6 != 0) {
    if (param_5 == 0) {
      iVar10 = 0;
LAB_00412c4c:
      cVar3 = '\x02';
    }
    else {
      uVar4 = FUN_00411884(param_4,0);
      uVar5 = FUN_00411884(param_3,0);
      iVar10 = ((uVar4 & 0xff) * 0x100 + (uVar4 >> 8 & 0xff)) -
               ((uVar5 & 0xff) * 0x100 + (uVar5 >> 8 & 0xff));
      for (iVar11 = 1; iVar11 != param_5; iVar11 = iVar11 + 1) {
        uVar4 = FUN_00411884(param_4,iVar11);
        uVar5 = FUN_00411884(param_3,iVar11);
        if (((uVar4 & 0xff) * 0x100 + (uVar4 >> 8 & 0xff)) -
            ((uVar5 & 0xff) * 0x100 + (uVar5 >> 8 & 0xff)) != iVar10) goto LAB_00412c4c;
      }
      cVar3 = '\x01';
    }
    *param_1 = 0;
    param_1[1] = cVar3;
    puVar1 = param_1 + 6;
    if (cVar3 == '\x02') {
      if (((param_1 < *(undefined1 **)(param_2 + 8)) ||
          (puVar7 = *(undefined1 **)(param_2 + 0x18), puVar7 < param_1)) || (puVar1 < puVar7)) {
        __function = 
        "Type* OT::hb_serialize_context_t::extend_min(Type&) [with Type = OT::SingleSubstFormat2]";
        goto LAB_00412c9c;
      }
      if ((*(char *)(param_2 + 0x20) == '\0') &&
         (uVar9 = (long)puVar1 - (long)puVar7 & 0xffffffff,
         (long)uVar9 <= *(long *)(param_2 + 0x10) - (long)puVar7)) {
        memset(puVar7,0,uVar9);
        lVar6 = *(long *)(param_2 + 0x18);
        *(ulong *)(param_2 + 0x18) = lVar6 + uVar9;
        if (lVar6 == 0) {
          return 0;
        }
        if (param_1 == (undefined1 *)0x0) {
          return 0;
        }
        cVar3 = FUN_00412a18(param_1 + 4,param_2,param_4,param_5);
        if (cVar3 == '\0') {
          return 0;
        }
        lVar6 = *(long *)(param_2 + 0x18);
        lVar8 = lVar6 - (long)param_1;
        param_1[3] = (char)lVar8;
        param_1[2] = (char)((ulong)lVar8 >> 8);
        uVar9 = FUN_00411d58(lVar6,param_2,param_3,param_5);
        return uVar9;
      }
    }
    else {
      if (((param_1 < *(undefined1 **)(param_2 + 8)) ||
          (puVar7 = *(undefined1 **)(param_2 + 0x18), puVar7 < param_1)) || (puVar1 < puVar7)) {
        __function = 
        "Type* OT::hb_serialize_context_t::extend_min(Type&) [with Type = OT::SingleSubstFormat1]";
LAB_00412c9c:
                    /* WARNING: Subroutine does not return */
        __assert_fail("this->start <= (char *) &obj && (char *) &obj <= this->head && (char *) &obj + size >= this->head"
                      ,"src/hb-open-type-private.hh",0x1d2,__function);
      }
      if ((*(char *)(param_2 + 0x20) == '\0') &&
         (uVar9 = (long)puVar1 - (long)puVar7 & 0xffffffff,
         (long)uVar9 <= *(long *)(param_2 + 0x10) - (long)puVar7)) {
        memset(puVar7,0,uVar9);
        lVar8 = *(long *)(param_2 + 0x18);
        lVar6 = lVar8 + uVar9;
        *(long *)(param_2 + 0x18) = lVar6;
        if (lVar8 == 0) {
          return 0;
        }
        if (param_1 == (undefined1 *)0x0) {
          return 0;
        }
        param_1[3] = (char)(lVar6 - (long)param_1);
        param_1[2] = (char)((ulong)(lVar6 - (long)param_1) >> 8);
        bVar2 = FUN_00411d58(lVar6,param_2,param_3,param_5);
        if (bVar2 == 0) {
          return 0;
        }
        param_1[4] = (char)((uint)iVar10 >> 8);
        param_1[5] = (char)iVar10;
        return (ulong)bVar2;
      }
    }
    *(undefined1 *)(param_2 + 0x20) = 1;
  }
  return 0;
}

