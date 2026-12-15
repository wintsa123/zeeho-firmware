// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00124758
// address: 0x124758
// body: available
// range: 0x124758-0x1249bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c4efd52cc86b329893a77f7448429269b01bf1c33bab4cf4f6b4eb0e0b251251
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_00124758(undefined8 param_1,undefined8 param_2,undefined8 param_3,uint param_4,uint param_5
                 )

{
  bool bVar1;
  bool bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  int iVar6;
  char *pcVar7;
  char *pcVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  
  pcVar7 = (char *)FUN_0012474c();
  pcVar8 = (char *)FUN_0012474c(param_2);
  if ((param_4 & 1) == 0) {
LAB_00124928:
    bVar1 = false;
  }
  else if (((*(uint *)(pcVar7 + 0x14) ^ *(uint *)(pcVar8 + 0x14)) & 1) == 0) {
    if ((*(uint *)(pcVar7 + 0x14) & *(uint *)(pcVar8 + 0x14) & 1) == 0) goto LAB_00124928;
    bVar1 = *pcVar7 != *pcVar8;
  }
  else {
    bVar1 = true;
  }
  if ((param_4 >> 1 & 1) == 0) {
LAB_00124938:
    bVar11 = 0;
  }
  else if (((*(uint *)(pcVar7 + 0x14) ^ *(uint *)(pcVar8 + 0x14)) >> 1 & 1) == 0) {
    if (((*(uint *)(pcVar7 + 0x14) & *(uint *)(pcVar8 + 0x14)) >> 1 & 1) == 0) goto LAB_00124938;
    bVar11 = (*(short *)(pcVar7 + 4) != *(short *)(pcVar8 + 4)) << 1;
  }
  else {
    bVar11 = 2;
  }
  if ((param_4 >> 2 & 1) == 0) {
LAB_00124948:
    bVar3 = 0;
  }
  else if (((*(uint *)(pcVar7 + 0x14) ^ *(uint *)(pcVar8 + 0x14)) >> 2 & 1) == 0) {
    if (((*(uint *)(pcVar7 + 0x14) & *(uint *)(pcVar8 + 0x14)) >> 2 & 1) == 0) goto LAB_00124948;
    bVar3 = (*(int *)(pcVar7 + 8) != *(int *)(pcVar8 + 8)) << 2;
  }
  else {
    bVar3 = 4;
  }
  if ((param_4 >> 4 & 1) == 0) {
LAB_00124958:
    bVar4 = 0;
  }
  else if (((*(uint *)(pcVar7 + 0x14) ^ *(uint *)(pcVar8 + 0x14)) >> 4 & 1) == 0) {
    if (((*(uint *)(pcVar7 + 0x14) & *(uint *)(pcVar8 + 0x14)) >> 4 & 1) == 0) goto LAB_00124958;
    iVar6 = memcmp(pcVar7 + 0x18,pcVar8 + 0x18,0x404);
    bVar4 = (iVar6 != 0) << 4;
  }
  else {
    bVar4 = 0x10;
  }
  if ((param_4 >> 5 & 1) == 0) {
LAB_00124968:
    bVar5 = 0;
  }
  else if (((*(uint *)(pcVar7 + 0x14) ^ *(uint *)(pcVar8 + 0x14)) >> 5 & 1) == 0) {
    if (((*(uint *)(pcVar7 + 0x14) & *(uint *)(pcVar8 + 0x14)) >> 5 & 1) == 0) goto LAB_00124968;
    bVar5 = (*(short *)(pcVar7 + 2) != *(short *)(pcVar8 + 2)) << 5;
  }
  else {
    bVar5 = 0x20;
  }
  if ((param_4 >> 6 & 1) == 0) {
LAB_00124978:
    bVar9 = 0;
  }
  else if (((*(uint *)(pcVar7 + 0x14) ^ *(uint *)(pcVar8 + 0x14)) >> 6 & 1) == 0) {
    if (((*(uint *)(pcVar7 + 0x14) & *(uint *)(pcVar8 + 0x14)) >> 6 & 1) == 0) goto LAB_00124978;
    bVar9 = (*(short *)(pcVar7 + 6) != *(short *)(pcVar8 + 6)) << 6;
  }
  else {
    bVar9 = 0x40;
  }
  if ((param_5 & 1) == 0) {
    if ((param_4 & 8) != 0) {
      if (((*(uint *)(pcVar7 + 0x14) ^ *(uint *)(pcVar8 + 0x14)) >> 3 & 1) != 0) goto LAB_001249b0;
      if (((*(uint *)(pcVar7 + 0x14) & *(uint *)(pcVar8 + 0x14)) >> 3 & 1) != 0) {
        bVar2 = *(int *)(pcVar7 + 0xc) == *(int *)(pcVar8 + 0xc);
        goto LAB_00124904;
      }
    }
  }
  else if ((param_4 & 8) != 0) {
    if (((*(uint *)(pcVar7 + 0x14) ^ *(uint *)(pcVar8 + 0x14)) >> 3 & 1) != 0) {
LAB_001249b0:
      bVar10 = 8;
      goto LAB_00124908;
    }
    if (((*(uint *)(pcVar7 + 0x14) & *(uint *)(pcVar8 + 0x14)) >> 3 & 1) != 0) {
      bVar2 = ((*(uint *)(pcVar7 + 0xc) ^ *(uint *)(pcVar8 + 0xc)) & *(uint *)(pcVar8 + 0x10)) == 0;
LAB_00124904:
      bVar10 = !bVar2 << 3;
      goto LAB_00124908;
    }
  }
  bVar10 = 0;
LAB_00124908:
  return bVar5 | bVar9 | bVar3 | bVar4 | bVar1 | bVar11 | bVar10;
}

