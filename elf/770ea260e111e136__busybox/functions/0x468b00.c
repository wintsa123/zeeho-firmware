// 功能：功能未能确认；可见向有长度限制的缓冲区写入格式化文本、查找字符串中的字符的操作。
// rea decompile_all
// name: FUN_00468b00
// address: 0x468b00
// body: available
// range: 0x468b00-0x468be3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x468b44 to 0x406520 <EXTERNAL>::snprintf (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x468b9c to 0x406520 <EXTERNAL>::snprintf (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x468bd4 to 0x406520 <EXTERNAL>::snprintf (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 * FUN_00468b00(double param_1,char *param_2,int param_3,byte *param_4,int param_5)

{
  byte bVar1;
  long lVar2;
  uint uVar3;
  byte *pbVar4;
  char *pcVar5;
  uint *puVar6;
  undefined8 uVar7;
  undefined1 *puVar8;
  undefined8 uVar9;
  
  if ((param_5 != 0) && ((double)(long)param_1 == param_1)) {
    uVar3 = snprintf(param_2,(long)param_3,"%lld");
    return (undefined1 *)(ulong)uVar3;
  }
  pbVar4 = param_4;
  do {
    bVar1 = *pbVar4;
    if (bVar1 == 0) break;
    pbVar4 = pbVar4 + 1;
  } while (*pbVar4 != 0);
  pcVar5 = strchr("diouxX",(uint)bVar1);
  if (pcVar5 != (char *)0x0) {
    uVar3 = snprintf(param_2,(long)param_3,(char *)param_4,(ulong)(uint)(int)param_1);
    return (undefined1 *)(ulong)uVar3;
  }
  pcVar5 = strchr("eEfgG",(uint)bVar1);
  if (pcVar5 != (char *)0x0) {
    uVar3 = snprintf(param_2,(long)param_3,(char *)param_4,param_1);
    return (undefined1 *)(ulong)uVar3;
  }
  puVar6 = (uint *)FUN_00468adc("Invalid format specifier");
  lVar2 = DAT_004be038;
  if ((*puVar6 & 0x101) == 1) {
    uVar9 = *(undefined8 *)(DAT_004be038 + -0x20);
    uVar7 = FUN_00468be4(*(undefined8 *)(DAT_004be038 + 0x18));
    FUN_00468b00(*(undefined8 *)(puVar6 + 2),uVar9,0xf0,uVar7,1);
    uVar7 = FUN_00408bb4(*(undefined8 *)(lVar2 + -0x20));
    *(undefined8 *)(puVar6 + 4) = uVar7;
    *puVar6 = *puVar6 | 0x100;
  }
  puVar8 = *(undefined1 **)(puVar6 + 4);
  if (puVar8 == (undefined1 *)0x0) {
    puVar8 = &DAT_004abdba;
  }
  return puVar8;
}

