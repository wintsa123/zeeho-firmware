// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_001437c4
// address: 0x1437c4
// body: available
// range: 0x1437c4-0x143c87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_001437c4(uint param_1,byte *param_2,long *param_3,uint param_4)

{
  byte *pbVar1;
  byte bVar2;
  ushort uVar3;
  undefined1 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  uint uVar12;
  double *pdVar13;
  ulong uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  uint local_40;
  uint local_3c;
  uint local_38;
  undefined4 uStack_34;
  undefined2 local_30;
  undefined1 local_2e;
  uint local_2c;
  byte *local_28;
  undefined8 local_10;
  
  pdVar13 = (double *)param_3[1];
  if (param_4 == 0) {
    if ((char)*param_2 < '\0') {
      uVar6 = FUN_0011ce80(param_2,&local_40);
      uVar14 = (ulong)(uVar6 & 0xff);
    }
    else {
      uVar14 = 1;
      local_40 = (uint)*param_2;
    }
    uVar6 = local_40;
    if (param_1 < local_40) {
      uVar4 = FUN_00142210(0x13757);
      *(undefined1 *)((long)param_3 + 0x13) = uVar4;
      return 0;
    }
  }
  else {
    if ((char)param_2[1] < '\0') {
      uVar6 = FUN_0011ce80(param_2 + 1,&local_38);
      uVar14 = (ulong)((uVar6 & 0xff) + 1);
    }
    else {
      uVar14 = 2;
      local_38 = (uint)param_2[1];
    }
    pdVar13 = pdVar13 + 7;
    bVar2 = *param_2;
    local_40 = (uint)bVar2;
    iVar5 = FUN_00114c70(local_38);
    uVar6 = (uint)bVar2 + iVar5;
  }
  do {
    uVar3 = *(ushort *)(pdVar13 + 1);
    bVar2 = param_2[uVar14];
    uVar8 = (uint)bVar2;
    if ((uVar3 >> 2 & 1) == 0) {
      if ((uVar3 >> 3 & 1) == 0) {
        if ((uVar3 >> 1 & 1) == 0) {
          if ((uVar3 >> 4 & 1) == 0) {
            uVar7 = (uint)(uVar8 != 0);
            local_3c = uVar8;
          }
          else {
            if ((char)bVar2 < '\0') {
              FUN_0011ce80(param_2 + uVar14,&local_3c);
            }
            else {
              local_3c = uVar8;
            }
            if ((local_3c < 0xc) || ((local_3c & 1) != 0)) goto LAB_001438f0;
            uVar8 = local_3c - 0xc >> 1;
            if (param_1 < uVar8 + uVar6) {
              uVar6 = 0x37c0;
              goto LAB_00143b18;
            }
            if ((*(ushort *)(pdVar13 + 1) >> 0xe & 1) == 0) {
              uVar12 = *(uint *)((long)pdVar13 + 0xc);
              uVar7 = uVar12;
              if ((int)uVar8 < (int)uVar12) {
                uVar7 = uVar8;
              }
              uVar7 = memcmp(param_2 + uVar6,(void *)pdVar13[2],(long)(int)uVar7);
              if (uVar7 != 0) goto LAB_0014385c;
              goto LAB_00143bb0;
            }
            lVar9 = 0;
            while ((int)lVar9 < (int)uVar8) {
              lVar9 = lVar9 + 1;
              if (param_2[lVar9 + (ulong)uVar6 + -1] != 0) goto LAB_00143858;
            }
            uVar7 = uVar8 - *(int *)pdVar13;
          }
        }
        else {
          if ((char)bVar2 < '\0') {
            FUN_0011ce80(param_2 + uVar14,&local_3c);
          }
          else {
            local_3c = uVar8;
          }
          if (local_3c < 0xc) goto LAB_001438f0;
          if ((local_3c & 1) == 0) goto LAB_00143858;
          uVar8 = local_3c - 0xc >> 1;
          local_2c = uVar8;
          if (param_1 < uVar8 + uVar6) {
            uVar6 = 0x37a2;
LAB_00143b18:
            uVar4 = FUN_00142210(uVar6 | 0x10000);
            *(undefined1 *)((long)param_3 + 0x13) = uVar4;
            return 0;
          }
          lVar9 = *param_3;
          lVar11 = *(long *)(lVar9 + (long)(int)param_4 * 8 + 0x20);
          if (lVar11 == 0) {
            uVar12 = *(uint *)((long)pdVar13 + 0xc);
            uVar7 = uVar8;
            if ((int)uVar12 < (int)uVar8) {
              uVar7 = uVar12;
            }
            uVar7 = memcmp(param_2 + uVar6,(void *)pdVar13[2],(long)(int)uVar7);
            if (uVar7 != 0) goto LAB_0014385c;
LAB_00143bb0:
            uVar7 = uVar8 - uVar12;
          }
          else {
            local_2e = *(undefined1 *)(lVar9 + 4);
            local_10 = *(undefined8 *)(lVar9 + 0x10);
            local_30 = 2;
            local_28 = param_2 + uVar6;
            uVar7 = FUN_0013f7bc(&local_38,pdVar13,lVar11,(long)param_3 + 0x13);
          }
        }
LAB_00143954:
        if (uVar7 != 0) goto LAB_0014385c;
        goto LAB_00143994;
      }
      if (9 < uVar8) goto LAB_00143858;
      if (uVar8 == 0) goto LAB_001438f0;
      local_3c = uVar8;
      FUN_00114cf4(param_2 + uVar6,bVar2,&local_38);
      if (local_3c == 7) {
        if ((double)CONCAT44(uStack_34,local_38) < *pdVar13) goto LAB_001438f0;
        if (*pdVar13 < (double)CONCAT44(uStack_34,local_38)) goto LAB_00143858;
      }
      else {
        uVar15 = FUN_001a9490(CONCAT44(uStack_34,local_38));
        uVar16 = FUN_001a9558(*pdVar13);
        iVar5 = FUN_001a7df0(uVar15,uVar16);
        if (iVar5 < 0) goto LAB_001438f0;
        iVar5 = FUN_001a7ca8(uVar15,uVar16);
        if (0 < iVar5) goto LAB_00143858;
      }
      goto LAB_00143994;
    }
    local_3c = (uint)bVar2;
    if (9 < local_3c) goto LAB_00143858;
    if (uVar8 == 0) goto LAB_001438f0;
    uVar8 = (uint)bVar2;
    pbVar1 = param_2 + uVar6;
    if (uVar8 == 7) {
      FUN_00114cf4(pbVar1,bVar2,&local_38);
      uVar15 = FUN_001a9490(*pdVar13);
      uVar16 = FUN_001a9558(CONCAT44(uStack_34,local_38));
      iVar5 = FUN_001a7df0(uVar15,uVar16);
      if (iVar5 < 0) {
        uVar7 = 0xffffffff;
      }
      else {
        iVar5 = FUN_001a7ca8(uVar15,uVar16);
        uVar7 = (uint)(0 < iVar5);
      }
      uVar7 = -uVar7;
      goto LAB_00143954;
    }
    switch(uVar8) {
    case 0:
    case 1:
      uVar10 = (ulong)(char)param_2[uVar6];
      break;
    case 2:
      uVar8 = (uint)CONCAT11(param_2[uVar6],pbVar1[1]);
      goto LAB_001439fc;
    case 3:
      uVar8 = (uint)(*(ushort *)(pbVar1 + 1) >> 8) | (*(ushort *)(pbVar1 + 1) & 0xff00ff) << 8 |
              (int)(char)param_2[uVar6] << 0x10;
      goto LAB_001439fc;
    case 4:
      uVar8 = (*(uint *)(param_2 + uVar6) & 0xff00ff00) >> 8 |
              (*(uint *)(param_2 + uVar6) & 0xff00ff) << 8;
      uVar8 = uVar8 >> 0x10 | uVar8 << 0x10;
LAB_001439fc:
      uVar10 = (ulong)(int)uVar8;
      break;
    case 5:
      uVar8 = (*(uint *)(pbVar1 + 2) & 0xff00ff00) >> 8 | (*(uint *)(pbVar1 + 2) & 0xff00ff) << 8;
      uVar10 = CONCAT44((int)CONCAT11(param_2[uVar6],pbVar1[1]),uVar8 >> 0x10 | uVar8 << 0x10);
      break;
    case 6:
      uVar10 = (*(ulong *)(param_2 + uVar6) & 0xff00ff00ff00ff00) >> 8 |
               (*(ulong *)(param_2 + uVar6) & 0xff00ff00ff00ff) << 8;
      uVar10 = (uVar10 & 0xffff0000ffff0000) >> 0x10 | (uVar10 & 0xffff0000ffff) << 0x10;
      uVar10 = uVar10 >> 0x20 | uVar10 << 0x20;
      break;
    default:
      uVar10 = (ulong)(uVar8 - 8);
    }
    if ((long)uVar10 < (long)*pdVar13) {
LAB_001438f0:
      uVar7 = 0xffffffff;
LAB_0014385c:
      if (*(char *)(*(long *)(*param_3 + 0x18) + (long)(int)param_4) == '\0') {
        return uVar7;
      }
      return -uVar7;
    }
    if ((long)*pdVar13 < (long)uVar10) {
LAB_00143858:
      uVar7 = 1;
      goto LAB_0014385c;
    }
LAB_00143994:
    param_4 = param_4 + 1;
    if (*(ushort *)(param_3 + 2) == param_4) {
LAB_001439e0:
      *(undefined1 *)((long)param_3 + 0x16) = 1;
      return (int)*(char *)((long)param_3 + 0x12);
    }
    uVar10 = (ulong)local_3c;
    pdVar13 = pdVar13 + 7;
    iVar5 = FUN_00114c70(uVar10);
    uVar6 = uVar6 + iVar5;
    uVar10 = uVar10 & 0xffffffff;
    iVar5 = 1;
    while (uVar10 = uVar10 >> 7, uVar10 != 0) {
      iVar5 = iVar5 + 1;
    }
    uVar8 = (int)uVar14 + iVar5;
    uVar14 = (ulong)uVar8;
    if ((local_40 <= uVar8) || (param_1 < uVar6)) goto LAB_001439e0;
  } while( true );
}

