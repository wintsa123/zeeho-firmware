// 功能：功能未能确认；可见向有长度限制的缓冲区写入格式化文本、计算字符串长度的操作。
// rea decompile_all
// name: FUN_00471e24
// address: 0x471e24
// body: available
// range: 0x471e24-0x471fe3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x471fbc to 0x408efc FUN_00408efc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00471e24(void)

{
  byte *pbVar1;
  char *param5;
  char *param6;
  undefined8 *puVar2;
  int param7;
  int iVar3;
  int param9;
  uint uVar4;
  size_t sVar5;
  uint uVar6;
  char *param4;
  int iVar7;
  undefined8 uVar8;
  byte *param0;
  
  puVar2 = DAT_004be038;
  if (*(int *)((long)DAT_004be038 + 0x54) == 0) {
    uVar8 = DAT_004be038[2];
    param7 = FUN_00471118(*DAT_004be038,uVar8);
    iVar7 = *(int *)((long)puVar2 + 0x2c);
    if (iVar7 != *(int *)(puVar2 + 6)) {
      iVar3 = FUN_00471118(uVar8,puVar2[1] + -1);
      *(int *)(puVar2 + 6) = iVar7;
      *(int *)((long)puVar2 + 0xbc) = param7 + iVar3 + -1;
    }
    iVar3 = *(int *)((long)puVar2 + 0xbc);
    param9 = 100;
    if (iVar3 < 1) {
      param7 = 0;
      *(undefined4 *)((long)puVar2 + 0xbc) = 0;
    }
    else {
      param9 = 0;
      if (iVar3 != 0) {
        param9 = (param7 * 100) / iVar3;
      }
    }
    uVar6 = *(uint *)(puVar2 + 8);
    param4 = (char *)puVar2[0xc];
    if (199 < uVar6) {
      uVar6 = 199;
    }
    param0 = (byte *)(puVar2 + 0x87);
    if (param4 == (char *)0x0) {
      param4 = "No file";
    }
    param5 = "";
    if (*(int *)(puVar2 + 4) != 0) {
      param5 = " [Readonly]";
    }
    param6 = "";
    if (iVar7 != 0) {
      param6 = " [Modified]";
    }
    uVar4 = snprintf((char *)param0,(long)(int)(uVar6 + 1),"%c %s%s%s %d/%d %d%%",
                     (&DAT_004aad60)[(ulong)*(uint *)(puVar2 + 5) & 3],param4,param5,param6,param7,
                     *(int *)((long)puVar2 + 0xbc),param9);
    if (uVar6 <= uVar4) {
      uVar4 = uVar6;
    }
    pbVar1 = param0 + (int)uVar4;
    iVar7 = 0;
    for (; param0 < pbVar1; param0 = param0 + 1) {
      iVar7 = iVar7 + (uint)*param0;
    }
  }
  else {
    iVar7 = 0;
    uVar4 = 0;
  }
  if ((*(int *)((long)puVar2 + 0x54) != 0) || ((uVar4 != 0 && (*(int *)(puVar2 + 0xb) != iVar7)))) {
    *(int *)(puVar2 + 0xb) = iVar7;
    FUN_004714c0();
    FUN_00471450(puVar2 + 0x87);
    iVar7 = *(int *)((long)puVar2 + 0x54);
    if (iVar7 != 0) {
      sVar5 = strlen((char *)(puVar2 + 0x87));
      if (*(int *)(puVar2 + 8) - 1U < (uint)((int)sVar5 - (iVar7 + -1))) {
        *(undefined4 *)((long)puVar2 + 0x54) = 0;
        FUN_00471ddc();
      }
      *(undefined4 *)((long)puVar2 + 0x54) = 0;
    }
    FUN_0047145c(*(undefined4 *)(puVar2 + 9),*(undefined4 *)((long)puVar2 + 0x4c));
  }
  FUN_00408efc();
  return;
}

