// 功能：功能未能确认；可见对 strlen、strstr 的调用。
// rea decompile_all
// name: FUN_0046b618
// address: 0x46b618
// body: available
// range: 0x46b618-0x46bb63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0046b618(uint *param_1,undefined8 param_2)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  char *pcVar7;
  uint *puVar8;
  ulong uVar9;
  ulong uVar10;
  byte *pbVar11;
  tm *__tp;
  size_t sVar12;
  regex_t *__preg;
  int iVar13;
  undefined8 uVar14;
  byte *pbVar15;
  byte bVar16;
  long lVar17;
  uint uVar18;
  uint uVar19;
  char *__s;
  double dVar20;
  uint *local_c8 [2];
  long local_b8;
  regmatch_t local_b0 [2];
  uint *local_a0 [4];
  char *local_80 [8];
  regex_t local_40;
  
  local_c8[0] = param_1;
  lVar6 = FUN_0046828c(4);
  local_80[2] = (char *)0x0;
  local_80[3] = (char *)0x0;
  uVar18 = *local_c8[0];
  local_c8[0] = *(uint **)(local_c8[0] + 2);
  uVar19 = uVar18;
  for (lVar17 = 0; uVar2 = (uint)lVar17, local_c8[0] != (uint *)0x0 && (int)uVar2 < 4;
      lVar17 = lVar17 + 1) {
LAB_0046b698:
    puVar8 = (uint *)FUN_004681c4(local_c8);
    local_a0[lVar17] = puVar8;
    if ((uVar19 & 0x9000000) != 0) {
      pcVar7 = (char *)FUN_0046a558(puVar8,lVar6 + lVar17 * 0x20);
      local_80[lVar17] = pcVar7;
    }
    if ((uVar19 >> 0x1b & 1) != 0) {
      pcVar7 = (char *)FUN_00468be4(local_80[lVar17]);
      local_80[lVar17 + 4] = pcVar7;
    }
    uVar19 = uVar19 >> 1;
  }
  if (uVar2 < uVar18 >> 0x1e) {
    pcVar7 = "Too few arguments for builtin";
LAB_0046b694:
    FUN_00468adc(pcVar7);
    goto LAB_0046b698;
  }
  uVar18 = uVar18 & 0x7f;
  switch(uVar18) {
  case 0:
    pcVar7 = "Math support is not compiled in";
    goto LAB_0046b694;
  case 1:
    sVar12 = strlen(local_80[5]);
    iVar3 = (int)sVar12;
    sVar12 = strlen(local_80[4]);
    iVar5 = (int)sVar12 - iVar3;
    if ((0 < iVar3 && iVar5 < 0) == iVar3 < 1) {
      if (*(int *)(DAT_004be038 + -0x18) == 0) {
        pcVar7 = strstr(local_80[4],local_80[5]);
        iVar13 = 0;
        if (pcVar7 != (char *)0x0) {
          iVar13 = ((int)pcVar7 - (int)local_80[4]) + 1;
        }
        goto LAB_0046b77c;
      }
      iVar13 = 0;
      pcVar7 = local_80[4];
      do {
        iVar13 = iVar13 + 1;
        iVar4 = strncasecmp(pcVar7,local_80[5],(long)iVar3);
        if (iVar4 == 0) goto LAB_0046b77c;
        pcVar7 = pcVar7 + 1;
      } while (iVar13 <= iVar5);
    }
    iVar13 = 0;
    goto LAB_0046b77c;
  case 2:
    __preg = (regex_t *)FUN_0046b2c0(local_a0[1],&local_40);
    iVar5 = regexec(__preg,local_80[4],1,local_b0,0);
    lVar17 = DAT_004be038;
    if (iVar5 == 0) {
      local_b0[0].rm_eo = local_b0[0].rm_eo + 1;
      local_b0[0].rm_so = local_b0[0].rm_so + 1;
    }
    else {
      local_b0[0].rm_so = 0;
      local_b0[0].rm_eo = -1;
    }
    FUN_004687e4(*(undefined8 *)(DAT_004be038 + -0x70),"RSTART");
    FUN_00469310((double)local_b0[0].rm_so);
    FUN_004687e4(*(undefined8 *)(lVar17 + -0x70),"RLENGTH");
    FUN_00469310((double)(local_b0[0].rm_eo - local_b0[0].rm_so));
    FUN_00469310((double)local_b0[0].rm_so,param_2);
    if (__preg == &local_40) {
      regfree(__preg);
    }
    goto switchD_0046b6f4_default;
  case 3:
    if ((int)uVar2 < 3) {
      local_a0[2] = (uint *)(DAT_004be038 + 0x200);
    }
    else if ((*local_a0[2] & 0xff00) != 0x2100) {
      FUN_0046a558(local_a0[2],lVar6 + 0x40);
      uVar14 = FUN_00468be4();
      local_a0[2] = (uint *)FUN_0046856c(uVar14,DAT_004be038 + 0x160);
    }
    iVar13 = FUN_00468c6c(local_80[4],local_a0[2],&local_40);
    FUN_0046822c(local_80[1]);
    FUN_00468468();
    for (iVar5 = 1; iVar5 <= iVar13; iVar5 = iVar5 + 1) {
      uVar14 = FUN_00468190(&local_40);
      FUN_004692d4(local_80[1],iVar5,uVar14);
    }
    free(local_40.buffer);
LAB_0046b77c:
    dVar20 = (double)iVar13;
    goto LAB_0046b864;
  case 4:
    sVar12 = strlen(local_80[4]);
    dVar20 = (double)FUN_00468698(local_80[1]);
    iVar13 = (int)sVar12;
    iVar5 = iVar13;
    if ((int)(dVar20 - 1.0) < iVar13) {
      iVar5 = (int)(dVar20 - 1.0);
    }
    if (iVar5 < 0) {
      iVar5 = 0;
    }
    if ((int)uVar2 < 3) {
      iVar13 = iVar13 - iVar5;
    }
    else {
      dVar20 = (double)FUN_00468698(local_80[2]);
      iVar13 = (int)dVar20;
    }
    if (iVar13 < 0) {
      iVar13 = 0;
    }
    pbVar11 = (byte *)FUN_00408bd8(local_80[4] + iVar5,iVar13);
    goto LAB_0046b80c;
  case 5:
    if ((int)uVar2 < 2) {
      time(&local_b8);
    }
    else {
      dVar20 = (double)FUN_00468698(local_80[1]);
      local_b8 = (long)dVar20;
    }
    lVar17 = DAT_004be038;
    __s = *(char **)(DAT_004be038 + -0x20);
    pcVar7 = "%a %b %d %H:%M:%S %Z %Y";
    if (uVar2 != 0) {
      pcVar7 = local_80[4];
    }
    __tp = localtime(&local_b8);
    sVar12 = strftime(__s,0xf0,pcVar7,__tp);
    *(undefined1 *)(*(long *)(lVar17 + -0x20) + (long)(int)sVar12) = 0;
    FUN_004691d0(param_2,*(undefined8 *)(lVar17 + -0x20));
    goto switchD_0046b6f4_default;
  case 6:
    iVar5 = FUN_00468a5c(local_80[4]);
    goto LAB_0046ba40;
  case 7:
  case 8:
    pbVar11 = (byte *)FUN_00408bb4(local_80[4]);
    for (pbVar15 = pbVar11; bVar1 = *pbVar15, bVar1 != 0; pbVar15 = pbVar15 + 1) {
      bVar16 = bVar1 | 0x20;
      if ((byte)(bVar16 + 0x9f) < 0x1a) {
        if (uVar18 == 8) {
          bVar16 = bVar1 & 0xdf;
        }
        *pbVar15 = bVar16;
      }
    }
LAB_0046b80c:
    FUN_004691a0(param_2,pbVar11);
    goto switchD_0046b6f4_default;
  case 9:
    dVar20 = (double)FUN_00468698(local_80[2]);
    FUN_0046b378(local_a0[0],local_80[5],(int)dVar20,local_80[3],param_2,1);
    goto switchD_0046b6f4_default;
  case 10:
    uVar14 = 0;
    goto LAB_0046bb40;
  case 0xb:
    uVar14 = 1;
LAB_0046bb40:
    iVar5 = FUN_0046b378(local_a0[0],local_80[5],uVar14,local_80[2],local_80[2],0);
LAB_0046ba40:
    dVar20 = (double)iVar5;
    goto LAB_0046b864;
  case 0xc:
    uVar9 = FUN_00468760(local_80[0]);
    uVar10 = FUN_00468760(local_80[1]);
    uVar9 = uVar9 & uVar10;
    break;
  case 0xd:
    uVar9 = FUN_00468760(local_80[0]);
    uVar9 = ~uVar9;
    break;
  case 0xe:
    lVar17 = FUN_00468760(local_80[0]);
    uVar9 = FUN_00468760(local_80[1]);
    uVar9 = lVar17 << (uVar9 & 0x3f);
    break;
  case 0xf:
    uVar9 = FUN_00468760(local_80[0]);
    uVar10 = FUN_00468760(local_80[1]);
    uVar9 = uVar9 | uVar10;
    break;
  case 0x10:
    uVar9 = FUN_00468760(local_80[0]);
    uVar10 = FUN_00468760(local_80[1]);
    uVar9 = uVar9 >> (uVar10 & 0x3f);
    break;
  case 0x11:
    uVar9 = FUN_00468760(local_80[0]);
    uVar10 = FUN_00468760(local_80[1]);
    uVar9 = uVar9 ^ uVar10;
    break;
  default:
    goto switchD_0046b6f4_default;
  }
  dVar20 = (double)uVar9;
LAB_0046b864:
  FUN_00469310(dVar20,param_2);
switchD_0046b6f4_default:
  FUN_004698d8(lVar6);
  return param_2;
}

