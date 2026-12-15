// 功能：功能未能确认；可见将 0 写入 lVar10 偏移 0x10 处的操作。
// rea decompile_all
// name: FUN_0049e270
// address: 0x49e270
// body: available
// range: 0x49e270-0x49e44b inclusive
// range: 0x49e450-0x49e553 inclusive
// range: 0x49e558-0x49e697 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x49e41c to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x49e678 to 0x495308 FUN_00495308 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0049e270(long *param_1,undefined4 param_2,int param_3)

{
  char **ppcVar1;
  uint uVar2;
  ushort uVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  long lVar10;
  char *pcVar11;
  undefined4 *puVar12;
  char *pcVar13;
  long lVar14;
  uint uVar15;
  uint uVar16;
  long lVar17;
  undefined *puVar18;
  char acStack_130 [128];
  char *local_38;
  undefined1 local_1d [5];
  char *local_18 [3];
  
  if (param_1[0xd] == 0) {
    return 0;
  }
  lVar6 = param_1[0x2b];
  lVar10 = param_1[0x2d];
  lVar17 = *(long *)(param_1[0xd] + 8);
  if (lVar6 != 0) {
    lVar7 = *(long *)(lVar6 + 8);
    lVar14 = *param_1;
    lVar8 = lVar14 + lVar7;
    if (*(short *)(lVar14 + lVar7) == 1) {
      uVar15 = 0;
      uVar16 = 0;
      local_38 = "<main program>";
      do {
        lVar7 = lVar17 + (ulong)*(uint *)(lVar8 + 4);
        for (puVar18 = (&PTR_DAT_005267d0)[param_1[6] * 0x13]; puVar18 != (undefined *)0x0;
            puVar18 = *(undefined **)(puVar18 + 0x18)) {
          iVar5 = FUN_00495e58(lVar7,puVar18);
          if (iVar5 != 0) goto LAB_0049e32c;
        }
        if ((int)param_1[0x58] == 0) {
LAB_0049e400:
                    /* WARNING: Subroutine does not return */
          FUN_004154f0("needed != ((void *)0)","dl-version.c",0xe0,"_dl_check_map_versions");
        }
        uVar4 = 0;
        while( true ) {
          iVar5 = FUN_00495e58(lVar7,*(undefined8 *)(param_1[0x57] + (ulong)uVar4 * 8));
          if (iVar5 != 0) break;
          uVar4 = uVar4 + 1;
          if (*(uint *)(param_1 + 0x58) <= uVar4) goto LAB_0049e400;
        }
        puVar18 = *(undefined **)(param_1[0x57] + (ulong)uVar4 * 8);
        if (puVar18 == (undefined *)0x0) goto LAB_0049e400;
LAB_0049e32c:
        if ((param_3 == 0) || (((byte)puVar18[0x315] >> 1 & 1) == 0)) {
          puVar12 = (undefined4 *)(lVar8 + (ulong)*(uint *)(lVar8 + 8));
          while( true ) {
            pcVar11 = (char *)param_1[1];
            if ((*pcVar11 == '\0') &&
               (pcVar11 = *(char **)PTR_PTR_00526890, *(char **)PTR_PTR_00526890 == (char *)0x0)) {
              pcVar11 = local_38;
            }
            uVar4 = FUN_0049dea8(pcVar11,param_1[6],*puVar12,lVar17 + (ulong)(uint)puVar12[2],
                                 *(undefined8 *)(puVar18 + 0x28),param_2,
                                 *(ushort *)(puVar12 + 1) & 2);
            uVar16 = uVar16 | uVar4;
            uVar4 = *(ushort *)((long)puVar12 + 6) & 0x7fff;
            if (uVar15 < uVar4) {
              uVar15 = uVar4;
            }
            if (puVar12[3] == 0) break;
            puVar12 = (undefined4 *)((long)puVar12 + (ulong)(uint)puVar12[3]);
          }
          uVar4 = *(uint *)(lVar8 + 0xc);
        }
        else {
          uVar4 = *(uint *)(lVar8 + 0xc);
        }
        if (uVar4 == 0) goto LAB_0049e430;
        lVar8 = lVar8 + (ulong)uVar4;
      } while( true );
    }
    local_1d[0] = 0;
    local_18[0] = "unsupported version ";
    lVar6 = 1;
    local_18[1] = (char *)FUN_0047b208(*(undefined2 *)(lVar14 + lVar7),local_1d,10,0);
    local_18[2] = " of Verneed record\n";
    lVar10 = FUN_00401240();
    lVar10 = -(lVar10 + 0x46U & 0xfffffffffffffff0);
    pcVar11 = acStack_130 + lVar10 + 0x80;
    uVar9 = FUN_00401b40(acStack_130 + lVar10 + 0x80,"unsupported version ");
    do {
      ppcVar1 = local_18 + lVar6;
      lVar6 = lVar6 + 1;
      uVar9 = FUN_00401b40(uVar9,*ppcVar1);
    } while (lVar6 != 3);
    uVar9 = 0;
    goto LAB_0049e650;
  }
  if (lVar10 == 0) {
    return 0;
  }
  uVar15 = 0;
  uVar16 = 0;
LAB_0049e438:
  lVar8 = *param_1 + *(long *)(lVar10 + 8);
  while( true ) {
    uVar4 = *(ushort *)(lVar8 + 4) & 0x7fff;
    if (uVar15 < uVar4) {
      uVar15 = uVar4;
    }
    if (*(uint *)(lVar8 + 0x10) == 0) break;
    lVar8 = lVar8 + (ulong)*(uint *)(lVar8 + 0x10);
  }
LAB_0049e46c:
  if (uVar15 == 0) {
    return uVar16;
  }
  uVar15 = uVar15 + 1;
  lVar8 = FUN_00438368(uVar15,0x18);
  param_1[0x5c] = lVar8;
  if (lVar8 != 0) {
    *(uint *)(param_1 + 0x5d) = uVar15;
    param_1[0x66] = *(long *)(param_1[0x39] + 8);
    if (lVar6 != 0) {
      lVar6 = *param_1 + *(long *)(lVar6 + 8);
      while( true ) {
        puVar12 = (undefined4 *)(lVar6 + (ulong)*(uint *)(lVar6 + 8));
        while( true ) {
          uVar3 = *(ushort *)((long)puVar12 + 6);
          uVar4 = uVar3 & 0x7fff;
          if (uVar4 < uVar15) {
            lVar14 = (ulong)uVar4 * 0x18;
            uVar4 = puVar12[2];
            lVar7 = lVar8 + lVar14;
            uVar2 = *(uint *)(lVar6 + 4);
            *(undefined4 *)(lVar7 + 8) = *puVar12;
            *(uint *)(lVar7 + 0xc) = uVar3 & 0x8000;
            *(ulong *)(lVar8 + lVar14) = lVar17 + (ulong)uVar4;
            *(ulong *)(lVar7 + 0x10) = lVar17 + (ulong)uVar2;
          }
          if (puVar12[3] == 0) break;
          puVar12 = (undefined4 *)((long)puVar12 + (ulong)(uint)puVar12[3]);
        }
        if (*(uint *)(lVar6 + 0xc) == 0) break;
        lVar6 = lVar6 + (ulong)*(uint *)(lVar6 + 0xc);
      }
    }
    if (lVar10 != 0) {
      lVar6 = *param_1 + *(long *)(lVar10 + 8);
      while( true ) {
        if ((*(ushort *)(lVar6 + 2) & 1) == 0) {
          lVar7 = (ulong)(*(ushort *)(lVar6 + 4) & 0x7fff) * 0x18;
          uVar15 = *(uint *)(lVar6 + (ulong)*(uint *)(lVar6 + 0xc));
          lVar10 = lVar8 + lVar7;
          *(undefined4 *)(lVar10 + 8) = *(undefined4 *)(lVar6 + 8);
          *(ulong *)(lVar8 + lVar7) = lVar17 + (ulong)uVar15;
          *(undefined8 *)(lVar10 + 0x10) = 0;
        }
        if (*(uint *)(lVar6 + 0x10) == 0) break;
        lVar6 = lVar6 + (ulong)*(uint *)(lVar6 + 0x10);
      }
    }
    return uVar16;
  }
  uVar9 = 0xc;
  pcVar11 = "cannot allocate version reference table";
LAB_0049e650:
  pcVar13 = (char *)param_1[1];
  if ((*pcVar13 == '\0') && (pcVar13 = *(char **)PTR_PTR_00526890, pcVar13 == (char *)0x0)) {
    pcVar13 = "<main program>";
  }
                    /* WARNING: Subroutine does not return */
  FUN_00495308(uVar9,pcVar13,0,pcVar11);
LAB_0049e430:
  if (lVar10 != 0) goto LAB_0049e438;
  goto LAB_0049e46c;
}

