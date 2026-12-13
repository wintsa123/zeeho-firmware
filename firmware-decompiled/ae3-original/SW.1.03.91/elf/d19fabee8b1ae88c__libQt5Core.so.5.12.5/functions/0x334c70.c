// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00334c70
// address: 0x334c70
// body: available
// range: 0x334c70-0x3351b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00334c70(long param_1,int *param_2,ushort *param_3)

{
  uint uVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  ushort *puVar6;
  long lVar7;
  size_t __n;
  long lVar8;
  ushort *puVar9;
  ushort *puVar10;
  ushort *__s1;
  short *psVar11;
  long lVar12;
  uint uVar13;
  undefined8 uVar14;
  ushort *puVar15;
  int iVar16;
  ushort *puVar17;
  ushort *puVar18;
  long lVar19;
  int iVar20;
  ushort *__s2;
  uint local_4;
  
  puVar17 = *(ushort **)(param_1 + 0x10);
  iVar16 = *param_2;
  puVar18 = (ushort *)0x0;
  uVar14 = 1;
  __s1 = puVar17;
LAB_00334cb8:
  if ((param_3 <= __s1) || (0x10000 < iVar16)) {
    *param_2 = iVar16;
    return;
  }
  uVar2 = *__s1;
  uVar13 = (uint)uVar2;
  if ((int)uVar14 != 0) {
    uVar1 = uVar2 - 0x82 & 0xffff;
    if (((6 < uVar1) || ((0x55UL >> ((ulong)uVar1 & 0x3f) & 1) == 0)) ||
       (puVar6 = (ushort *)FUN_003338f0(__s1), puVar6[-2] != 0x79)) goto LAB_00334eb4;
    lVar19 = *(long *)(param_1 + 0x18);
    lVar7 = ((long)puVar6 - (long)puVar17 >> 1) * 4;
    if (*(int *)(lVar19 + lVar7 + -4) == 0) {
      __n = (long)puVar6 - (long)__s1;
      iVar20 = 1;
      lVar8 = (long)__n >> 1;
      __s2 = puVar6;
      while (local_4 = (uint)*__s2, (uint)*__s2 == (uint)uVar2) {
        puVar9 = (ushort *)FUN_003338f0(__s2);
        if ((lVar8 != (long)puVar9 - (long)__s2 >> 1) || (iVar3 = memcmp(__s1,__s2,__n), iVar3 != 0)
           ) {
          local_4 = uVar13;
          break;
        }
        iVar20 = iVar20 + 1;
        __s2 = puVar9;
      }
      if (iVar20 == 2) goto LAB_00334eb4;
      if ((local_4 - 0x94 & 0xffff) < 2) {
        iVar3 = 0;
        puVar9 = __s2;
        while (*puVar9 == local_4) {
          uVar2 = puVar9[1];
          if ((uVar2 != 0x84) || (puVar9[3] != uVar13)) {
LAB_003350ec:
            if ((uVar2 == uVar13) && (iVar3 != 0)) {
              puVar15 = puVar9 + 1;
              psVar11 = (short *)FUN_003338f0(puVar15);
              if (lVar8 + 1 == (long)psVar11 - (long)puVar9 >> 1) {
                iVar5 = memcmp(__s1,puVar15,__n);
                iVar4 = 0;
                if (iVar5 == 0) goto LAB_00335144;
              }
            }
            break;
          }
          puVar15 = puVar9 + 3;
          puVar10 = (ushort *)FUN_003338f0(puVar15);
          if ((lVar8 + 3 != (long)puVar10 - (long)puVar9 >> 1) ||
             (iVar4 = memcmp(__s1,puVar15,__n), iVar4 != 0)) goto LAB_003350ec;
          iVar3 = iVar3 + 1;
          puVar9 = puVar10;
        }
      }
      goto LAB_00334e70;
    }
    goto LAB_00334ea0;
  }
  goto LAB_00334eb4;
  while( true ) {
    iVar4 = iVar4 + 1;
    psVar11 = psVar11 + 2;
    if (iVar3 == iVar4) break;
LAB_00335144:
    if (*psVar11 != 0x79) {
      if (iVar3 != iVar4) goto LAB_00334e70;
      break;
    }
  }
  lVar12 = ((long)__s2 - (long)puVar17 >> 1) * 4;
  lVar8 = lVar19 + lVar12;
  *(int *)(lVar8 + -4) = (int)((long)psVar11 - (long)__s2 >> 1);
  *(uint *)(lVar19 + lVar12) = (local_4 != 0x94) + 0x27;
  *(int *)(lVar8 + 4) = iVar3 + 2;
  if (iVar20 == 1) {
LAB_00334ea0:
    if (puVar18 <= __s1) {
      puVar18 = (ushort *)FUN_003338f0(__s1);
    }
  }
  else {
    iVar20 = iVar20 + -1;
    __s2 = __s2 + -((ulong)__s2[-1] + 2);
LAB_00334e70:
    if (2 < iVar20) {
      *(int *)(lVar19 + lVar7 + -4) = (int)((long)__s2 - (long)puVar6 >> 1);
      *(undefined4 *)(lVar19 + lVar7) = 0x29;
      *(int *)(lVar19 + lVar7 + 4) = iVar20;
      goto LAB_00334ea0;
    }
  }
LAB_00334eb4:
  switch(uVar13) {
  case 0x21:
  case 0x23:
  case 0x2e:
  case 0x30:
  case 0x3b:
  case 0x3d:
  case 0x48:
  case 0x4a:
    uVar13 = 0xfffffffe;
    goto LAB_00335024;
  case 0x22:
  case 0x24:
  case 0x25:
  case 0x26:
  case 0x2f:
  case 0x31:
  case 0x32:
  case 0x33:
  case 0x3c:
  case 0x3e:
  case 0x3f:
  case 0x40:
  case 0x49:
  case 0x4b:
  case 0x4c:
  case 0x4d:
    uVar13 = 0xfffffffe;
    goto LAB_00335010;
  case 0x27:
  case 0x28:
  case 0x34:
  case 0x35:
  case 0x41:
  case 0x42:
  case 0x4e:
  case 0x4f:
    uVar13 = 0xfffffffd;
    goto LAB_00335024;
  default:
    __s1 = (ushort *)FUN_00334520(param_1 + 0x1c0,__s1);
    goto LAB_00334f0c;
  case 0x55:
  case 0x57:
    uVar14 = 1;
    iVar20 = 0;
    uVar13 = 1;
    if (__s1[1] == 0x11 || __s1[1] == 0x16) goto LAB_00334f18;
LAB_00335024:
    iVar20 = 0;
    uVar14 = 1;
    iVar3 = 2;
    break;
  case 0x56:
  case 0x58:
  case 0x59:
  case 0x5a:
    uVar13 = 1;
LAB_00335010:
    iVar20 = 0;
    uVar14 = 1;
    iVar3 = 1;
    break;
  case 0x5b:
    uVar14 = 1;
    iVar20 = 0;
    uVar13 = 2;
    if (__s1[2] != 0x11 && __s1[2] != 0x16) goto LAB_00335088;
    goto LAB_00334f18;
  case 0x5c:
LAB_00335088:
    iVar20 = 0;
    uVar14 = 1;
    uVar13 = 2;
    iVar3 = 2;
    break;
  case 0x6e:
  case 0x6f:
    iVar3 = FUN_00333b78(__s1);
    uVar14 = 1;
    iVar20 = 0;
    uVar13 = 0x11;
    break;
  case 0x70:
    iVar3 = FUN_00333b78(__s1);
    uVar13 = (uint)__s1[1];
    uVar14 = 1;
    iVar20 = 0;
    break;
  case 0x79:
    lVar19 = *(long *)(param_1 + 0x18);
    lVar7 = ((long)__s1 + (2 - (long)puVar17) >> 1) * 4;
    if (*(int *)(lVar19 + lVar7) != 0) {
      *(int *)(lVar19 + ((long)__s1 - (long)puVar17 >> 1) * 4) = iVar16;
      iVar16 = iVar16 + 8;
      __s1 = __s1 + *(int *)(lVar19 + lVar7);
    }
    __s1 = __s1 + 2;
LAB_00334f0c:
    iVar20 = 0;
    goto LAB_00334f14;
  case 0x7e:
  case 0x7f:
  case 0x80:
  case 0x81:
  case 0x82:
  case 0x83:
  case 0x85:
  case 0x89:
  case 0x8a:
  case 0x8d:
switchD_00334ed0_caseD_7e:
    *(int *)(*(long *)(param_1 + 0x18) + ((long)__s1 - (long)puVar17 >> 1) * 4) = iVar16;
    iVar16 = iVar16 + 8;
  case 0x84:
    goto switchD_00334ed0_caseD_84;
  case 0x86:
  case 0x8b:
    goto switchD_00334ed0_caseD_86;
  case 0x87:
  case 0x8c:
    *(int *)(*(long *)(param_1 + 0x18) + ((long)__s1 - (long)puVar17 >> 1) * 4) = iVar16;
    iVar16 = iVar16 + 8;
    goto switchD_00334ed0_caseD_86;
  case 0x88:
    if ((ushort)(__s1[__s1[1]] - 0x7a) < 2) goto switchD_00334ed0_caseD_7e;
    goto switchD_00334ed0_caseD_84;
  case 0x94:
  case 0x95:
  case 0x96:
    uVar14 = 0;
    iVar20 = 0;
    uVar13 = 1;
    goto LAB_00334f18;
  }
LAB_00334f1c:
  if (0 < iVar3 && puVar18 <= __s1) {
    *(int *)(*(long *)(param_1 + 0x18) + ((long)__s1 - (long)puVar17 >> 1) * 4) = iVar16;
    iVar16 = iVar16 + iVar3 * 8;
  }
  if (uVar13 != 0) {
    if ((int)uVar13 < 0) {
      __s1 = __s1 + (int)-uVar13;
      if ((*(int *)(param_1 + 0x1c0) != 0) && ((__s1[-1] & 0xfc00) == 0xd800)) {
        __s1 = __s1 + 1;
      }
    }
    else {
      __s1 = __s1 + (int)uVar13;
    }
  }
  if (iVar20 != 0) {
    if ((puVar18 <= __s1) && (puVar18 = (ushort *)FUN_003338f0(__s1), puVar18[-2] == 0x79)) {
      puVar18 = (ushort *)0x0;
    }
    __s1 = __s1 + iVar20;
  }
  goto LAB_00334cb8;
switchD_00334ed0_caseD_86:
  iVar20 = 3;
  goto LAB_00334f14;
switchD_00334ed0_caseD_84:
  iVar20 = 2;
LAB_00334f14:
  uVar14 = 1;
  uVar13 = 0;
LAB_00334f18:
  iVar3 = 0;
  goto LAB_00334f1c;
}

