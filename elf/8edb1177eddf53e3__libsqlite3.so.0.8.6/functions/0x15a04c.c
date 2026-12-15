// 功能：功能未能确认；可见对 memcmp、sqlite3_randomness 的调用。
// rea decompile_all
// name: FUN_0015a04c
// address: 0x15a04c
// body: available
// range: 0x15a04c-0x15a703 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0015a04c(long param_1,long param_2,uint param_3,int param_4)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  long lVar7;
  code *pcVar8;
  long lVar9;
  uint uVar10;
  long *plVar11;
  long lVar12;
  uint uVar13;
  int iVar14;
  void *__s2;
  long lVar15;
  uint uVar16;
  long lVar17;
  long lVar18;
  ulong uVar19;
  undefined1 auVar20 [16];
  long local_60;
  long local_48 [2];
  uint local_38;
  undefined4 local_34;
  ulong local_20;
  undefined8 local_18;
  long local_10;
  uint local_8;
  int local_4;
  
  local_48[0] = param_2;
  if (param_4 == 0) {
    iVar2 = 1;
  }
  else {
    plVar11 = local_48;
    iVar2 = 0;
    for (; *plVar11 = param_2, param_2 != 0; param_2 = *(long *)(param_2 + 0x20)) {
      if (*(uint *)(param_2 + 0x30) <= param_3) {
        plVar11 = (long *)(param_2 + 0x20);
        iVar2 = iVar2 + 1;
      }
    }
  }
  lVar15 = local_48[0];
  *(int *)(param_1 + 0xf8) = *(int *)(param_1 + 0xf8) + iVar2;
  if (*(int *)(local_48[0] + 0x30) == 1) {
    FUN_00114170(local_48[0]);
  }
  uVar19 = *(ulong *)(param_1 + 0x120);
  bVar1 = *(byte *)(param_1 + 0xf);
  uVar3 = (uint)bVar1;
  iVar2 = *(int *)(param_1 + 0xbc);
  __s2 = (void *)**(undefined8 **)(uVar19 + 0x30);
  iVar4 = memcmp((void *)(uVar19 + 0x48),__s2,0x30);
  if (iVar4 == 0) {
    uVar16 = 0;
  }
  else {
    uVar16 = *(int *)((long)__s2 + 0x10) + 1;
  }
  if (*(short *)(uVar19 + 0x3c) == 0) {
    if (*(int *)((long)__s2 + 0x60) != 0) {
      sqlite3_randomness(4,&local_20);
      iVar4 = FUN_0011d8cc(uVar19,4);
      if (iVar4 == 0) {
        FUN_001198b0(uVar19,local_20 & 0xffffffff);
        FUN_0011d950(uVar19,4);
      }
      else if (iVar4 != 5) {
        return iVar4;
      }
    }
    FUN_0011d8b0(uVar19,3);
    iVar4 = 0;
    *(undefined2 *)(uVar19 + 0x3c) = 0xffff;
    do {
      iVar4 = iVar4 + 1;
      iVar5 = FUN_0014fc6c(uVar19,&local_20,1,iVar4);
    } while (iVar5 == -1);
    if (iVar5 != 0) {
      return iVar5;
    }
  }
  uVar13 = *(uint *)(uVar19 + 0x58);
  if (uVar13 == 0) {
    local_20 = 0x18e22d0082067f37;
    FUN_001134a8(&local_18,iVar2);
    FUN_001134a8((long)&local_18 + 4,*(undefined4 *)(uVar19 + 0x88));
    if (*(int *)(uVar19 + 0x88) == 0) {
      sqlite3_randomness(8,uVar19 + 0x68);
    }
    local_10 = *(undefined8 *)(uVar19 + 0x68);
    FUN_00114308(1,&local_20,0x18,0,&local_38);
    FUN_001134a8(&local_8,local_38);
    FUN_001134a8(&local_4,local_34);
    *(int *)(uVar19 + 0x38) = iVar2;
    *(undefined1 *)(uVar19 + 0x55) = 0;
    *(uint *)(uVar19 + 0x60) = local_38;
    *(undefined4 *)(uVar19 + 100) = local_34;
    *(undefined1 *)(uVar19 + 0x43) = 1;
    iVar4 = FUN_00112b1c(*(undefined8 *)(uVar19 + 0x10),&local_20,0x20,0);
    if (iVar4 != 0) {
      return iVar4;
    }
    if ((*(char *)(uVar19 + 0x44) != '\0') &&
       (iVar4 = FUN_00112b34(*(undefined8 *)(uVar19 + 0x10),((ulong)uVar3 & 0xc) >> 2), iVar4 != 0))
    {
      return iVar4;
    }
  }
  local_18 = *(undefined8 *)(uVar19 + 0x10);
  lVar17 = (long)(iVar2 + 0x18);
  local_60 = 0;
  lVar9 = (ulong)uVar13 * lVar17 + 0x20;
  local_10 = 0;
  lVar18 = lVar15;
  local_20 = uVar19;
  local_8 = uVar3;
  local_4 = iVar2;
  do {
    if ((uVar16 == 0) || ((*(long *)(lVar18 + 0x20) == 0 && (param_4 != 0)))) {
LAB_0015a3a8:
      uVar13 = uVar13 + 1;
      if (param_4 == 0) {
        uVar10 = 0;
      }
      else {
        uVar10 = param_3;
        if (*(long *)(lVar18 + 0x20) != 0) {
          uVar10 = 0;
        }
      }
      iVar4 = FUN_00119258(&local_20,lVar18,uVar10,lVar9);
      if (iVar4 != 0) {
        return iVar4;
      }
      lVar9 = lVar9 + lVar17;
      *(ushort *)(lVar18 + 0x34) = *(ushort *)(lVar18 + 0x34) | 0x40;
      local_60 = lVar18;
    }
    else {
      local_38 = 0;
      FUN_0014f3c4(uVar19,*(undefined4 *)(lVar18 + 0x30),&local_38);
      if (local_38 < uVar16) goto LAB_0015a3a8;
      if ((*(uint *)(uVar19 + 0x7c) == 0) || (local_38 < *(uint *)(uVar19 + 0x7c))) {
        *(uint *)(uVar19 + 0x7c) = local_38;
      }
      iVar4 = FUN_00112b1c(*(undefined8 *)(uVar19 + 0x10),*(undefined8 *)(lVar18 + 8),iVar2,
                           (ulong)(local_38 - 1) * lVar17 + 0x38);
      if (iVar4 != 0) {
        return iVar4;
      }
      *(ushort *)(lVar18 + 0x34) = *(ushort *)(lVar18 + 0x34) & 0xffbf;
    }
    lVar18 = *(long *)(lVar18 + 0x20);
  } while (lVar18 != 0);
  if (param_4 == 0) {
    iVar5 = 0;
    iVar4 = 0;
    goto LAB_0015a5cc;
  }
  if (*(int *)(uVar19 + 0x7c) != 0) {
    iVar4 = *(int *)(uVar19 + 0x38) + 0x18;
    lVar18 = sqlite3_malloc();
    if (lVar18 == 0) {
      return 7;
    }
    lVar7 = (ulong)(*(int *)(uVar19 + 0x7c) - 2) * (long)iVar4 + 0x30;
    if (*(int *)(uVar19 + 0x7c) == 1) {
      lVar7 = 0x18;
    }
    iVar5 = FUN_00112b10(*(undefined8 *)(uVar19 + 0x10),lVar18,8,lVar7);
    uVar6 = FUN_0011349c(lVar18);
    *(undefined4 *)(uVar19 + 0x60) = uVar6;
    uVar6 = FUN_0011349c();
    *(undefined4 *)(uVar19 + 100) = uVar6;
    uVar16 = *(uint *)(uVar19 + 0x7c);
    *(undefined4 *)(uVar19 + 0x7c) = 0;
    for (; iVar5 == 0 && uVar16 <= uVar13; uVar16 = uVar16 + 1) {
      lVar7 = (ulong)(uVar16 - 1) * (long)iVar4 + 0x20;
      iVar5 = FUN_00112b10(*(undefined8 *)(uVar19 + 0x10),lVar18,iVar4,lVar7);
      if (iVar5 == 0) {
        uVar6 = FUN_0011349c(lVar18);
        auVar20 = FUN_0011349c(lVar18 + 4,uVar6);
        FUN_001191b8(uVar19,auVar20._8_8_,auVar20._0_8_ & 0xffffffff,lVar18 + 0x18,&local_38);
        iVar5 = FUN_00112b1c(*(undefined8 *)(uVar19 + 0x10),&local_38,0x18,lVar7);
      }
    }
    sqlite3_free(lVar18);
    if (iVar5 != 0) {
      return iVar5;
    }
  }
  if ((bVar1 & 3) == 0) {
    iVar4 = 0;
    iVar5 = 0;
  }
  else {
    if (*(char *)(uVar19 + 0x45) == '\0') {
      iVar4 = 0;
    }
    else {
      pcVar8 = *(code **)(**(long **)(uVar19 + 0x10) + 0x58);
      if (pcVar8 == (code *)0x0) {
        iVar4 = 0x1000;
      }
      else {
        iVar4 = (*pcVar8)();
        if (iVar4 < 0x20) {
          iVar4 = 0x200;
        }
        else if (0x10000 < iVar4) {
          iVar4 = 0x10000;
        }
      }
      lVar7 = (long)iVar4;
      iVar4 = 0;
      lVar18 = 0;
      if (lVar7 != 0) {
        lVar18 = (lVar7 + lVar9 + -1) / lVar7;
      }
      local_10 = lVar18 * lVar7;
      for (lVar12 = lVar9; lVar12 < local_10; lVar12 = lVar12 + lVar17) {
        iVar5 = FUN_00119258(&local_20,local_60,param_3,lVar12);
        if (iVar5 != 0) {
          return iVar5;
        }
        iVar4 = iVar4 + 1;
      }
      iVar5 = 0;
      if (lVar18 * lVar7 != lVar9) goto LAB_0015a598;
    }
    iVar5 = FUN_00112b34(local_18,uVar3 & 3);
  }
LAB_0015a598:
  if ((*(char *)(uVar19 + 0x43) != '\0') && (lVar9 = *(long *)(uVar19 + 0x20), -1 < lVar9)) {
    lVar17 = (ulong)(iVar4 + uVar13) * lVar17;
    if (lVar9 <= lVar17 + 0x1f) {
      lVar9 = lVar17 + 0x20;
    }
    FUN_001417e0(uVar19,lVar9);
    *(undefined1 *)(uVar19 + 0x43) = 0;
  }
LAB_0015a5cc:
  iVar14 = *(int *)(uVar19 + 0x58);
  for (lVar9 = lVar15; lVar9 != 0 && iVar5 == 0; lVar9 = *(long *)(lVar9 + 0x20)) {
    if ((*(ushort *)(lVar9 + 0x34) >> 6 & 1) == 0) {
      iVar5 = 0;
    }
    else {
      iVar14 = iVar14 + 1;
      iVar5 = FUN_0014f6e0(uVar19,iVar14,*(undefined4 *)(lVar9 + 0x30));
    }
  }
  iVar4 = iVar4 + iVar14;
  while (iVar5 == 0 && (iVar4 != iVar14 && -1 < iVar4 - iVar14)) {
    iVar14 = iVar14 + 1;
    iVar5 = FUN_0014f6e0(uVar19,iVar14,*(undefined4 *)(local_60 + 0x30));
  }
  if (iVar5 == 0) {
    *(int *)(uVar19 + 0x58) = iVar14;
    *(ushort *)(uVar19 + 0x56) = (ushort)iVar2 & 0xff00 | (ushort)((uint)iVar2 >> 0x10);
    if (param_4 != 0) {
      *(int *)(uVar19 + 0x50) = *(int *)(uVar19 + 0x50) + 1;
      *(uint *)(uVar19 + 0x5c) = param_3;
      FUN_0011981c(uVar19);
      *(int *)(uVar19 + 0x18) = iVar14;
    }
    lVar9 = *(long *)(param_1 + 0x70);
    while (lVar9 != 0) {
      if (*(long *)(param_1 + 0x70) != 0) {
        FUN_0015865c(*(long *)(param_1 + 0x70),*(undefined4 *)(lVar15 + 0x30),
                     *(undefined8 *)(lVar15 + 8));
      }
      lVar15 = *(long *)(lVar15 + 0x20);
      lVar9 = lVar15;
    }
  }
  return iVar5;
}

