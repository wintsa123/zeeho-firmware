// 功能：功能未能确认；可见在给定长度内比较字符串的操作。
// rea decompile_all
// name: FUN_00136190
// address: 0x136190
// body: available
// range: 0x136190-0x136733 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

uint FUN_00136190(int *param_1,uint param_2)

{
  ushort uVar1;
  uint uVar2;
  byte bVar3;
  byte bVar4;
  char cVar5;
  bool bVar6;
  int iVar7;
  uint uVar8;
  long lVar9;
  long lVar10;
  uint uVar11;
  int iVar12;
  char *__s1;
  undefined1 uVar13;
  long lVar14;
  
  lVar14 = *(long *)(param_1 + 4);
  while( true ) {
    __s1 = (char *)(lVar14 + (ulong)param_2);
    bVar3 = *(byte *)(lVar14 + (ulong)param_2);
    if ((&DAT_001ada0a)[(int)(uint)bVar3] == '\0') break;
    param_2 = param_2 + 1;
  }
  if (bVar3 == 0x7b) {
    param_2 = param_2 + 1;
    iVar7 = FUN_00136148(param_1,7,0,0);
    if (-1 < iVar7) {
LAB_00136200:
      while ((&DAT_001ada0a)[*(byte *)(lVar14 + (ulong)param_2)] != '\0') {
        param_2 = param_2 + 1;
      }
      uVar1 = *(short *)((long)param_1 + 0x22) + 1;
      *(ushort *)((long)param_1 + 0x22) = uVar1;
      if (2000 < uVar1) {
        return 0xffffffff;
      }
      uVar8 = FUN_00136190(param_1,param_2);
      if ((int)uVar8 < 0) {
        *(short *)((long)param_1 + 0x22) = *(short *)((long)param_1 + 0x22) + -1;
        if (uVar8 != 0xfffffffe) {
          return 0xffffffff;
        }
        bVar6 = *param_1 == iVar7 + 1;
LAB_00136254:
        if (bVar6) {
          return param_2 + 1;
        }
        return 0xffffffff;
      }
      if ((char)param_1[8] != '\0') {
        return 0xffffffff;
      }
      lVar10 = (ulong)(*param_1 - 1) * 0x10;
      lVar9 = *(long *)(param_1 + 2) + lVar10;
      if (*(char *)(*(long *)(param_1 + 2) + lVar10) != '\x05') {
        return 0xffffffff;
      }
      *(byte *)(lVar9 + 1) = *(byte *)(lVar9 + 1) | 0x40;
      while ((&DAT_001ada0a)[(int)(uint)*(byte *)(lVar14 + (ulong)uVar8)] != '\0') {
        uVar8 = uVar8 + 1;
      }
      if (*(byte *)(lVar14 + (ulong)uVar8) != 0x3a) {
        return 0xffffffff;
      }
      uVar8 = FUN_00136190(param_1,uVar8 + 1);
      *(short *)((long)param_1 + 0x22) = *(short *)((long)param_1 + 0x22) + -1;
      if ((int)uVar8 < 0) {
        return 0xffffffff;
      }
      while( true ) {
        bVar3 = *(byte *)(lVar14 + (ulong)uVar8);
        if ((&DAT_001ada0a)[(int)(uint)bVar3] == '\0') break;
        uVar8 = uVar8 + 1;
      }
      if (bVar3 == 0x2c) {
        param_2 = uVar8 + 1;
        goto LAB_00136200;
      }
      if (bVar3 == 0x7d) {
        *(int *)(*(long *)(param_1 + 2) + (long)iVar7 * 0x10 + 4) = (*param_1 + -1) - iVar7;
        goto LAB_0013633c;
      }
    }
  }
  else {
    if (bVar3 == 0x5b) {
      iVar7 = FUN_00136148(param_1,6,0,0);
      if (iVar7 < 0) {
        return 0xffffffff;
      }
      param_2 = param_2 + 1;
      while( true ) {
        while ((&DAT_001ada0a)[*(byte *)(lVar14 + (ulong)param_2)] != '\0') {
          param_2 = param_2 + 1;
        }
        uVar1 = *(short *)((long)param_1 + 0x22) + 1;
        *(ushort *)((long)param_1 + 0x22) = uVar1;
        if (2000 < uVar1) {
          return 0xffffffff;
        }
        uVar8 = FUN_00136190(param_1,param_2);
        *(short *)((long)param_1 + 0x22) = *(short *)((long)param_1 + 0x22) + -1;
        if ((int)uVar8 < 0) {
          if (uVar8 != 0xfffffffd) {
            return 0xffffffff;
          }
          bVar6 = *param_1 == iVar7 + 1;
          goto LAB_00136254;
        }
        while( true ) {
          bVar3 = *(byte *)(lVar14 + (ulong)uVar8);
          if ((&DAT_001ada0a)[(int)(uint)bVar3] == '\0') break;
          uVar8 = uVar8 + 1;
        }
        if (bVar3 != 0x2c) break;
        param_2 = uVar8 + 1;
      }
      if (bVar3 != 0x5d) {
        return 0xffffffff;
      }
      *(int *)(*(long *)(param_1 + 2) + (long)iVar7 * 0x10 + 4) = (*param_1 + -1) - iVar7;
LAB_0013633c:
      return uVar8 + 1;
    }
    if (bVar3 == 0x22) {
      uVar13 = 0;
      uVar8 = param_2;
      do {
        while( true ) {
          uVar11 = uVar8 + 1;
          bVar3 = *(byte *)(lVar14 + (ulong)uVar11);
          if ((bVar3 & 0xe0) == 0) {
            return 0xffffffff;
          }
          uVar2 = uVar8 + 2;
          if (bVar3 == 0x5c) break;
          uVar8 = uVar11;
          if (bVar3 == 0x22) {
            FUN_00136148(param_1,5,(uVar11 - param_2) + 1,__s1);
            if ((char)param_1[8] == '\0') {
              *(undefined1 *)(*(long *)(param_1 + 2) + (ulong)(*param_1 - 1) * 0x10 + 1) = uVar13;
              return uVar2;
            }
            return uVar2;
          }
        }
        bVar3 = *(byte *)(lVar14 + (ulong)uVar2);
        if (((bVar3 & 0xffffffbf) != 0x22) &&
           (((uVar8 = bVar3 - 0x2f & 0xff, 0x3f < uVar8 ||
             ((0x8080200000000001U >> ((ulong)uVar8 & 0x3f) & 1) == 0)) &&
            (bVar3 != 0x72 && bVar3 != 0x74)))) {
          if (bVar3 != 0x75) {
            return 0xffffffff;
          }
          lVar9 = 1;
          do {
            if (((byte)(&DAT_001aa320)[*(byte *)(lVar14 + (ulong)uVar2 + lVar9)] >> 3 & 1) == 0) {
              return 0xffffffff;
            }
            lVar9 = lVar9 + 1;
          } while (lVar9 != 5);
        }
        uVar13 = 2;
        uVar8 = uVar2;
      } while( true );
    }
    if (bVar3 == 0x6e) {
      iVar7 = strncmp(__s1,"null",4);
      if ((iVar7 == 0) &&
         (uVar8 = param_2 + 4, ((&DAT_001aa320)[*(byte *)(lVar14 + (ulong)uVar8)] & 6) == 0)) {
        __s1 = (char *)0x0;
        iVar12 = 0;
        iVar7 = 0;
        goto LAB_0013655c;
      }
    }
    else if (bVar3 == 0x74) {
      iVar7 = strncmp(__s1,"true",4);
      if ((iVar7 == 0) &&
         (uVar8 = param_2 + 4, ((&DAT_001aa320)[*(byte *)(lVar14 + (ulong)uVar8)] & 6) == 0)) {
        __s1 = (char *)0x0;
        iVar12 = 0;
        iVar7 = 1;
        goto LAB_0013655c;
      }
    }
    else if (((bVar3 == 0x66) && (iVar7 = strncmp(__s1,"false",5), iVar7 == 0)) &&
            (uVar8 = param_2 + 5, ((&DAT_001aa320)[*(byte *)(lVar14 + (ulong)uVar8)] & 6) == 0)) {
      __s1 = (char *)0x0;
      iVar12 = 0;
      iVar7 = 2;
      goto LAB_0013655c;
    }
    if ((bVar3 != 0x2d && 8 < (byte)(bVar3 - 0x30)) && (bVar3 == 0x2d || (byte)(bVar3 - 0x30) != 9))
    {
      if (bVar3 == 0x7d) {
        return 0xfffffffe;
      }
      if (bVar3 == 0x5d) {
        return 0xfffffffd;
      }
      return -(uint)(bVar3 != 0);
    }
    if (bVar3 < 0x31) {
      uVar8 = param_2;
      if (bVar3 == 0x2d) {
        uVar8 = param_2 + 1;
      }
      if ((*(char *)(lVar14 + (ulong)uVar8) == '0') &&
         ((byte)(*(char *)(lVar14 + (ulong)(uVar8 + 1)) - 0x30U) < 10)) {
        return 0xffffffff;
      }
    }
    bVar6 = false;
    iVar7 = 0;
    uVar8 = param_2;
    while( true ) {
      while( true ) {
        do {
          uVar11 = uVar8;
          uVar8 = uVar11 + 1;
          bVar3 = *(byte *)(lVar14 + (ulong)uVar8);
        } while ((byte)(bVar3 - 0x30) < 10);
        bVar4 = *(byte *)(lVar14 + (ulong)uVar11);
        if (bVar3 != 0x2e) break;
        if (bVar4 == 0x2d) {
          return 0xffffffff;
        }
        if (iVar7 != 0) {
          return 0xffffffff;
        }
        iVar7 = 1;
      }
      if ((bVar3 & 0xdf) != 0x45) break;
      if (bVar4 < 0x30) {
        return 0xffffffff;
      }
      if (bVar6) {
        return 0xffffffff;
      }
      cVar5 = *(char *)(lVar14 + (ulong)(uVar11 + 2));
      if (cVar5 == '+' || cVar5 == '-') {
        cVar5 = *(char *)(lVar14 + (ulong)(uVar11 + 3));
        uVar8 = uVar11 + 2;
      }
      if (9 < (byte)(cVar5 - 0x30U)) {
        return 0xffffffff;
      }
      bVar6 = true;
      iVar7 = 1;
    }
    if (0x2f < bVar4) {
      iVar12 = uVar8 - param_2;
      iVar7 = iVar7 + 3;
LAB_0013655c:
      FUN_00136148(param_1,iVar7,iVar12,__s1);
      return uVar8;
    }
  }
  return 0xffffffff;
}

