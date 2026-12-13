// 功能：功能未能确认；可见对 strncmp、qsort 的调用。
// rea decompile_all
// name: FUN_0013d2dc
// address: 0x13d2dc
// body: available
// range: 0x13d2dc-0x13d853 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 21a7dcbc90e5a075b8896a029127b8619d9702036f484a2af8c21ea1ed07ee7d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0013d2dc(undefined8 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  char *__s1;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  undefined1 *puVar10;
  undefined8 uVar11;
  long lVar12;
  uint local_70;
  int local_6c;
  long local_68;
  undefined8 local_60;
  int local_58;
  undefined4 uStack_54;
  int local_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 local_10;
  undefined8 local_8;
  
  puVar10 = (undefined1 *)param_1[2];
  local_70 = 0;
  uVar11 = *param_1;
  if (puVar10 == (undefined1 *)0x0) {
    return 6;
  }
  __s1 = (char *)FUN_0013d274(param_1[1],&local_68);
  if (((__s1 == (char *)0x0) || (local_68 != 0x10)) ||
     (iVar2 = strncmp(__s1,"StartFontMetrics",0x10), iVar2 != 0)) {
    return 2;
  }
  iVar2 = 0xa0;
  do {
    while( true ) {
      while( true ) {
        while( true ) {
          while( true ) {
            while( true ) {
              lVar5 = FUN_0013d274(param_1[1],&local_68);
              if (lVar5 == 0) goto LAB_0013d42c;
              uVar3 = FUN_0013bfe4(lVar5,local_68);
              if (uVar3 != 0x1a) break;
              local_50 = 2;
              local_40 = 2;
              local_30 = 2;
              local_20 = 2;
              iVar4 = FUN_0013d0bc(param_1,&local_50,4);
              if (iVar4 != 4) goto LAB_0013d42c;
              *(ulong *)(puVar10 + 8) = CONCAT44(uStack_44,local_48);
              *(ulong *)(puVar10 + 0x10) = CONCAT44(uStack_34,local_38);
              *(ulong *)(puVar10 + 0x18) = CONCAT44(uStack_24,local_28);
              *(ulong *)(puVar10 + 0x20) = CONCAT44(uStack_14,local_18);
            }
            if (0x1a < uVar3) break;
            if (uVar3 == 0xe) {
              local_50 = 2;
              iVar4 = FUN_0013d0bc(param_1,&local_50,1);
              if (iVar4 != 1) goto LAB_0013d42c;
              *(ulong *)(puVar10 + 0x30) = CONCAT44(uStack_44,local_48);
            }
            else {
              if (uVar3 == 0x14) {
                return 0;
              }
              if (uVar3 == 0) {
                local_50 = 2;
                iVar4 = FUN_0013d0bc(param_1,&local_50,1);
                if (iVar4 != 1) goto LAB_0013d42c;
                *(ulong *)(puVar10 + 0x28) = CONCAT44(uStack_44,local_48);
              }
            }
          }
          if (uVar3 != 0x28) break;
          iVar4 = FUN_0013d228(param_1,&local_70);
          if (iVar4 != 0) goto LAB_0013d42c;
          if ((local_70 & 0xfffffffd) != 0) {
            iVar2 = 7;
            goto LAB_0013d42c;
          }
        }
        if (0x28 < uVar3) break;
        if (uVar3 == 0x1e) {
          local_50 = 4;
          iVar4 = FUN_0013d0bc(param_1,&local_50,1);
          if (iVar4 != 1) goto LAB_0013d42c;
          *puVar10 = (undefined1)local_48;
        }
      }
      if (uVar3 != 0x2d) break;
      local_58 = 0;
      iVar4 = FUN_0013d228(param_1,&local_58);
      if (iVar4 != 0) goto LAB_0013d42c;
      iVar2 = local_58;
      while (0 < iVar2) {
        lVar5 = FUN_0013d274(param_1[1],0);
        iVar2 = iVar2 + -1;
        if (lVar5 == 0) {
          return 0xa0;
        }
      }
      do {
        lVar5 = FUN_0013d274(param_1[1],&local_50);
        if (lVar5 == 0) {
          return 0xa0;
        }
        iVar2 = FUN_0013bfe4(lVar5,CONCAT44(uStack_4c,local_50));
      } while (iVar2 != 0x11 && iVar2 != 0x14);
      iVar2 = 0;
    }
  } while (uVar3 != 0x31);
LAB_0013d404:
  do {
    while( true ) {
      lVar5 = FUN_0013d274(param_1[1],&local_60);
      if (lVar5 == 0) goto LAB_0013d57c;
      uVar3 = FUN_0013bfe4(lVar5,local_60);
      if (uVar3 < 0x34) {
        if (uVar3 < 0x32) {
          if (uVar3 - 0x14 < 2) {
            return 0;
          }
          goto LAB_0013d57c;
        }
        lVar5 = param_1[2];
        iVar2 = FUN_0013d228(param_1,&local_6c);
        if ((iVar2 != 0) || (local_6c < 0)) goto LAB_0013d57c;
        *(int *)(lVar5 + 0x50) = local_6c;
        if (local_6c != 0) {
          uVar6 = FUN_00127d8c(*param_1,0x10,0,local_6c,0,&local_50);
          *(undefined8 *)(lVar5 + 0x48) = uVar6;
          iVar2 = local_50;
          if (local_50 != 0) goto LAB_0013d42c;
        }
        lVar12 = 0;
        goto LAB_0013d718;
      }
      if (uVar3 == 0x35) break;
      if (uVar3 != 0x4b) goto LAB_0013d57c;
    }
    lVar5 = param_1[2];
    iVar2 = FUN_0013d228(param_1,&local_6c);
    if ((iVar2 != 0) || (local_6c < 0)) {
LAB_0013d57c:
      iVar2 = 0xa0;
LAB_0013d42c:
      FUN_0012660c(uVar11,*(undefined8 *)(puVar10 + 0x38));
      *(undefined8 *)(puVar10 + 0x38) = 0;
      *(undefined4 *)(puVar10 + 0x40) = 0;
      FUN_0012660c(uVar11,*(undefined8 *)(puVar10 + 0x48));
      *puVar10 = 0;
      *(undefined8 *)(puVar10 + 0x48) = 0;
      *(undefined4 *)(puVar10 + 0x50) = 0;
      return iVar2;
    }
    *(int *)(lVar5 + 0x40) = local_6c;
    if (local_6c != 0) {
      uVar6 = FUN_00127d8c(*param_1,0x28,0,local_6c,0,&local_50);
      *(undefined8 *)(lVar5 + 0x38) = uVar6;
      iVar2 = local_50;
      if (local_50 != 0) goto LAB_0013d42c;
    }
    iVar2 = -1;
    while( true ) {
      lVar12 = FUN_0013d274(param_1[1],&local_58);
      if (lVar12 == 0) goto LAB_0013d57c;
      uVar3 = FUN_0013bfe4(lVar12,CONCAT44(uStack_54,local_58));
      if (uVar3 == 0x17) goto LAB_0013d618;
      if (uVar3 < 0x18) break;
      if (uVar3 == 0x38) {
        iVar2 = iVar2 + 1;
        if (*(int *)(lVar5 + 0x40) <= iVar2) goto LAB_0013d57c;
        lVar7 = *(long *)(lVar5 + 0x38);
        lVar12 = lVar7 + (long)iVar2 * 0x28;
        local_50 = 3;
        local_40 = 2;
        local_30 = 2;
        local_20 = 2;
        local_10 = 2;
        iVar4 = FUN_0013d0bc(param_1,&local_50,5);
        if (iVar4 != 5) goto LAB_0013d57c;
        *(undefined4 *)(lVar7 + (long)iVar2 * 0x28) = local_48;
        *(ulong *)(lVar12 + 8) = CONCAT44(uStack_34,local_38);
        *(ulong *)(lVar12 + 0x10) = CONCAT44(uStack_24,local_28);
        *(ulong *)(lVar12 + 0x18) = CONCAT44(uStack_14,local_18);
        *(undefined8 *)(lVar12 + 0x20) = local_8;
      }
      else if (uVar3 != 0x4b) goto LAB_0013d57c;
    }
    if (1 < uVar3 - 0x14) goto LAB_0013d57c;
LAB_0013d618:
    *(int *)(lVar5 + 0x40) = iVar2 + 1;
  } while( true );
LAB_0013d718:
  iVar2 = (int)lVar12;
  while( true ) {
    lVar7 = FUN_0013d274(param_1[1],&local_58);
    if (lVar7 == 0) goto LAB_0013d57c;
    iVar4 = FUN_0013bfe4(lVar7,CONCAT44(uStack_54,local_58));
    if (0x37 < iVar4 - 0x14U) goto LAB_0013d57c;
    uVar8 = 1L << ((ulong)(iVar4 - 0x14U) & 0x3f);
    if ((uVar8 & 0x34000) != 0) break;
    if ((uVar8 >> 0x37 & 1) == 0) {
      if ((uVar8 & 7) == 0) goto LAB_0013d57c;
      *(int *)(lVar5 + 0x50) = iVar2;
      qsort(*(void **)(lVar5 + 0x48),(long)iVar2,0x10,(__compar_fn_t)&LAB_00139664);
      goto LAB_0013d404;
    }
  }
  if (*(int *)(lVar5 + 0x50) <= iVar2) goto LAB_0013d57c;
  lVar9 = *(long *)(lVar5 + 0x48);
  local_50 = 5;
  local_40 = 5;
  lVar7 = lVar9 + lVar12 * 0x10;
  local_30 = 3;
  local_20 = 3;
  iVar2 = FUN_0013d0bc(param_1,&local_50,4);
  if (iVar2 < 3) goto LAB_0013d57c;
  *(undefined4 *)(lVar9 + lVar12 * 0x10) = local_48;
  *(undefined4 *)(lVar7 + 4) = local_38;
  if (iVar4 == 0x25) {
    *(undefined4 *)(lVar7 + 8) = 0;
    *(undefined4 *)(lVar7 + 0xc) = local_28;
  }
  else {
    uVar1 = local_18;
    if (iVar4 != 0x22 || iVar2 != 4) {
      uVar1 = 0;
    }
    *(undefined4 *)(lVar7 + 8) = local_28;
    *(undefined4 *)(lVar7 + 0xc) = uVar1;
  }
  lVar12 = lVar12 + 1;
  goto LAB_0013d718;
}

