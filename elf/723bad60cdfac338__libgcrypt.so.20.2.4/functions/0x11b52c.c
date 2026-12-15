// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_0011b52c
// address: 0x11b52c
// body: available
// range: 0x11b52c-0x11b86b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x11b7ac to 0x10dd34 FUN_0010dd34 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0011b52c(long param_1,undefined1 *param_2,undefined1 *param_3)

{
  long lVar1;
  ulong uVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  ulong uVar7;
  long lVar8;
  undefined1 *puVar9;
  undefined8 uVar10;
  undefined1 *puVar11;
  undefined1 auStack_10 [16];
  
  if (((*(byte *)(param_1 + 0x70) & 6) != 2) || ((*(byte *)(param_1 + 0x232) >> 1 & 1) != 0)) {
    return 0x9c;
  }
  if (*(long *)(*(long *)(param_1 + 0x18) + 0x20) != 0x10) {
    return 0xc;
  }
  if (*(char *)(param_1 + 0x230) == '\0') {
    if (param_3 == (undefined1 *)0x0) {
      return 0;
    }
LAB_0011b68c:
    uVar4 = 0;
  }
  else {
    for (; bVar3 = *(byte *)(param_1 + 0x230), param_3 != (undefined1 *)0x0; param_3 = param_3 + -1)
    {
      if (0xf < bVar3) {
        if (bVar3 == 0x10) goto LAB_0011b5b4;
        goto LAB_0011b68c;
      }
      *(byte *)(param_1 + 0x230) = bVar3 + 1;
      *(undefined1 *)(param_1 + (int)(uint)bVar3 + 0x210) = *param_2;
      param_2 = param_2 + 1;
    }
    if (bVar3 != 0x10) {
      return 0;
    }
LAB_0011b5b4:
    lVar8 = *(long *)(param_1 + 0x228);
    uVar7 = lVar8 + 1;
    *(ulong *)(param_1 + 0x228) = uVar7;
    if ((uVar7 & 0xffff) == 0) {
      FUN_0011ace4(param_1,lVar8 + 2,auStack_10);
    }
    else {
      uVar4 = ((uint)uVar7 & 0xaaaaaaaa) >> 1 | ((uint)uVar7 & 0x55555555) << 1;
      uVar4 = (uVar4 & 0xcccccccc) >> 2 | (uVar4 & 0x33333333) << 2;
      uVar4 = (uVar4 & 0xf0f0f0f0) >> 4 | (uVar4 & 0xf0f0f0f) << 4;
      uVar4 = (uVar4 & 0xff00ff00) >> 8 | (uVar4 & 0xff00ff) << 8;
      FUN_0011abd0(auStack_10,
                   param_1 + (long)(int)LZCOUNT(uVar4 >> 0x10 | uVar4 << 0x10) * 0x10 + 0xe0,0x10);
    }
    lVar8 = param_1 + 0x1f0;
    FUN_0011ad78(lVar8,auStack_10);
    FUN_0011ac24(auStack_10,lVar8,param_1 + 0x210,0x10);
    uVar4 = (**(code **)(*(long *)(param_1 + 0x18) + 0x40))(param_1 + 0x240,auStack_10,auStack_10);
    FUN_0011ad78(param_1 + 0x200,auStack_10);
    *(undefined1 *)(param_1 + 0x230) = 0;
    if (param_3 == (undefined1 *)0x0) goto LAB_0011b840;
  }
  lVar8 = param_1 + 0x1f0;
  while ((undefined1 *)0xf < param_3) {
    lVar1 = *(long *)(param_1 + 0x228) + 1;
    uVar7 = -lVar1 & 0xffff;
    if (uVar7 == 0) {
      *(long *)(param_1 + 0x228) = lVar1;
      param_3 = param_3 + -0x10;
      FUN_0011ace4(param_1,lVar1,auStack_10);
      FUN_0011ad78(lVar8,auStack_10);
      FUN_0011ac24(auStack_10,lVar8,param_2,0x10);
      param_2 = param_2 + 0x10;
      uVar5 = (**(code **)(*(long *)(param_1 + 0x18) + 0x40))(param_1 + 0x240,auStack_10,auStack_10)
      ;
      if (uVar4 < uVar5) {
        uVar4 = uVar5;
      }
      FUN_0011ad78(param_1 + 0x200,auStack_10);
    }
    else {
      uVar2 = (ulong)param_3 >> 4;
      if (uVar7 < (ulong)param_3 >> 4) {
        uVar2 = uVar7;
      }
      puVar9 = param_2;
      puVar11 = param_3;
      uVar7 = uVar2;
      if (*(code **)(param_1 + 0x58) != (code *)0x0) {
        uVar7 = (**(code **)(param_1 + 0x58))(param_1,param_2,uVar2);
        puVar9 = param_2 + (uVar2 - uVar7) * 0x10;
        puVar11 = param_3 + (uVar2 - uVar7) * -0x10;
      }
      param_2 = puVar9;
      while (param_3 = puVar9 + ((long)puVar11 - (long)param_2), uVar7 != 0) {
        uVar2 = *(long *)(param_1 + 0x228) + 1;
        *(ulong *)(param_1 + 0x228) = uVar2;
        if ((uVar2 & 0xffff) == 0) {
          pcVar6 = "c->u_mode.ocb.aad_nblocks & table_size_mask";
          uVar10 = 0x15d;
          goto LAB_0011b7ac;
        }
        uVar5 = ((uint)uVar2 & 0xaaaaaaaa) >> 1 | ((uint)uVar2 & 0x55555555) << 1;
        uVar5 = (uVar5 & 0xcccccccc) >> 2 | (uVar5 & 0x33333333) << 2;
        uVar5 = (uVar5 & 0xf0f0f0f0) >> 4 | (uVar5 & 0xf0f0f0f) << 4;
        uVar5 = (uVar5 & 0xff00ff00) >> 8 | (uVar5 & 0xff00ff) << 8;
        uVar7 = uVar7 - 1;
        FUN_0011ad78(lVar8,param_1 + (long)(int)LZCOUNT(uVar5 >> 0x10 | uVar5 << 0x10) * 0x10 + 0xe0
                    );
        FUN_0011ac24(auStack_10,lVar8,param_2,0x10);
        param_2 = param_2 + 0x10;
        uVar5 = (**(code **)(*(long *)(param_1 + 0x18) + 0x40))
                          (param_1 + 0x240,auStack_10,auStack_10);
        if (uVar4 < uVar5) {
          uVar4 = uVar5;
        }
        FUN_0011ad78(param_1 + 0x200,auStack_10);
      }
    }
  }
  for (puVar9 = (undefined1 *)0x0; param_3 != puVar9; puVar9 = puVar9 + 1) {
    bVar3 = *(byte *)(param_1 + 0x230);
    if (0xf < bVar3) {
      pcVar6 = "!abuflen";
      uVar10 = 0x173;
LAB_0011b7ac:
                    /* WARNING: Subroutine does not return */
      FUN_0010dd34(pcVar6,"cipher-ocb.c",uVar10,"_gcry_cipher_ocb_authenticate");
    }
    *(byte *)(param_1 + 0x230) = bVar3 + 1;
    *(undefined1 *)(param_1 + (int)(uint)bVar3 + 0x210) = param_2[(long)puVar9];
  }
LAB_0011b840:
  if (uVar4 != 0) {
    FUN_0010e718(uVar4 + 0x20);
  }
  return 0;
}

