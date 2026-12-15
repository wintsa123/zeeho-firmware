// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x2df 处的操作。
// rea decompile_all
// name: FUN_00186e64
// address: 0x186e64
// body: available
// range: 0x186e64-0x18717f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea45d5fa0d1d5ef7eb5643dbc8b2190f3e19df4c457d7deaf5d02d1ad183a7e0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x18706c to 0x179298 FUN_00179298 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00186e64(long param_1)

{
  ulong uVar1;
  uint uVar2;
  char cVar3;
  byte bVar4;
  bool bVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined8 uVar9;
  long lVar10;
  char *pcVar11;
  
  FUN_0017fe58();
  uVar2 = *(uint *)(param_1 + 0x1a4);
  iVar8 = *(int *)(param_1 + 0x268);
  uVar6 = *(uint *)(param_1 + 0x26c);
  if (*(char *)(param_1 + 0x2d4) == '\0') {
    *(uint *)(param_1 + 0x270) = uVar6;
    *(int *)(param_1 + 0x280) = iVar8;
  }
  else {
    uVar7 = uVar6 + 7 >> 3;
    if ((uVar2 & 2) != 0) {
      uVar7 = uVar6;
    }
    *(uint *)(param_1 + 0x270) = uVar7;
    bVar4 = (&DAT_001b4d30)[*(byte *)(param_1 + 0x2d5)];
    uVar6 = 0;
    if (bVar4 != 0) {
      uVar6 = (((uint)bVar4 - (uint)(byte)(&DAT_001b4d37)[*(byte *)(param_1 + 0x2d5)]) + iVar8 + -1)
              / (uint)bVar4;
    }
    *(uint *)(param_1 + 0x280) = uVar6;
  }
  uVar6 = (uint)*(byte *)(param_1 + 0x2da);
  if (((uVar2 >> 2 & 1) != 0) && (*(byte *)(param_1 + 0x2d8) < 8)) {
    uVar6 = 8;
  }
  if ((uVar2 >> 0xc & 1) != 0) {
    cVar3 = *(char *)(param_1 + 0x2d7);
    if (cVar3 == '\x03') {
      uVar6 = 0x18;
      if (*(short *)(param_1 + 0x2d0) != 0) {
        uVar6 = 0x20;
      }
    }
    else if (cVar3 == '\0') {
      if (uVar6 < 8) {
        uVar6 = 8;
      }
      if (*(short *)(param_1 + 0x2d0) != 0) {
        uVar6 = uVar6 << 1;
      }
    }
    else if ((cVar3 == '\x02') && (*(short *)(param_1 + 0x2d0) != 0)) {
      uVar6 = (uVar6 << 2) / 3;
    }
  }
  if ((uVar2 >> 9 & 1) != 0) {
    if ((uVar2 & 0x1000) == 0) {
      *(uint *)(param_1 + 0x1a4) = uVar2 & 0xfffffdff;
    }
    else if (*(byte *)(param_1 + 0x2d8) < 0x10) {
      uVar6 = uVar6 << 1;
    }
  }
  uVar2 = *(uint *)(param_1 + 0x1a4);
  if ((uVar2 >> 0xf & 1) != 0) {
    if (*(char *)(param_1 + 0x2d7) == '\0') {
      bVar5 = 8 < uVar6;
      uVar6 = 0x10;
      uVar7 = 0x20;
    }
    else {
      if (1 < (byte)(*(char *)(param_1 + 0x2d7) - 2U)) goto LAB_00186f4c;
      bVar5 = 0x20 < uVar6;
      uVar6 = 0x20;
      uVar7 = 0x40;
    }
    if (bVar5) {
      uVar6 = uVar7;
    }
  }
LAB_00186f4c:
  if ((uVar2 >> 0xe & 1) != 0) {
    if ((((*(short *)(param_1 + 0x2d0) == 0) || ((uVar2 >> 0xc & 1) == 0)) &&
        ((uVar2 & 0x8000) == 0)) && (cVar3 = *(char *)(param_1 + 0x2d7), cVar3 != '\x04')) {
      if (uVar6 < 9) {
        uVar6 = 0x20;
        if (cVar3 != '\x06') {
          uVar6 = 0x18;
        }
      }
      else {
        uVar6 = 0x30;
        if (cVar3 == '\x06') {
          uVar6 = 0x40;
        }
      }
    }
    else {
      bVar5 = 0x10 < uVar6;
      uVar6 = 0x20;
      if (bVar5) {
        uVar6 = 0x40;
      }
    }
  }
  if ((uVar2 >> 0x14 & 1) != 0) {
    uVar2 = (uint)*(byte *)(param_1 + 0x198) * (uint)*(byte *)(param_1 + 0x199);
    if (uVar6 < uVar2) {
      uVar6 = uVar2;
    }
  }
  uVar2 = iVar8 + 7U & 0xfffffff8;
  *(char *)(param_1 + 0x2de) = (char)uVar6;
  *(undefined1 *)(param_1 + 0x2df) = 0;
  uVar1 = (ulong)(uVar6 >> 3) * (ulong)uVar2;
  if (uVar6 < 8) {
    uVar1 = (ulong)uVar6 * (ulong)uVar2 + 7 >> 3;
  }
  uVar1 = (ulong)(uVar6 + 7 >> 3) + uVar1 + 0x31;
  if (*(ulong *)(param_1 + 0x4c0) < uVar1) {
    FUN_0017a828(param_1,*(undefined8 *)(param_1 + 0x468));
    FUN_0017a828(param_1,*(undefined8 *)(param_1 + 0x4e0));
    if (*(char *)(param_1 + 0x2d4) == '\0') {
      uVar9 = FUN_0017a70c(param_1,uVar1);
    }
    else {
      uVar9 = FUN_0017a74c(param_1);
    }
    *(undefined8 *)(param_1 + 0x468) = uVar9;
    lVar10 = FUN_0017a70c(param_1,uVar1);
    *(long *)(param_1 + 0x4e0) = lVar10;
    *(ulong *)(param_1 + 0x4c0) = uVar1;
    uVar1 = *(long *)(param_1 + 0x468) + 0x20;
    *(ulong *)(param_1 + 0x298) = uVar1 + ~(uVar1 & 0xf);
    *(ulong *)(param_1 + 0x290) = lVar10 + 0x20U + ~(lVar10 + 0x20U & 0xf);
  }
  if (*(long *)(param_1 + 0x278) == -1) {
    pcVar11 = "Row has too many bytes to allocate in memory";
  }
  else {
    memset(*(void **)(param_1 + 0x290),0,*(long *)(param_1 + 0x278) + 1);
    if (*(long *)(param_1 + 0x4c8) != 0) {
      *(undefined8 *)(param_1 + 0x4c8) = 0;
      *(undefined8 *)(param_1 + 0x4d0) = 0;
      FUN_0017a828(param_1);
    }
    iVar8 = FUN_0018315c(param_1,0x49444154);
    if (iVar8 == 0) {
      *(uint *)(param_1 + 0x1a0) = *(uint *)(param_1 + 0x1a0) | 0x40;
      return;
    }
    pcVar11 = *(char **)(param_1 + 0x1e0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_00179298(param_1,pcVar11);
}

