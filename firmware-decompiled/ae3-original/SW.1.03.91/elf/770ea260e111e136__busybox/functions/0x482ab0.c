// 功能：功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00482ab0
// address: 0x482ab0
// body: available
// range: 0x482ab0-0x482d2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_00482ab0(void *param_1,byte *param_2,void *param_3)

{
  long lVar1;
  size_t sVar2;
  undefined1 *puVar3;
  byte *pbVar4;
  long lVar5;
  int iVar6;
  uint uVar7;
  ulong uVar8;
  size_t __n;
  long lVar9;
  int iVar10;
  byte local_f8 [24];
  undefined1 auStack_e0 [112];
  undefined1 auStack_70 [112];
  
  lVar1 = 3;
  do {
    iVar6 = (int)lVar1;
    if ((*(char *)((long)param_3 + lVar1) == '\0') || (*(char *)((long)param_3 + lVar1) == '$'))
    goto LAB_00482aec;
    lVar1 = lVar1 + 1;
  } while (lVar1 != 0xb);
  iVar6 = 0xb;
LAB_00482aec:
  FUN_0047d228(auStack_e0);
  sVar2 = strlen((char *)param_2);
  lVar9 = (long)(int)sVar2;
  __n = (size_t)iVar6;
  uVar8 = sVar2 & 0xffffffff;
  FUN_0047d260(auStack_e0,param_2,lVar9);
  FUN_0047d260(auStack_e0,param_3,__n);
  memcpy(param_1,param_3,__n);
  *(undefined1 *)((long)param_1 + __n) = 0x24;
  FUN_0047d228(auStack_70);
  lVar1 = (long)(iVar6 + -3);
  FUN_0047d260(auStack_70,param_2,lVar9);
  FUN_0047d260(auStack_70,(long)param_3 + 3,lVar1);
  FUN_0047d260(auStack_70,param_2,lVar9);
  FUN_0047d2f0(auStack_70,local_f8);
  while (iVar6 = (int)sVar2, 0 < iVar6) {
    iVar10 = iVar6;
    if (0x10 < iVar6) {
      iVar10 = 0x10;
    }
    FUN_0047d260(auStack_e0,local_f8,(long)iVar10);
    sVar2 = (size_t)(iVar6 - 0x10);
  }
  local_f8[0] = 0;
  local_f8[1] = 0;
  local_f8[2] = 0;
  local_f8[3] = 0;
  local_f8[4] = 0;
  local_f8[5] = 0;
  local_f8[6] = 0;
  local_f8[7] = 0;
  local_f8[8] = 0;
  local_f8[9] = 0;
  local_f8[10] = 0;
  local_f8[0xb] = 0;
  local_f8[0xc] = 0;
  local_f8[0xd] = 0;
  local_f8[0xe] = 0;
  local_f8[0xf] = 0;
  local_f8[0x10] = 0;
  for (; (int)uVar8 != 0; uVar8 = (ulong)(uint)((int)uVar8 >> 1)) {
    pbVar4 = local_f8;
    if ((uVar8 & 1) == 0) {
      pbVar4 = param_2;
    }
    FUN_0047d260(auStack_e0,pbVar4,1);
  }
  FUN_0047d2f0(auStack_e0,local_f8);
  do {
    uVar7 = (uint)uVar8;
    FUN_0047d228(auStack_70);
    if ((uVar8 & 1) == 0) {
      lVar5 = 0x10;
      pbVar4 = local_f8;
    }
    else {
      pbVar4 = param_2;
      lVar5 = lVar9;
    }
    FUN_0047d260(auStack_70,pbVar4,lVar5);
    if (uVar7 != (uVar7 / 3) * 3) {
      FUN_0047d260(auStack_70,(long)param_3 + 3,lVar1);
    }
    if (uVar7 % 7 != 0) {
      FUN_0047d260(auStack_70,param_2,lVar9);
    }
    if ((uVar8 & 1) == 0) {
      pbVar4 = param_2;
      lVar5 = lVar9;
    }
    else {
      pbVar4 = local_f8;
      lVar5 = 0x10;
    }
    FUN_0047d260(auStack_70,pbVar4,lVar5);
    uVar8 = (ulong)(uVar7 + 1);
    FUN_0047d2f0(auStack_70,local_f8);
  } while (uVar7 + 1 != 1000);
  lVar9 = (long)param_1 + lVar1 + 4;
  local_f8[0x10] = local_f8[5];
  lVar1 = 0;
  do {
    lVar9 = FUN_004829dc(lVar9,(uint)local_f8[lVar1 + 0xc] | (uint)local_f8[lVar1] << 0x10 |
                               (uint)local_f8[lVar1 + 6] << 8,4);
    lVar1 = lVar1 + 1;
  } while (lVar1 != 5);
  puVar3 = (undefined1 *)FUN_004829dc(lVar9,local_f8[0xb],2);
  *puVar3 = 0;
  return param_1;
}

