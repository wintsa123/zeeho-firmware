// 功能：功能未能确认；检查 uVar21 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_001907f0
// address: 0x1907f0
// body: available
// range: 0x1907f0-0x190c47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5dbcf3ce990adbda729f5c376afe1a207e57db3a36f835dbcb3b2821a626fa64
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x190968 to 0x18d1b0 FUN_0018d1b0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001907f0(undefined8 *param_1)

{
  uint uVar1;
  bool bVar2;
  bool bVar3;
  long lVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined1 *puVar9;
  long lVar10;
  undefined8 uVar11;
  char *pcVar12;
  code *pcVar13;
  uint uVar14;
  long lVar15;
  uint uVar16;
  int iVar17;
  long lVar18;
  undefined8 *puVar19;
  uint uVar20;
  uint uVar21;
  uint local_10;
  ushort local_c;
  ushort local_a;
  ushort local_8;
  
  puVar19 = (undefined8 *)*param_1;
  uVar14 = *(uint *)((long)puVar19 + 0x14);
  lVar4 = *(long *)*puVar19;
  lVar18 = ((long *)*puVar19)[1];
  uVar1 = uVar14 & 4;
  FUN_00193af4(lVar4);
  uVar5 = FUN_0018e8b4(*(undefined2 *)(lVar4 + 0x2d0),*(undefined1 *)(lVar4 + 0x2d7),
                       *(undefined1 *)(lVar4 + 0x2d8));
  uVar21 = uVar5 & 0xfffffff7 ^ uVar14;
  if ((uVar21 >> 1 & 1) == 0) {
    uVar16 = 0;
  }
  else {
    if ((uVar14 >> 1 & 1) == 0) {
      uVar16 = uVar5 & 1;
      FUN_00193be4(lVar4,1,0xffffffff);
    }
    else {
      uVar16 = 0;
      FUN_00193ba8(lVar4);
    }
    uVar21 = uVar21 & 0xfffffffd;
  }
  if ((uVar5 >> 2 & 1) == 0) {
    uVar8 = 0xffffffff;
  }
  else {
    uVar8 = 100000;
    if ((*(uint *)(puVar19 + 3) & 4) != 0) {
      uVar8 = 0xffffffff;
    }
  }
  FUN_00193174(lVar4,0,uVar8);
  if (uVar1 == 0) {
    uVar20 = 0;
    uVar8 = 0xffffffff;
  }
  else {
    uVar20 = uVar5 & 1;
    uVar8 = 100000;
  }
  if ((uVar21 >> 6 & 1) != 0) {
    uVar21 = uVar21 & 0xffffffbf;
    uVar20 = 2;
  }
  if (uVar16 != 0) {
    iVar6 = FUN_0018b48c(&local_10,uVar8,*(undefined4 *)(lVar4 + 0x508),100000);
    if ((iVar6 == 0) || (iVar6 = FUN_0018c40c(local_10), iVar6 != 0)) {
      if (uVar20 == 1) {
        uVar20 = 0;
        uVar16 = 2;
      }
    }
    else {
      uVar16 = 0;
    }
  }
  if ((uVar21 >> 2 & 1) != 0) {
    if (uVar1 == 0) {
      FUN_001930d8(lVar4);
    }
    else {
      FUN_00193b6c();
    }
    uVar21 = uVar21 & 0xfffffffb;
  }
  if ((uVar21 & 1) == 0) {
    bVar2 = false;
  }
  else {
    if ((uVar5 & 1) == 0) {
      uVar7 = 0xffff;
      if (uVar1 == 0) {
        uVar7 = 0xff;
      }
      bVar2 = (uVar14 >> 5 & 1) == 0;
      if (!bVar2) {
        uVar21 = uVar21 & 0xffffffdf;
      }
      FUN_0019cf9c(lVar4,uVar7,bVar2);
LAB_00190904:
      bVar2 = false;
    }
    else {
      if (uVar16 != 0) {
        uVar16 = 2;
        goto LAB_00190904;
      }
      if (uVar1 != 0) {
        FUN_00193140(lVar4);
        goto LAB_00190904;
      }
      puVar9 = (undefined1 *)param_1[4];
      if (puVar9 != (undefined1 *)0x0) {
        local_10 = (uint)(CONCAT12(*puVar9,(short)local_10) & 0xffff00);
        local_c = (ushort)(byte)puVar9[1];
        local_a = (ushort)(byte)puVar9[2];
        local_8 = (ushort)(byte)puVar9[1];
        FUN_00192fbc(lVar4,&local_10,1,0,0);
        goto LAB_00190904;
      }
      uVar20 = 2;
      bVar2 = true;
    }
    uVar21 = uVar21 & 0xfffffffe;
  }
  FUN_00193174(lVar4,uVar20,uVar8);
  if ((uVar21 >> 4 & 1) != 0) {
    if ((uVar14 >> 1 & 1) == 0) {
      uVar14 = uVar14 & 0xffffffef;
    }
    else {
      FUN_0019ce4c(lVar4);
    }
    uVar21 = uVar21 & 0xffffffef;
  }
  if ((uVar21 >> 5 & 1) != 0) {
    if ((uVar14 & 1) == 0) {
      uVar14 = uVar14 & 0xffffffdf;
    }
    else if (uVar16 != 2) {
      FUN_0019cfd4(lVar4);
    }
    uVar21 = uVar21 & 0xffffffdf;
  }
  if (uVar1 != 0) {
    FUN_0019ce60(lVar4);
  }
  if (uVar21 == 0) {
    FUN_0018e874(lVar4);
    bVar3 = (bool)(bVar2 ^ 1);
    if (uVar16 == 2) {
      bVar3 = false;
    }
    if (bVar3) {
      iVar6 = FUN_0019cef0(lVar4);
    }
    else {
      iVar6 = 0;
    }
    FUN_001903a0(lVar4,lVar18);
    uVar21 = *(byte *)(lVar18 + 0x25) & 2;
    if ((*(byte *)(lVar18 + 0x25) >> 2 & 1) == 0) {
      if (bVar2) {
        pcVar12 = "png_image_read: alpha channel lost";
        goto LAB_00190964;
      }
    }
    else if ((!bVar2) && ((uVar16 != 2 || ((uVar14 & 1) != 0)))) {
      uVar21 = uVar21 | 1;
    }
    if ((uVar14 >> 6 & 1) != 0) {
      uVar21 = uVar21 | 0x40;
    }
    if (*(char *)(lVar18 + 0x24) == '\x10') {
      uVar21 = uVar21 | 4;
    }
    if ((*(uint *)(lVar4 + 0x1a4) & 1) != 0) {
      uVar21 = uVar21 | 0x10;
    }
    if ((uVar16 == 2) && ((uVar14 >> 5 & 1) != 0)) {
      uVar21 = uVar21 | 0x20;
    }
    if ((((*(uint *)(lVar4 + 0x1a4) >> 0x11 & 1) == 0) &&
        ((*(ulong *)(lVar4 + 0x1a0) & 0x100000000000080) != 0x100000000000000)) ||
       (uVar21 = uVar21 | 0x20, uVar16 != 2)) {
      if (uVar14 == uVar21) {
        lVar15 = (long)*(int *)(param_1 + 2);
        lVar10 = param_1[1];
        if (uVar1 != 0) {
          lVar15 = lVar15 << 1;
        }
        if (lVar15 < 0) {
          lVar10 = lVar10 - lVar15 * (ulong)(*(int *)(puVar19 + 2) - 1);
        }
        param_1[6] = lVar10;
        param_1[7] = lVar15;
        if (bVar2) {
          uVar11 = FUN_0018d5b8(lVar4,lVar18);
          uVar11 = FUN_0018e624(lVar4,uVar11);
          pcVar13 = FUN_001911a4;
          param_1[5] = uVar11;
        }
        else {
          if (uVar16 != 2) {
            while (iVar6 = iVar6 + -1, -1 < iVar6) {
              lVar18 = param_1[6];
              for (iVar17 = *(int *)(puVar19 + 2); iVar17 != 0; iVar17 = iVar17 + -1) {
                FUN_00190410(lVar4,lVar18,0);
                lVar18 = lVar18 + lVar15;
              }
            }
            return 1;
          }
          uVar11 = FUN_0018d5b8(lVar4,lVar18);
          uVar11 = FUN_0018e624(lVar4,uVar11);
          pcVar13 = FUN_00190c48;
          param_1[5] = uVar11;
        }
        uVar8 = FUN_0018d4d4(puVar19,pcVar13,param_1);
        param_1[5] = 0;
        FUN_0018e740(lVar4,uVar11);
        return uVar8;
      }
      pcVar12 = "png_read_image: invalid transformations";
    }
    else {
      pcVar12 = "unexpected alpha swap transformation";
    }
  }
  else {
    pcVar12 = "png_read_image: unsupported transformation";
  }
LAB_00190964:
                    /* WARNING: Subroutine does not return */
  FUN_0018d1b0(lVar4,pcVar12);
}

