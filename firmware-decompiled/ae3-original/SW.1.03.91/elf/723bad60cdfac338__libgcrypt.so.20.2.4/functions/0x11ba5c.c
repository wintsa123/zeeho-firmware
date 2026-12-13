// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x90 处的操作。
// rea decompile_all
// name: FUN_0011ba5c
// address: 0x11ba5c
// body: available
// range: 0x11ba5c-0x11bd93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x11bb64 to 0x10dd34 FUN_0010dd34 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0011ba5c(long param_1,long param_2,ulong param_3,long param_4,ulong param_5,int param_6)

{
  long lVar1;
  long lVar2;
  long lVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  char *pcVar7;
  undefined8 uVar8;
  long lVar9;
  code *pcVar10;
  long lVar11;
  ulong local_10;
  long local_8;
  
  lVar6 = *(long *)(param_1 + 0x18);
  if (param_6 == 0) {
    pcVar10 = *(code **)(lVar6 + 0x48);
  }
  else {
    pcVar10 = *(code **)(lVar6 + 0x40);
  }
  if (*(long *)(lVar6 + 0x20) != 0x10) {
    return 0xc;
  }
  if ((param_3 < param_5) || (param_5 < 0x10)) {
    return 200;
  }
  if (0x1000000 < param_5) {
    return 0x8b;
  }
  if (param_6 == 0) {
    uVar4 = (uint)((param_5 & 0xf) != 0);
  }
  else {
    uVar4 = 0;
  }
  lVar11 = (param_5 >> 4) - (long)(int)uVar4;
  lVar1 = param_1 + 0x90;
  uVar4 = (**(code **)(lVar6 + 0x40))(*(undefined8 *)(param_1 + 0xc0),lVar1,param_1 + 0x80);
  if (lVar11 != 0) {
    lVar6 = lVar11 * 0x10;
    if (*(code **)(param_1 + 0x60) == (code *)0x0) {
      lVar2 = param_2 + lVar6;
      lVar9 = param_4;
      do {
        FUN_0011ba38(&local_10,lVar9,lVar1);
        uVar5 = (*pcVar10)(param_1 + 0x240,&local_10,&local_10);
        if (uVar4 < uVar5) {
          uVar4 = uVar5;
        }
        FUN_0011ba38(param_2,&local_10,lVar1);
        param_2 = param_2 + 0x10;
        lVar3 = *(long *)(param_1 + 0x90);
        *(ulong *)(param_1 + 0x90) = *(long *)(param_1 + 0x98) >> 0x3f & 0x87U ^ lVar3 << 1;
        *(long *)(param_1 + 0x98) = *(long *)(param_1 + 0x98) * 2 - (lVar3 >> 0x3f);
        lVar9 = lVar9 + 0x10;
      } while (param_2 != lVar2);
    }
    else {
      (**(code **)(param_1 + 0x60))(param_1,lVar1,param_2,param_4,lVar11,param_6);
      param_2 = param_2 + lVar6;
    }
    param_4 = param_4 + lVar6;
    param_5 = param_5 + lVar11 * -0x10;
    if (param_5 == 0) goto LAB_0011bd08;
  }
  if (param_6 == 0) {
    if (param_5 < 0x11) {
      pcVar7 = "inbuflen > (128 / 8)";
      uVar8 = 0x80;
LAB_0011bb64:
                    /* WARNING: Subroutine does not return */
      FUN_0010dd34(pcVar7,"cipher-xts.c",uVar8,"_gcry_cipher_xts_crypt");
    }
    if (0x1f < param_5) {
      pcVar7 = "inbuflen < (128 / 8) * 2";
      uVar8 = 0x81;
      goto LAB_0011bb64;
    }
    param_5 = param_5 - 0x10;
    local_8 = *(long *)(param_1 + 0x98) * 2 - (*(long *)(param_1 + 0x90) >> 0x3f);
    local_10 = *(long *)(param_1 + 0x98) >> 0x3f & 0x87U ^ *(long *)(param_1 + 0x90) << 1;
    FUN_0011ba38(param_2,param_4,&local_10);
    param_4 = param_4 + 0x10;
    uVar5 = (*pcVar10)(param_1 + 0x240,param_2,param_2);
    if (uVar4 < uVar5) {
      uVar4 = uVar5;
    }
    FUN_0011ba38(param_2,param_2,&local_10);
    param_2 = param_2 + 0x10;
  }
  else if (0xf < param_5) {
    pcVar7 = "inbuflen < (128 / 8)";
    uVar8 = 0x91;
    goto LAB_0011bb64;
  }
  lVar6 = param_2 + -0x10;
  FUN_0011b9e4(&local_10,lVar6,0x10);
  FUN_0011b9e4(&local_10,param_4,param_5);
  FUN_0011b9e4(param_2,lVar6,param_5);
  FUN_0011ba38(&local_10,&local_10,lVar1);
  uVar5 = (*pcVar10)(param_1 + 0x240,&local_10,&local_10);
  if (uVar4 < uVar5) {
    uVar4 = uVar5;
  }
  FUN_0011ba38(lVar6,&local_10,lVar1);
LAB_0011bd08:
  lVar1 = *(long *)(param_1 + 0x88);
  local_10 = 0;
  local_8 = 0;
  lVar6 = *(long *)(param_1 + 0x80) + 1;
  *(undefined8 *)(param_1 + 0x90) = 0;
  if (lVar6 == 0) {
    lVar1 = lVar1 + 1;
  }
  *(long *)(param_1 + 0x80) = lVar6;
  *(long *)(param_1 + 0x88) = lVar1;
  *(undefined8 *)(param_1 + 0x98) = 0;
  if (uVar4 != 0) {
    FUN_0010e718(uVar4 + 0x20);
  }
  return 0;
}

