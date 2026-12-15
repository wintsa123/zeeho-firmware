// 功能：功能未能确认；可见查找字符串中的字符的操作。
// rea decompile_all
// name: FUN_004669d4
// address: 0x4669d4
// body: available
// range: 0x4669d4-0x466b6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x466a10 to 0x4077fc FUN_004077fc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x466b14 to 0x4083a8 FUN_004083a8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004669d4(undefined8 param_1,long *param_2)

{
  long *plVar1;
  byte bVar2;
  byte bVar3;
  char *pcVar4;
  byte *pbVar5;
  ulong *puVar6;
  undefined8 local_20;
  ulong local_18;
  ulong local_10;
  uint local_8;
  undefined4 local_4;
  
  local_20 = 0;
  local_18 = 0;
  local_10 = 0;
  local_8 = 0;
  local_4 = 0;
LAB_00466a04:
  pbVar5 = (byte *)param_2[1];
  param_2 = param_2 + 1;
  if (pbVar5 == (byte *)0x0) {
LAB_00466a10:
                    /* WARNING: Subroutine does not return */
    FUN_004077fc();
  }
  bVar3 = *pbVar5;
  if (bVar3 == 0x2d || bVar3 == 0x2b) {
    if (bVar3 == 0x2d) {
      puVar6 = &local_10;
      local_8 = local_8 | 2;
      goto LAB_00466a90;
    }
    if (bVar3 != 0x2b) goto LAB_00466a34;
    local_8 = local_8 | 1;
  }
  else {
    if (bVar3 != 0x3d) {
      if (((local_8 >> 2 & 1) == 0) || ((local_8 & 3) == 0)) {
        if ((local_10 & local_18) == 0) {
          if (local_8 != 0) {
            do {
              FUN_0046684c(*param_2,&local_20);
              param_2 = param_2 + 1;
            } while (*param_2 != 0);
            return;
          }
          pcVar4 = "must use \'-v\', =, - or +";
        }
        else {
          pcVar4 = "can\'t set and unset a flag";
        }
      }
      else {
        pcVar4 = "= is incompatible with - and +";
      }
                    /* WARNING: Subroutine does not return */
      FUN_004083a8(pcVar4);
    }
LAB_00466a34:
    local_8 = local_8 | 4;
  }
  puVar6 = &local_18;
LAB_00466a90:
  while( true ) {
    pbVar5 = pbVar5 + 1;
    bVar2 = *pbVar5;
    if (bVar2 == 0) break;
    if (bVar3 != 0x2d) goto LAB_00466adc;
    if (bVar2 != 0x52) goto LAB_00466a9c;
    local_4 = 1;
  }
  goto LAB_00466a04;
LAB_00466a9c:
  if ((bVar2 != 0x56) && (bVar2 != 0x66)) {
    if (bVar2 == 0x76) {
      plVar1 = param_2 + 1;
      param_2 = param_2 + 1;
      if (*plVar1 == 0) goto LAB_00466a10;
      local_20 = FUN_00486320();
      local_8 = local_8 | 8;
    }
    else {
LAB_00466adc:
      pcVar4 = strchr("suSDiadAcjtT",(uint)bVar2);
      if (pcVar4 == (char *)0x0) goto LAB_00466a10;
      *puVar6 = *puVar6 | (ulong)(uint)(&DAT_0048a02c)[(long)(pcVar4 + -0x4aa280)];
    }
  }
  goto LAB_00466a90;
}

