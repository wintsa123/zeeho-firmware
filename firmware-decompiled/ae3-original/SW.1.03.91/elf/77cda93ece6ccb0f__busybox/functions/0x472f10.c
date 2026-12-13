// 功能：功能未能确认；检查 uVar2 与掩码 7 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00472f10
// address: 0x472f10
// body: available
// range: 0x472f10-0x472fb3 inclusive
// range: 0x472fb8-0x473163 inclusive
// range: 0x473168-0x473223 inclusive
// range: 0x473228-0x4732b3 inclusive
// range: 0x4732b8-0x4732c3 inclusive
// range: 0x4732c8-0x473397 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x47332c to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x47334c to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x47336c to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x473394 to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00472f10(long param_1,undefined8 *param_2,long *param_3,undefined1 *param_4,
                  undefined8 *param_5,undefined8 param_6,int param_7,int param_8)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  undefined1 *puVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  uint *puVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  code *pcVar12;
  undefined1 *puVar13;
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
                   "__gconv_transform_internal_ucs4le");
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
    puVar13 = (undefined1 *)*param_2;
  }
  else {
    puVar13 = (undefined1 *)*param_5;
  }
  puVar11 = (undefined1 *)param_2[1];
  if (param_8 != 0) {
    puVar9 = (uint *)param_2[4];
    uVar2 = *puVar9;
    if ((uVar2 & 7) != 0) {
      if (param_5 != (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_004154f0("outbufstart == ((void *)0)","../iconv/skeleton.c",0x22f,
                     "__gconv_transform_internal_ucs4le");
      }
      uVar5 = (ulong)(uVar2 & 7);
      if (puVar10 < param_4) {
        if ((uVar2 & 7) < 4) {
          puVar4 = puVar10;
          uVar6 = uVar5;
          do {
            uVar5 = uVar6 + 1;
            *param_3 = (long)(puVar4 + 1);
            *(undefined1 *)((long)puVar9 + uVar6 + 4) = *puVar4;
            puVar4 = (undefined1 *)*param_3;
            if (param_4 <= puVar4) goto LAB_0047302c;
            uVar6 = uVar5;
          } while (uVar5 != 4);
        }
      }
      else {
LAB_0047302c:
        if (uVar5 < 4) {
          *puVar9 = uVar2 & 0xfffffff8 | (uint)uVar5;
          return 7;
        }
      }
      *puVar13 = (char)puVar9[1];
      puVar13[1] = *(undefined1 *)((long)puVar9 + 5);
      puVar13[2] = *(undefined1 *)((long)puVar9 + 6);
      puVar13[3] = *(undefined1 *)((long)puVar9 + 7);
      *puVar9 = *puVar9 & 0xfffffff8;
      puVar4 = (undefined1 *)*param_3;
      puVar13 = puVar13 + 4;
      goto LAB_0047304c;
    }
  }
  puVar4 = puVar10;
LAB_0047304c:
  bVar1 = true;
  if ((((ulong)puVar10 & 3) == 0) && (bVar1 = false, (*(uint *)(param_2 + 2) & 1) != 0)) {
    bVar1 = ((ulong)puVar13 & 3) != 0;
  }
  do {
    uVar5 = (long)puVar11 - (long)puVar13;
    if ((long)param_4 - (long)puVar4 < (long)puVar11 - (long)puVar13) {
      uVar5 = (long)param_4 - (long)puVar4;
    }
    uVar6 = uVar5 + 3;
    if (-1 < (long)uVar5) {
      uVar6 = uVar5;
    }
    *param_3 = (long)(puVar4 + (uVar6 & 0xfffffffffffffffc));
    if (bVar1) {
      puVar10 = (undefined1 *)FUN_0043b060(puVar13,puVar4);
      if (param_4 == (undefined1 *)*param_3) goto LAB_00473230;
      if (param_4 < (undefined1 *)*param_3 + 4) {
        uVar2 = 7;
      }
      else {
        if (puVar10 + 4 <= puVar11) {
                    /* WARNING: Subroutine does not return */
          FUN_004154f0("*outptrp + 4 > outend","gconv_simple.c",0x210,
                       "internal_ucs4le_loop_unaligned");
        }
        uVar2 = 5;
      }
    }
    else {
      puVar10 = (undefined1 *)FUN_0043b060(puVar13,puVar4);
      if (param_4 == (undefined1 *)*param_3) {
LAB_00473230:
        uVar2 = 4;
      }
      else {
        uVar2 = 7;
        if (puVar11 < puVar10 + 4) {
          uVar2 = 5;
        }
      }
    }
    if (param_5 != (undefined8 *)0x0) {
      *param_5 = puVar10;
      return (ulong)uVar2;
    }
    *(int *)((long)param_2 + 0x14) = *(int *)((long)param_2 + 0x14) + 1;
    if ((*(uint *)(param_2 + 2) & 1) != 0) {
      *param_2 = puVar10;
      goto LAB_004730dc;
    }
    if (puVar10 <= puVar13) goto LAB_004730dc;
    local_8 = (undefined1 *)*param_2;
    FUN_0046fd28(pcVar12);
    uVar3 = (*pcVar12)(param_1 + 0x68,param_2 + 6,&local_8,puVar10,0,param_6,0,param_8);
    if (uVar3 == 4) {
      if (uVar2 != 5) {
        if (param_8 == 0 || uVar2 != 7) goto LAB_00473250;
        goto LAB_004730ec;
      }
    }
    else {
      if (local_8 != puVar10) {
        *param_3 = *param_3 - ((long)puVar10 - (long)local_8);
      }
      if (uVar3 != 0) {
        uVar2 = uVar3;
LAB_004730dc:
        if (param_8 == 0 || uVar2 != 7) {
LAB_00473250:
          return (ulong)uVar2;
        }
LAB_004730ec:
        puVar10 = (undefined1 *)*param_3;
        if (3 < (long)param_4 - (long)puVar10) {
                    /* WARNING: Subroutine does not return */
          FUN_004154f0("inend - *inptrp < 4","../iconv/skeleton.c",0x309,
                       "__gconv_transform_internal_ucs4le");
        }
        lVar7 = 0;
        while (puVar10 < param_4) {
          lVar8 = param_2[4];
          *param_3 = (long)(puVar10 + 1);
          lVar8 = lVar8 + lVar7;
          lVar7 = lVar7 + 1;
          *(undefined1 *)(lVar8 + 4) = *puVar10;
          puVar10 = (undefined1 *)*param_3;
        }
        *(uint *)param_2[4] = *(uint *)param_2[4] & 0xfffffff8 | (uint)lVar7;
        return 7;
      }
    }
    puVar4 = (undefined1 *)*param_3;
    puVar13 = (undefined1 *)*param_2;
  } while( true );
}

