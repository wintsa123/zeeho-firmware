// 功能：功能未能确认；检查条件 param_1[uVar11] == 0x5c。
// rea decompile_all
// name: FUN_004c688c
// address: 0x4c688c
// body: available
// range: 0x4c688c-0x4c6bbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_004c688c(short *param_1)

{
  ushort uVar1;
  short sVar2;
  short *psVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  int iVar8;
  ushort uVar9;
  long lVar10;
  ulong uVar11;
  
  iVar4 = FUN_00401240();
  lVar6 = 0;
  do {
    param_1[iVar4 + lVar6] = (ushort)*(byte *)((long)param_1 + lVar6 + iVar4);
    lVar6 = lVar6 + -1;
  } while (-1 < (int)lVar6 + iVar4);
  for (uVar11 = 0; param_1[uVar11] != 0; uVar11 = uVar11 + 1) {
    if (param_1[uVar11] == 0x5c) {
      FUN_004c6860(param_1,uVar11 & 0xffffffff,(int)uVar11 + 1);
      param_1[uVar11] = param_1[uVar11] | 0x100;
    }
  }
  uVar9 = 0;
  uVar11 = 0;
LAB_004c6908:
  do {
    uVar7 = -(uVar11 >> 0x1f) & 0xfffffffe00000000 | uVar11 << 1;
    uVar1 = *(ushort *)((long)param_1 + uVar7);
    if (uVar1 == 0) break;
    if (uVar1 == 0x27 || uVar1 == 0x22) {
      if (uVar9 == 0 || uVar9 == uVar1) {
        uVar9 = uVar9 ^ uVar1;
        FUN_004c6860(param_1,uVar11);
        goto LAB_004c6908;
      }
LAB_004c694c:
      *(ushort *)((long)param_1 + uVar7) = uVar1 | 0x100;
    }
    else if (uVar9 != 0) goto LAB_004c694c;
    uVar11 = (ulong)((int)uVar11 + 1);
  } while( true );
  uVar11 = 0;
  while( true ) {
    uVar7 = -(uVar11 >> 0x1f) & 0xfffffffe00000000 | uVar11 << 1;
    sVar2 = *(short *)((long)param_1 + uVar7);
    if (sVar2 == 0) break;
    if (sVar2 == 0x7c || (sVar2 == 0x3b || sVar2 == 0x26)) {
      iVar4 = (int)uVar11;
      if (iVar4 == 0) {
        uVar9 = 0;
      }
      else {
        uVar9 = *(ushort *)((long)param_1 + (uVar7 - 2));
        if ((sVar2 == 0x26) && ((uVar9 & 0xfffd) == 0x3c)) goto LAB_004c69e8;
      }
      if (sVar2 != 0x7c || uVar9 != 0x3e) {
        iVar8 = iVar4 + 1;
        if (*(short *)((long)param_1 + uVar7 + 2) == sVar2) {
          iVar8 = iVar4 + 2;
        }
        FUN_004c6860(param_1,0,iVar8);
        uVar11 = 0xffffffff;
      }
    }
LAB_004c69e8:
    uVar11 = (ulong)((int)uVar11 + 1);
  }
  psVar3 = param_1;
  iVar4 = 0;
  while( true ) {
    if (*psVar3 == 0) break;
    iVar8 = iVar4 + 1;
    if (*psVar3 == 0x60) {
      lVar6 = 0;
      do {
        sVar2 = (psVar3 + 1)[lVar6];
        iVar5 = (int)lVar6;
        if (sVar2 == 0) {
          FUN_004c6860(param_1,0,iVar8);
          goto LAB_004c6a44;
        }
        lVar6 = lVar6 + 1;
      } while (sVar2 != 0x60);
      FUN_004c6860(param_1,iVar4,iVar8 + iVar5);
    }
    psVar3 = psVar3 + 1;
    iVar4 = iVar8;
  }
LAB_004c6a44:
  for (iVar4 = 0; sVar2 = param_1[iVar4], sVar2 != 0; iVar4 = iVar4 + 1) {
    if (sVar2 == 0x28 || sVar2 == 0x7b) {
      FUN_004c6860(param_1,0,iVar4 + 1);
      iVar4 = -1;
    }
  }
  uVar11 = 0;
  do {
    uVar7 = uVar11 & 0xffffffff;
    psVar3 = param_1 + uVar11;
    uVar11 = uVar11 + 1;
  } while (*psVar3 == 0x20);
  iVar4 = 0;
  FUN_004c6860(param_1,0,uVar7);
  for (lVar6 = 0; sVar2 = param_1[lVar6], sVar2 != 0; lVar6 = lVar6 + 1) {
    if (sVar2 == 0x20 || sVar2 == 0x3c) {
      if (((sVar2 != 0x20 || iVar4 != 0) || ((char)*param_1 != 'c')) ||
         ((char)param_1[1] != 'd' || (int)lVar6 != 2)) goto LAB_004c6b1c;
      iVar4 = 1;
    }
    else if (sVar2 == 0x3e) {
LAB_004c6b1c:
      iVar4 = 2;
      break;
    }
  }
  lVar6 = 0;
  while (param_1[lVar6] != 0) {
    lVar6 = lVar6 + 1;
  }
  iVar8 = (int)lVar6 + -1;
  lVar10 = 0;
  lVar6 = (long)iVar8;
  do {
    if (iVar8 == -1) {
LAB_004c6b88:
      lVar6 = 0;
      do {
        sVar2 = param_1[lVar6];
        *(char *)((long)param_1 + lVar6) = (char)sVar2;
        lVar6 = lVar6 + 1;
      } while ((char)sVar2 != '\0');
      return iVar4;
    }
    uVar9 = *(ushort *)((long)param_1 + lVar10 + lVar6 * 2);
    if (((uVar9 < 0x3f) && ((0x5000004100000000U >> ((ulong)uVar9 & 0x3f) & 1) != 0)) ||
       (lVar10 = lVar10 + -2, uVar9 == 0x7c)) {
      FUN_004c6860(param_1,0,iVar8 + 1);
      goto LAB_004c6b88;
    }
    iVar8 = iVar8 + -1;
  } while( true );
}

