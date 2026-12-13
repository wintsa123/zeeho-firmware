// 功能：功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。
// rea decompile_all
// name: FUN_00418988
// address: 0x418988
// body: available
// range: 0x4187a8-0x41898f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00418988(long param_1,undefined8 param_2,ulong param_3,uint param_4)

{
  byte *pbVar1;
  uint uVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  code *pcVar6;
  char *param0;
  byte *pbVar7;
  int iVar8;
  byte *pbVar9;
  char acStack_160 [41];
  undefined1 auStack_137 [7];
  byte local_130 [304];
  
  uVar5 = 0;
  uVar2 = 0;
  if (param_3 <= *(ulong *)(param_1 + 0x80)) {
    uVar2 = (int)*(ulong *)(param_1 + 0x80) - (int)param_3;
  }
  if (param_4 < uVar2) {
    uVar2 = param_4;
  }
  pbVar7 = (byte *)(param_3 + 1);
  iVar8 = 0;
  pbVar1 = pbVar7 + ((ulong)uVar2 & 0xfffffffe);
  param0 = acStack_160;
  pbVar9 = local_130;
  for (; pbVar7 != pbVar1; pbVar7 = pbVar7 + 2) {
    bVar3 = pbVar7[-1];
    bVar4 = *pbVar7;
    snprintf(param0,0x29 - ((long)param0 - (long)acStack_160)," %02x%02x",(uint)bVar3,(uint)bVar4);
    uVar5 = uVar5 + 1;
    if (0x5d < bVar3 - 0x21) {
      bVar3 = 0x2e;
    }
    if (0x5d < bVar4 - 0x21) {
      bVar4 = 0x2e;
    }
    *pbVar9 = bVar3;
    pbVar9[1] = bVar4;
    if (uVar5 < 8) {
      param0 = param0 + 5;
      pbVar9 = pbVar9 + 2;
    }
    else {
      pcVar6 = *(code **)(param_1 + 0x98);
      pbVar9[2] = 0;
      param0[5] = '\0';
      (*pcVar6)(param_1,"%s0x%04x: %-*s  %s",param_2,iVar8,0x28,acStack_160,local_130);
      iVar8 = iVar8 + 0x10;
      uVar5 = 0;
      param0 = acStack_160;
      pbVar9 = local_130;
    }
  }
  if ((uVar2 & 1) == 0) {
    if (uVar5 == 0) {
      return;
    }
  }
  else {
    bVar3 = *(byte *)(param_3 + ((ulong)uVar2 & 0xfffffffe));
    snprintf(param0,(size_t)(auStack_137 + -(long)param0)," %02x",(ulong)bVar3);
    if (0x5d < bVar3 - 0x21) {
      bVar3 = 0x2e;
    }
    *pbVar9 = bVar3;
    param0 = param0 + 3;
    pbVar9 = pbVar9 + 1;
  }
  pcVar6 = *(code **)(param_1 + 0x98);
  *pbVar9 = 0;
  *param0 = '\0';
  (*pcVar6)(param_1,"%s0x%04x: %-*s  %s",param_2,iVar8,0x28,acStack_160,local_130);
  return;
}

