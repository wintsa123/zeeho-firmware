// 功能：功能未能确认；根据 param_5 分派处理分支。
// rea decompile_all
// name: FUN_00185334
// address: 0x185334
// body: available
// range: 0x185334-0x1855c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 21a7dcbc90e5a075b8896a029127b8619d9702036f484a2af8c21ea1ed07ee7d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x185524 to 0x171eec FUN_00171eec (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00185334(long param_1,uint param_2,undefined4 param_3,ulong param_4,uint param_5,
                 int param_6,int param_7,uint param_8)

{
  uint uVar1;
  ulong uVar2;
  uint uVar3;
  undefined1 uVar4;
  char *pcVar5;
  undefined1 *puVar6;
  undefined1 auStack_10 [8];
  undefined1 local_8;
  undefined1 local_7;
  undefined1 local_6;
  undefined1 local_5;
  undefined1 local_4;
  
  uVar1 = (uint)param_4;
  switch(param_5) {
  case 0:
    if ((0x10 < uVar1) || ((1L << (param_4 & 0x3f) & 0x10116U) == 0)) {
      pcVar5 = "Invalid bit depth for grayscale image";
      break;
    }
    goto LAB_001853a8;
  default:
    pcVar5 = "Invalid image color type specified";
    break;
  case 2:
    if (uVar1 != 8 && uVar1 != 0x10) {
      pcVar5 = "Invalid bit depth for RGB image";
      break;
    }
    uVar4 = 3;
    goto LAB_001853ac;
  case 3:
    if ((8 < uVar1) || ((1L << (param_4 & 0x3f) & 0x116U) == 0)) {
      pcVar5 = "Invalid bit depth for paletted image";
      break;
    }
LAB_001853a8:
    uVar4 = 1;
LAB_001853ac:
    *(undefined1 *)(param_1 + 0x2db) = uVar4;
    if (param_6 != 0) {
      FUN_00171bc4(param_1,"Invalid compression type specified");
    }
    if ((((((*(uint *)(param_1 + 0x448) >> 2 & 1) == 0) ||
          ((*(uint *)(param_1 + 0x19c) >> 0xc & 1) != 0)) || ((param_5 & 0xfffffffb) != 2)) ||
        (param_7 != 0x40)) && (param_7 != 0)) {
      param_7 = 0;
      FUN_00171bc4(param_1,"Invalid filter type specified");
    }
    if (1 < param_8) {
      param_8 = 1;
      FUN_00171bc4(param_1,"Invalid interlace type specified");
    }
    puVar6 = auStack_10;
    *(uint *)(param_1 + 0x268) = param_2;
    uVar3 = (uVar1 & 0xff) * (uint)*(byte *)(param_1 + 0x2db);
    *(undefined4 *)(param_1 + 0x26c) = param_3;
    *(uint *)(param_1 + 0x274) = param_2;
    uVar1 = uVar3 & 0xff;
    *(char *)(param_1 + 0x2d4) = (char)param_8;
    *(char *)(param_1 + 0x2d7) = (char)param_5;
    uVar4 = (undefined1)param_4;
    *(undefined1 *)(param_1 + 0x2d8) = uVar4;
    *(undefined1 *)(param_1 + 0x2d9) = uVar4;
    *(char *)(param_1 + 0x2da) = (char)uVar3;
    *(byte *)(param_1 + 0x2dc) = *(byte *)(param_1 + 0x2db);
    *(char *)(param_1 + 0x44c) = (char)param_7;
    *(undefined1 *)(param_1 + 0x488) = 0;
    uVar2 = (ulong)param_2 * (ulong)uVar1 + 7 >> 3;
    if (7 < uVar1) {
      uVar2 = (ulong)(uVar1 >> 3) * (ulong)param_2;
    }
    *(ulong *)(param_1 + 0x278) = uVar2;
    FUN_0018502c(puVar6,param_2);
    FUN_0018502c(puVar6 + 4,param_3);
    local_6 = 0;
    local_8 = uVar4;
    local_7 = (char)param_5;
    local_5 = (char)param_7;
    local_4 = (char)param_8;
    FUN_0018527c(param_1,0x49484452,puVar6,0xd);
    if (*(char *)(param_1 + 0x2d6) == '\0') {
      if ((*(char *)(param_1 + 0x2d7) == '\x03') || (*(byte *)(param_1 + 0x2d8) < 8)) {
        uVar4 = 8;
      }
      else {
        uVar4 = 0xf8;
      }
      *(undefined1 *)(param_1 + 0x2d6) = uVar4;
    }
    *(undefined4 *)(param_1 + 0x19c) = 1;
    return;
  case 4:
    if (uVar1 == 8 || uVar1 == 0x10) {
      uVar4 = 2;
      goto LAB_001853ac;
    }
    pcVar5 = "Invalid bit depth for grayscale+alpha image";
    break;
  case 6:
    if (uVar1 == 8 || uVar1 == 0x10) {
      uVar4 = 4;
      goto LAB_001853ac;
    }
    pcVar5 = "Invalid bit depth for RGBA image";
  }
                    /* WARNING: Subroutine does not return */
  FUN_00171eec(param_1,pcVar5);
}

