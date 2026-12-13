// 功能：功能未能确认；可见对 strlen、regexec 的调用。
// rea decompile_all
// name: FUN_0046b378
// address: 0x46b378
// body: available
// range: 0x46b378-0x46b617 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0046b378(undefined8 param_1,byte *param_2,int param_3,long param_4,long param_5,byte param_6
                )

{
  byte bVar1;
  regoff_t rVar2;
  regoff_t rVar3;
  int iVar4;
  uint uVar5;
  regex_t *__preg;
  char *__string;
  size_t sVar6;
  long lVar7;
  ulong uVar8;
  byte *pbVar9;
  int iVar10;
  long lVar11;
  int iVar12;
  undefined1 auStack_94 [4];
  regex_t rStack_90;
  regmatch_t local_50 [10];
  
  __preg = (regex_t *)FUN_0046b2c0(param_1,&rStack_90);
  if (param_4 == 0) {
    param_4 = *(long *)(DAT_004be038 + 0x60);
  }
  __string = (char *)FUN_00468be4(param_4);
  iVar12 = 0;
  iVar10 = 0;
  lVar11 = 0;
  sVar6 = strlen((char *)param_2);
  iVar4 = 0;
  while( true ) {
    iVar4 = regexec(__preg,__string,10,local_50,iVar4);
    rVar3 = local_50[0].rm_eo;
    rVar2 = local_50[0].rm_so;
    lVar7 = (long)iVar12;
    if (iVar4 != 0) break;
    iVar12 = iVar12 + local_50[0].rm_eo;
    lVar11 = FUN_00468350(lVar11,iVar12 + (int)sVar6,auStack_94);
    iVar10 = iVar10 + 1;
    memcpy((void *)(lVar11 + lVar7),__string,(long)rVar3);
    if (param_3 <= iVar10) {
      iVar12 = iVar12 - (rVar3 - rVar2);
      uVar5 = 0;
      pbVar9 = param_2;
      while( true ) {
        bVar1 = *pbVar9;
        if (bVar1 == 0) break;
        *(byte *)(lVar11 + iVar12) = bVar1;
        iVar12 = iVar12 + 1;
        if (bVar1 == 0x5c) {
          uVar5 = uVar5 + 1;
        }
        else {
          if ((bVar1 == 0x26) || (((byte)(bVar1 - 0x30) < 10 & param_6 & 1) != 0)) {
            iVar4 = iVar12 - ((int)(uVar5 + 3) >> 1);
            if (bVar1 == 0x26) {
              uVar8 = 0;
            }
            else {
              uVar8 = (ulong)(bVar1 - 0x30);
              uVar5 = uVar5 + 1;
            }
            if ((uVar5 & 1) == 0) {
              uVar8 = -(uVar8 >> 0x1f) & 0xfffffff800000000 | uVar8 << 3;
              iVar12 = *(int *)((long)&local_50[0].rm_eo + uVar8) -
                       *(int *)((long)&local_50[0].rm_so + uVar8);
              lVar11 = FUN_00468350(lVar11,(int)sVar6 + iVar4 + iVar12,auStack_94);
              memcpy((void *)(lVar11 + iVar4),__string + *(int *)((long)&local_50[0].rm_so + uVar8),
                     (long)iVar12);
              uVar5 = 0;
              iVar12 = iVar4 + iVar12;
              goto LAB_0046b544;
            }
            iVar12 = iVar4 + 1;
            *(byte *)(lVar11 + iVar4) = bVar1;
          }
          uVar5 = 0;
        }
LAB_0046b544:
        pbVar9 = pbVar9 + 1;
      }
    }
    __string = __string + rVar3;
    if (iVar10 == param_3) break;
    if (rVar2 == rVar3) {
      *(char *)(lVar11 + iVar12) = *__string;
      if (*__string == '\0') goto LAB_0046b430;
      __string = __string + 1;
      iVar12 = iVar12 + 1;
    }
    iVar4 = 1;
  }
  sVar6 = strlen(__string);
  lVar11 = FUN_00468350(lVar11,iVar12 + (int)sVar6,auStack_94);
  strcpy((char *)(lVar11 + iVar12),__string);
LAB_0046b430:
  if (param_5 == 0) {
    param_5 = *(long *)(DAT_004be038 + 0x60);
  }
  FUN_004691a0(param_5,lVar11);
  if (__preg == &rStack_90) {
    regfree(__preg);
  }
  return iVar10;
}

