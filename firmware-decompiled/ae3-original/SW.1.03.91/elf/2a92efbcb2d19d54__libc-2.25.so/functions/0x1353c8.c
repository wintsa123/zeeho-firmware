// 功能：功能未能确认；可见对 abort 的调用。
// rea decompile_all
// name: strfroml
// address: 0x1353c8
// body: available
// range: 0x1353c8-0x1355e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246d90 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Ghidra Listing reports a terminal call at 0x135504 to 0x132450 abort (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1355e4 to 0x132450 abort (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void strfroml(undefined8 param_1,undefined1 *param_2,long param_3,char *param_4)

{
  uint uVar1;
  long lVar2;
  undefined *puVar3;
  char *pcVar4;
  char *pcVar5;
  uint uVar6;
  uint uVar7;
  undefined8 *local_168;
  undefined8 local_160 [3];
  uint local_148;
  long local_144;
  undefined8 local_13c;
  undefined1 auStack_130 [40];
  undefined1 *local_108;
  undefined1 *local_f8;
  undefined8 local_a8;
  undefined *local_58;
  undefined1 auStack_40 [64];
  
  local_168 = local_160;
  local_a8 = 0;
  local_160[0] = param_1;
  if (*param_4 != '%') {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar6 = (uint)(byte)param_4[1];
  if (param_4[1] == 0x2e) {
    uVar7 = 0;
    pcVar5 = param_4 + 2;
    uVar6 = (uint)(byte)param_4[2];
    if (uVar6 - 0x30 < 10) {
      uVar7 = uVar6 - 0x30;
      while( true ) {
        uVar6 = (uint)(byte)pcVar5[1];
        uVar1 = uVar6 - 0x30;
        if (9 < uVar1) break;
        pcVar4 = pcVar5 + 1;
        if (-1 < (int)uVar7) {
          if (((int)uVar7 < 0xccccccd) && ((int)(uVar7 * 10) <= (int)(0x7fffffff - uVar1))) {
            uVar7 = uVar1 + uVar7 * 10;
          }
          else {
            uVar6 = (uint)(byte)pcVar5[2];
            if ((9 < (byte)pcVar5[2] - 0x30) ||
               ((uVar6 = (uint)(byte)pcVar5[3], 9 < (byte)pcVar5[3] - 0x30 ||
                (uVar6 = (uint)(byte)pcVar5[4], 9 < (byte)pcVar5[4] - 0x30)))) goto LAB_00135408;
            uVar7 = 0xffffffff;
            uVar6 = (uint)(byte)pcVar5[5];
            pcVar4 = pcVar5 + 5;
            if (9 < uVar6 - 0x30) break;
          }
        }
        pcVar5 = pcVar4;
      }
    }
  }
  else {
LAB_00135408:
    uVar7 = 0xffffffff;
  }
  if (uVar6 < 0x48) {
    if ((uVar6 < 0x45) && (uVar6 != 0x41)) {
LAB_00135500:
                    /* WARNING: Subroutine does not return */
      abort();
    }
  }
  else if ((uVar6 != 0x61) && ((uVar6 < 0x61 || (2 < uVar6 - 0x65)))) goto LAB_00135500;
  if (param_3 == 0) {
    param_3 = 0x3f;
    param_2 = auStack_40;
  }
  else {
    param_3 = param_3 + -1;
  }
  FUN_0016dfe0(auStack_130,0x8000,0xffffffff,0,0);
  local_58 = &DAT_002444e8;
  FUN_0016f300(auStack_130,param_2,param_3,param_2);
  local_144 = (ulong)uVar6 << 0x20;
  local_13c = 1;
  local_148 = uVar7;
  if ((uVar6 & 0xffffffdf) == 0x41) {
    FUN_00149918(auStack_130,&local_148,&local_168);
  }
  else {
    puVar3 = PTR_00246d90;
    lVar2 = tpidr_el0;
    FUN_00147748(auStack_130,*(undefined8 *)(puVar3 + lVar2),&local_148,&local_168);
  }
  if (local_f8 != auStack_40) {
    *local_108 = 0;
  }
  return;
}

