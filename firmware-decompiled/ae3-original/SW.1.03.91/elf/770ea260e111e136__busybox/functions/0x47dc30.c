// 功能：功能未能确认；可见计算字符串长度、复制字符串的操作。
// rea decompile_all
// name: FUN_0047dc30
// address: 0x47dc30
// body: available
// range: 0x47dc30-0x47dd53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x47dc8c to 0x486db8 FUN_00486db8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x47dcac to 0x408bb4 FUN_00408bb4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_0047dc30(short *param_1,ulong param_2,uint param_3)

{
  uint uVar1;
  size_t sVar2;
  undefined8 *puVar3;
  uint uVar4;
  char *pcVar5;
  
  if (*param_1 == 2) {
    uVar1 = *(uint *)(param_1 + 2);
    if ((param_2 & 0xfff) != 0) {
      pcVar5 = (char *)FUN_00486db8();
      return pcVar5;
    }
    if (uVar1 == 0) {
      if (((uint)param_2 >> 0xf & 1) == 0) {
        pcVar5 = "*";
      }
      else {
        pcVar5 = "default";
      }
LAB_0047dca0:
      pcVar5 = (char *)FUN_00408bb4(pcVar5);
      return pcVar5;
    }
    uVar4 = (uint)(param_2 >> 0xe) & 1;
    puVar3 = DAT_004bdf68;
    if ((uVar1 & (param_3 ^ 0xffffffff)) != 0) {
      uVar4 = 1;
    }
    for (; puVar3 != (undefined8 *)0x0; puVar3 = (undefined8 *)*puVar3) {
      if ((*(uint *)(puVar3 + 1) == uVar1) && (*(uint *)((long)puVar3 + 0xc) == uVar4)) {
        pcVar5 = (char *)(puVar3 + 2);
        goto LAB_0047dca0;
      }
    }
    if ((uVar4 == 0) || (pcVar5 = (char *)FUN_00486da8(param_1), pcVar5 == (char *)0x0)) {
      pcVar5 = (char *)FUN_00486db8(param_1);
    }
    sVar2 = strlen(pcVar5);
    puVar3 = (undefined8 *)FUN_00408b4c(sVar2 + 0x18);
    *puVar3 = DAT_004bdf68;
    *(uint *)(puVar3 + 1) = uVar1;
    *(uint *)((long)puVar3 + 0xc) = uVar4;
    strcpy((char *)(puVar3 + 2),pcVar5);
    DAT_004bdf68 = puVar3;
  }
  else {
    pcVar5 = (char *)0x0;
    *DAT_004be030 = 0x61;
  }
  return pcVar5;
}

