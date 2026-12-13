// 功能：功能未能确认；检查 uVar13 与掩码 7 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00472540
// address: 0x472540
// body: available
// range: 0x472540-0x47261b inclusive
// range: 0x472620-0x47279b inclusive
// range: 0x4727a0-0x472843 inclusive
// range: 0x472848-0x4728bb inclusive
// range: 0x4728c0-0x4729f3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x4729a8 to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x4729d0 to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x4729f0 to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00472540(long param_1,undefined8 *param_2,long *param_3,undefined1 *param_4,
                  undefined8 *param_5,undefined8 param_6,int param_7,int param_8)

{
  bool bVar1;
  uint uVar2;
  undefined1 *puVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  undefined1 *puVar7;
  long lVar8;
  uint *puVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  code *pcVar12;
  uint uVar13;
  undefined1 *puVar14;
  undefined1 *local_8;
  
  pcVar12 = (code *)0x0;
  if (((*(uint *)(param_2 + 2) & 1) == 0) &&
     (pcVar12 = *(code **)(param_1 + 0x90), *(long *)(param_1 + 0x68) != 0)) {
    pcVar12 = (code *)((ulong)pcVar12 ^ DAT_00525058);
  }
  if (param_7 != 0) {
    if (param_5 != (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_004154f0("outbufstart == ((void *)0)","../iconv/skeleton.c",0x19f,
                   "__gconv_transform_internal_ucs4");
    }
    *(undefined8 *)param_2[4] = 0;
    if ((*(uint *)(param_2 + 2) & 1) == 0) {
      FUN_0046fd28(pcVar12);
      uVar5 = (*pcVar12)(param_1 + 0x68,param_2 + 6,0,0,0,param_6,param_7,param_8);
      return uVar5;
    }
    return 0;
  }
  puVar10 = (undefined1 *)*param_3;
  if (param_5 == (undefined8 *)0x0) {
    puVar11 = (undefined1 *)*param_2;
  }
  else {
    puVar11 = (undefined1 *)*param_5;
  }
  puVar14 = (undefined1 *)param_2[1];
  if (param_8 != 0) {
    puVar9 = (uint *)param_2[4];
    uVar13 = *puVar9;
    if ((uVar13 & 7) != 0) {
      if (param_5 != (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_004154f0("outbufstart == ((void *)0)","../iconv/skeleton.c",0x22f,
                     "__gconv_transform_internal_ucs4");
      }
      uVar5 = (ulong)(uVar13 & 7);
      if (puVar10 < param_4) {
        if ((uVar13 & 7) < 4) {
          puVar3 = puVar10;
          uVar6 = uVar5;
          do {
            uVar5 = uVar6 + 1;
            *param_3 = (long)(puVar3 + 1);
            *(undefined1 *)((long)puVar9 + uVar6 + 4) = *puVar3;
            puVar3 = (undefined1 *)*param_3;
            if (param_4 <= puVar3) goto LAB_0047264c;
            uVar6 = uVar5;
          } while (uVar5 != 4);
        }
      }
      else {
LAB_0047264c:
        if (uVar5 < 4) {
          *puVar9 = uVar13 & 0xfffffff8 | (uint)uVar5;
          return 7;
        }
      }
      *puVar11 = *(undefined1 *)((long)puVar9 + 7);
      puVar11[1] = *(undefined1 *)((long)puVar9 + 6);
      puVar11[2] = *(undefined1 *)((long)puVar9 + 5);
      puVar11[3] = (char)puVar9[1];
      puVar3 = (undefined1 *)*param_3;
      *puVar9 = *puVar9 & 0xfffffff8;
      puVar11 = puVar11 + 4;
      goto LAB_0047266c;
    }
  }
  puVar3 = puVar10;
LAB_0047266c:
  bVar1 = true;
  if ((((ulong)puVar10 & 3) == 0) && (bVar1 = false, (*(uint *)(param_2 + 2) & 1) != 0)) {
    bVar1 = ((ulong)puVar11 & 3) != 0;
  }
  do {
    if (bVar1) {
      lVar4 = (long)puVar14 - (long)puVar11;
      if ((long)param_4 - (long)puVar3 < (long)puVar14 - (long)puVar11) {
        lVar4 = (long)param_4 - (long)puVar3;
      }
      lVar8 = lVar4 + 3;
      if (-1 < lVar4) {
        lVar8 = lVar4;
      }
      lVar8 = lVar8 >> 2;
      if (lVar8 == 0) goto LAB_004728c0;
      lVar4 = 0;
      puVar10 = puVar11;
      puVar7 = puVar3;
      do {
        lVar4 = lVar4 + 1;
        *puVar10 = puVar7[3];
        puVar10[1] = puVar7[2];
        puVar10[2] = puVar7[1];
        puVar10[3] = *puVar7;
        puVar10 = puVar10 + 4;
        puVar7 = puVar7 + 4;
      } while (lVar8 != lVar4);
      puVar10 = puVar11 + lVar8 * 4;
      *param_3 = (long)(puVar3 + lVar8 * 4);
      if (param_4 == puVar3 + lVar8 * 4) goto LAB_00472818;
LAB_004726f0:
      uVar13 = 7;
      if (puVar14 < puVar10 + 4) {
        uVar13 = 5;
      }
    }
    else {
      lVar4 = (long)puVar14 - (long)puVar11;
      if ((long)param_4 - (long)puVar3 < (long)puVar14 - (long)puVar11) {
        lVar4 = (long)param_4 - (long)puVar3;
      }
      lVar8 = lVar4 + 3;
      if (-1 < lVar4) {
        lVar8 = lVar4;
      }
      lVar8 = lVar8 >> 2;
      if (lVar8 == 0) {
LAB_004728c0:
        puVar10 = puVar11;
      }
      else {
        lVar4 = 0;
        do {
          uVar13 = (*(uint *)(puVar3 + lVar4 * 4) & 0xff00ff00) >> 8 |
                   (*(uint *)(puVar3 + lVar4 * 4) & 0xff00ff) << 8;
          *(uint *)(puVar11 + lVar4 * 4) = uVar13 >> 0x10 | uVar13 << 0x10;
          lVar4 = lVar4 + 1;
        } while (lVar8 != lVar4);
        puVar3 = puVar3 + lVar8 * 4;
        puVar10 = puVar11 + lVar8 * 4;
      }
      *param_3 = (long)puVar3;
      if (param_4 != puVar3) goto LAB_004726f0;
LAB_00472818:
      uVar13 = 4;
    }
    if (param_5 != (undefined8 *)0x0) {
      *param_5 = puVar10;
      return (ulong)uVar13;
    }
    *(int *)((long)param_2 + 0x14) = *(int *)((long)param_2 + 0x14) + 1;
    if ((*(uint *)(param_2 + 2) & 1) != 0) {
      *param_2 = puVar10;
      goto LAB_00472718;
    }
    if (puVar10 <= puVar11) goto LAB_00472718;
    local_8 = (undefined1 *)*param_2;
    FUN_0046fd28(pcVar12);
    uVar2 = (*pcVar12)(param_1 + 0x68,param_2 + 6,&local_8,puVar10,0,param_6,0,param_8);
    if (uVar2 == 4) {
      if (uVar13 != 5) {
        if (param_8 == 0 || uVar13 != 7) goto LAB_004728dc;
        goto LAB_00472724;
      }
    }
    else {
      if (local_8 != puVar10) {
        *param_3 = *param_3 - ((long)puVar10 - (long)local_8);
      }
      if (uVar2 != 0) {
        uVar13 = uVar2;
LAB_00472718:
        if (param_8 == 0 || uVar13 != 7) {
LAB_004728dc:
          return (ulong)uVar13;
        }
LAB_00472724:
        puVar10 = (undefined1 *)*param_3;
        if (3 < (long)param_4 - (long)puVar10) {
                    /* WARNING: Subroutine does not return */
          FUN_004154f0("inend - *inptrp < 4","../iconv/skeleton.c",0x309,
                       "__gconv_transform_internal_ucs4");
        }
        lVar4 = 0;
        while (puVar10 < param_4) {
          lVar8 = param_2[4];
          *param_3 = (long)(puVar10 + 1);
          lVar8 = lVar8 + lVar4;
          lVar4 = lVar4 + 1;
          *(undefined1 *)(lVar8 + 4) = *puVar10;
          puVar10 = (undefined1 *)*param_3;
        }
        *(uint *)param_2[4] = *(uint *)param_2[4] & 0xfffffff8 | (uint)lVar4;
        return 7;
      }
    }
    puVar11 = (undefined1 *)*param_2;
    puVar3 = (undefined1 *)*param_3;
  } while( true );
}

