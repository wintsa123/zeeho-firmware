// 功能：功能未能确认；可见对 strlen、sprintf 的调用。
// rea decompile_all
// name: FUN_0042b6c8
// address: 0x42b6c8
// body: available
// range: 0x42b6c8-0x42ba47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_0042b6c8(uint *param_1,uint param_2,char *param_3)

{
  long lVar1;
  char *__format;
  byte bVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  size_t sVar7;
  char *__s;
  byte *pbVar8;
  byte *pbVar9;
  undefined *puVar10;
  uint uVar11;
  long lVar12;
  byte *pbVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  undefined4 local_4;
  
  param_2 = param_2 & 0xf;
  bVar3 = *(byte *)((long)param_1 + -1);
  uVar14 = (uint)bVar3;
  bVar2 = (&DAT_004a2660)[(int)param_2];
  sVar7 = strlen(param_3);
  uVar16 = 0;
  uVar15 = (uint)bVar2;
  if (bVar2 != 0) {
    uVar16 = ((uint)bVar3 + (uint)bVar2) / uVar15;
  }
  __s = (char *)FUN_00408b4c((ulong)(uVar16 * (byte)(&DAT_004a1f20)[(int)param_2]) + 2 + sVar7);
  iVar4 = sprintf(__s,"%s=",param_3);
  pbVar13 = (byte *)(__s + iVar4);
  __format = "%lu";
  if (param_2 != 7) {
    __format = "%ld";
  }
  do {
    uVar16 = (uint)bVar2;
    if (uVar16 != uVar14 && (int)uVar14 <= (int)uVar15) {
      return __s;
    }
    pbVar8 = pbVar13;
    switch(param_2) {
    case 1:
    case 2:
      iVar4 = FUN_0042b5f4(pbVar13,&DAT_004abdba,param_1);
      pbVar8 = pbVar13 + iVar4;
      if (param_2 != 1) {
        iVar4 = FUN_0042b5f4(pbVar8,&DAT_004a83e8,param_1 + 1);
        goto LAB_0042b7c4;
      }
      break;
    case 3:
    case 4:
      sVar7 = (size_t)(int)uVar14;
      memcpy(pbVar13,param_1,sVar7);
      pbVar13[sVar7] = 0;
      if (param_2 != 4) {
        return __s;
      }
      goto LAB_0042b84c;
    case 5:
      uVar11 = (uint)(byte)*param_1;
      goto LAB_0042b7ec;
    case 6:
      uVar11 = (uint)(ushort)((ushort)*param_1 >> 8) | ((ushort)*param_1 & 0xff00ff) << 8;
LAB_0042b7ec:
      iVar4 = sprintf((char *)pbVar13,"%u",uVar11);
LAB_0042b7c4:
      pbVar8 = pbVar8 + iVar4;
      break;
    case 7:
    case 8:
      uVar11 = (*param_1 & 0xff00ff00) >> 8 | (*param_1 & 0xff00ff) << 8;
      iVar4 = sprintf((char *)pbVar13,__format,(ulong)(uVar11 >> 0x10 | uVar11 << 0x10));
      goto LAB_0042b7c4;
    case 10:
      puVar10 = &DAT_004abdba;
      while( true ) {
        if ((int)uVar14 < 5) {
          return __s;
        }
        bVar2 = (byte)*param_1;
        if (0x20 < bVar2) break;
        local_4 = 0;
        uVar16 = bVar2 + 7 >> 3;
        lVar12 = 0;
        while (lVar1 = lVar12 + 1, lVar1 != (ulong)uVar16 + 1) {
          *(undefined1 *)((long)&local_4 + lVar12) = *(undefined1 *)((long)param_1 + lVar1);
          lVar12 = lVar1;
        }
        iVar4 = (uVar14 - 1) - uVar16;
        if (iVar4 < 4) {
          return __s;
        }
        iVar6 = FUN_0042b5f4(pbVar13,puVar10,&local_4);
        pbVar13 = pbVar13 + iVar6;
        iVar6 = sprintf((char *)pbVar13,"/%u ",(ulong)(uint)bVar2);
        iVar5 = FUN_0042b5f4(pbVar13 + iVar6,&DAT_004abdba,(long)param_1 + lVar1);
        param_1 = (uint *)((long)param_1 + lVar1 + 4);
        puVar10 = &DAT_0049f363;
        pbVar13 = pbVar13 + iVar6 + iVar5;
        uVar14 = iVar4 - 4;
      }
      return __s;
    case 0xb:
      if ((int)uVar14 < 0x16) {
        return __s;
      }
      if (0x20 < (byte)*param_1) {
        return __s;
      }
      if (0x80 < (int)((*(byte *)((long)param_1 + 1) + 0x20) - (uint)(byte)*param_1)) {
        return __s;
      }
      iVar4 = sprintf((char *)pbVar13,"%u ");
      pbVar13 = pbVar13 + iVar4;
      iVar4 = sprintf((char *)pbVar13,"%u ",(ulong)*(byte *)((long)param_1 + 1));
      iVar6 = FUN_0042eaa8(pbVar13 + iVar4,(long)param_1 + 2);
      pbVar13 = pbVar13 + iVar4 + iVar6;
      lVar12 = (long)param_1 + 0x12;
      do {
        lVar1 = lVar12 + 4;
        iVar4 = FUN_0042b5f4(pbVar13,&DAT_0049f363,lVar12);
        pbVar13 = pbVar13 + iVar4;
        lVar12 = lVar1;
      } while ((long)param_1 + (ulong)(uVar14 - 0x16 >> 2) * 4 + 0x16 != lVar1);
      return __s;
    }
    uVar14 = uVar14 - uVar16;
    param_1 = (uint *)((long)param_1 + (ulong)bVar2);
    if (uVar15 != uVar14 && (int)uVar14 <= (int)uVar16) {
      return __s;
    }
    pbVar13 = pbVar8 + 1;
    pbVar8[0] = 0x20;
    pbVar8[1] = 0;
  } while( true );
LAB_0042b84c:
  pbVar9 = pbVar8;
  do {
    bVar2 = *pbVar9;
    if ((0x19 < (byte)((bVar2 | 0x20) + 0x9f)) && (9 < (byte)(bVar2 - 0x30))) {
      if (bVar2 == 0x2e || bVar2 == 0) break;
      if (bVar2 != 0x2d && bVar2 != 0x5f) {
        FUN_00484bb8(pbVar13,"bad",sVar7);
        return __s;
      }
    }
    pbVar9 = pbVar9 + 1;
  } while( true );
  if (bVar2 == 0) {
    return __s;
  }
  pbVar8 = pbVar9 + 1;
  if (pbVar9[1] == 0) {
    return __s;
  }
  goto LAB_0042b84c;
}

