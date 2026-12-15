// 功能：功能未能确认；可见对 CsrPmemAlloc、builtin_strncpy 的调用。
// rea decompile_all
// name: FUN_003912c0
// address: 0x3912c0
// body: available
// range: 0x3912c0-0x3914ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_003912c0(undefined2 param_1,long *param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  
  switch(param_1) {
  case 0:
    puVar1 = (undefined8 *)CsrPmemAlloc(0x59);
    *param_2 = (long)puVar1;
    *puVar1 = 0xa11190335010009;
    puVar1[1] = 0x1906351035040009;
    puVar1[2] = 0x1906351900090001;
    puVar1[3] = 0x900090301091900;
    puVar1[6] = 0x210190335050009;
    puVar1[4] = 0x90d111906350835;
    puVar1[5] = 0x91103090301;
    lVar6 = *param_2;
    break;
  case 1:
    puVar1 = (undefined8 *)CsrPmemAlloc(0x59);
    *param_2 = (long)puVar1;
    *puVar1 = 0xb11190335010009;
    puVar1[1] = 0x1906351035040009;
    puVar1[2] = 0x1906351900090001;
    puVar1[3] = 0x900090301091900;
    puVar1[6] = 0x210190335050009;
    puVar1[4] = 0x90d111906350835;
    puVar1[5] = 0x91103090301;
    lVar6 = *param_2;
    break;
  case 2:
    puVar1 = (undefined8 *)CsrPmemAlloc(0x53);
    *param_2 = (long)puVar1;
    lVar7 = 0x3f;
    lVar3 = 0x40;
    lVar9 = 0x36;
    lVar8 = 0x37;
    *puVar1 = 0x313190335010009;
    puVar1[1] = 0x1906351035040009;
    puVar1[2] = 0x1906351900090001;
    puVar1[3] = 0x900090301091900;
    puVar1[4] = 0x905131906350835;
    puVar1[5] = 0x1903350500090101;
    *(undefined2 *)(puVar1 + 6) = 0x210;
    lVar5 = 0x3b;
    lVar6 = 0x32;
    uVar2 = 0x53;
    goto LAB_0039135c;
  case 3:
    puVar1 = (undefined8 *)CsrPmemAlloc(0x53);
    *param_2 = (long)puVar1;
    lVar7 = 0x3f;
    lVar3 = 0x40;
    lVar5 = 0x3b;
    lVar9 = 0x36;
    lVar8 = 0x37;
    *puVar1 = 0x413190335010009;
    puVar1[1] = 0x1906351035040009;
    puVar1[2] = 0x1906351900090001;
    puVar1[3] = 0x900090301091900;
    puVar1[4] = 0x905131906350835;
    puVar1[5] = 0x1903350500090101;
    *(undefined2 *)(puVar1 + 6) = 0x210;
    lVar6 = 0x32;
    uVar2 = 0x53;
    goto LAB_0039135c;
  default:
    *param_2 = 0;
    return 0;
  }
  lVar9 = 0x3c;
  lVar8 = 0x3d;
  lVar7 = 0x45;
  lVar5 = 0x41;
  lVar3 = 0x46;
  *(undefined1 *)(lVar6 + 0x2e) = 0;
  lVar6 = 0x38;
  uVar2 = 0x59;
  *(undefined1 *)(*param_2 + 0x2f) = 0;
LAB_0039135c:
  lVar4 = *param_2;
  *(undefined4 *)(lVar4 + lVar6) = 0x25020109;
  *(undefined4 *)(lVar4 + lVar6 + 1) = 0x250201;
  *(undefined1 *)(lVar4 + lVar9) = 4;
  *(undefined4 *)(lVar4 + lVar8) = 0x53544247;
  lVar6 = *param_2;
  *(undefined4 *)(lVar6 + lVar5) = 0x25000109;
  *(undefined4 *)(lVar6 + lVar5 + 1) = 0x250001;
  *(undefined1 *)(lVar6 + lVar7) = 0x13;
  builtin_strncpy((char *)(lVar6 + lVar3),"Audio/Video Service",0x13);
  return uVar2;
}

