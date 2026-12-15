// 功能：功能未能确认；可见向有长度限制的缓冲区写入格式化文本、计算字符串长度的操作。
// rea decompile_all
// name: FUN_0041ce1c
// address: 0x41ce1c
// body: available
// range: 0x41ce1c-0x41d167 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0041ce1c(undefined4 *param_1,byte *param_2,char *param_3)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  char *pcVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  size_t sVar8;
  char *param4;
  byte *pbVar9;
  uint uVar10;
  
  if ((*(ulong *)(param_1 + 0x20) < 2) || ((byte *)(*(ulong *)(param_1 + 0x20) - 2) < param_2)) {
    return -2;
  }
  pbVar9 = param_2 + 2;
  bVar1 = *param_2;
  bVar2 = param_2[1];
  pcVar4 = (char *)FUN_0046c6ac(&DAT_00477f28,"Unknown",bVar1);
  uVar10 = (uint)bVar1;
  snprintf(param_3,0xa4,"Route-Type: %s (%u), length: %u",pcVar4,uVar10,(uint)bVar2);
  if (6 < uVar10 - 1) goto switchD_0041cee0_caseD_4;
  switch(uVar10) {
  case 1:
    if (*(ulong *)(param_1 + 0x20) < 8) {
      return -2;
    }
    if ((byte *)(*(ulong *)(param_1 + 0x20) - 8) < pbVar9) {
      return -2;
    }
    uVar5 = strlen(param_3);
    iVar3 = (int)uVar5;
    uVar6 = FUN_0041c790(param_1,pbVar9);
    uVar7 = FUN_0041c080(param_1,param_2 + 10,(bVar2 - 8) * 8);
    pcVar4 = ", RD: %s, Originator %s";
    break;
  case 2:
    if (*(ulong *)(param_1 + 0x20) < 0xc) {
      return -2;
    }
    if ((byte *)(*(ulong *)(param_1 + 0x20) - 0xc) < pbVar9) {
      return -2;
    }
    uVar5 = strlen(param_3);
    iVar3 = (int)uVar5;
    uVar6 = FUN_0041c790(param_1,pbVar9);
    uVar10 = (*(uint *)(param_2 + 10) & 0xff00ff00) >> 8 | (*(uint *)(param_2 + 10) & 0xff00ff) << 8
    ;
    uVar7 = FUN_0041c618(*param_1,&DAT_00606b01,uVar10 >> 0x10 | uVar10 << 0x10);
    pcVar4 = ", RD: %s, Source-AS %s";
    break;
  case 3:
    if ((7 < *(ulong *)(param_1 + 0x20)) && (pbVar9 <= (byte *)(*(ulong *)(param_1 + 0x20) - 8))) {
      sVar8 = strlen(param_3);
      pcVar4 = (char *)FUN_0041c790(param_1,pbVar9);
      param_2 = param_2 + 10;
      snprintf(param_3 + (sVar8 & 0xffffffff),(ulong)(0xa4 - (int)sVar8),", RD: %s",pcVar4);
      iVar3 = FUN_0041c378(param_1,param_2,param_3);
      uVar10 = (uint)bVar2 - iVar3 & 0xff;
      if (((ulong)uVar10 <= *(ulong *)(param_1 + 0x20)) &&
         (param_2 <= (byte *)(*(ulong *)(param_1 + 0x20) - (ulong)uVar10))) {
        sVar8 = strlen(param_3);
        pcVar4 = (char *)FUN_0041c080(param_1,param_2,uVar10 << 3);
        snprintf(param_3 + (sVar8 & 0xffffffff),(ulong)(0xa4 - (int)sVar8),", Originator %s",pcVar4)
        ;
        goto switchD_0041cee0_caseD_4;
      }
    }
    return -2;
  case 4:
    goto switchD_0041cee0_caseD_4;
  case 5:
    if (*(ulong *)(param_1 + 0x20) < 8) {
      return -2;
    }
    if ((byte *)(*(ulong *)(param_1 + 0x20) - 8) < pbVar9) {
      return -2;
    }
    sVar8 = strlen(param_3);
    pcVar4 = (char *)FUN_0041c790(param_1,pbVar9);
    snprintf(param_3 + (sVar8 & 0xffffffff),(ulong)(0xa4 - (int)sVar8),", RD: %s",pcVar4);
    param_2 = param_2 + 10;
    goto LAB_0041d0dc;
  default:
    if (*(ulong *)(param_1 + 0x20) < 0xc) {
      return -2;
    }
    if ((byte *)(*(ulong *)(param_1 + 0x20) - 0xc) < pbVar9) {
      return -2;
    }
    sVar8 = strlen(param_3);
    pcVar4 = (char *)FUN_0041c790(param_1,pbVar9);
    uVar10 = (*(uint *)(param_2 + 10) & 0xff00ff00) >> 8 | (*(uint *)(param_2 + 10) & 0xff00ff) << 8
    ;
    param4 = (char *)FUN_0041c618(*param_1,&DAT_00606b01,uVar10 >> 0x10 | uVar10 << 0x10);
    snprintf(param_3 + (sVar8 & 0xffffffff),(ulong)(0xa4 - (int)sVar8),", RD: %s, Source-AS %s",
             pcVar4,param4);
    param_2 = param_2 + 0xe;
LAB_0041d0dc:
    FUN_0041c378(param_1,param_2,param_3);
    goto switchD_0041cee0_caseD_4;
  }
  snprintf(param_3 + (uVar5 & 0xffffffff),(ulong)(0xa4 - iVar3),pcVar4,uVar6,uVar7);
switchD_0041cee0_caseD_4:
  return bVar2 + 2;
}

