// 功能：功能未能确认；可见对 getuid、getgid 的调用。
// rea decompile_all
// name: FUN_0045cdc0
// address: 0x45cdc0
// body: available
// range: 0x45cdc0-0x45d06b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x45ced8 to 0x4077fc FUN_004077fc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0045cdc0(int param_1,long param_2)

{
  uint uVar1;
  undefined4 uVar2;
  __mode_t __mode;
  __uid_t __owner;
  __gid_t __group;
  int iVar3;
  char *__path;
  char *pcVar4;
  undefined8 uVar5;
  char *__file;
  uint uVar6;
  ulong uVar7;
  uint uVar8;
  undefined8 *puVar10;
  undefined8 *puVar9;
  uint uVar11;
  undefined8 uVar12;
  char *pcVar13;
  char *local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  char *local_a0;
  undefined *puStack_98;
  char *local_90;
  undefined8 uStack_88;
  undefined1 auStack_80 [16];
  uint local_70;
  
  uVar1 = FUN_0047c6f8(param_2,"^cvbDdpsg:m:o:t:","verbose",&local_b8,&local_a8,&local_b0,&local_c0)
  ;
  uVar8 = param_1 - optind;
  puVar9 = (undefined8 *)(param_2 + (long)optind * 8);
  uVar6 = 10;
  if ((uVar1 & 2) != 0) {
    uVar6 = 0x100a;
  }
  uVar2 = 4;
  if ((uVar1 & 2) != 0) {
    uVar2 = 0x1004;
  }
  if ((uVar1 >> 5 & 1) != 0) {
    uVar6 = uVar6 | 1;
  }
  if ((uVar1 >> 8 & 1) == 0) {
    __mode = 0x1ed;
  }
  else {
    __mode = FUN_00481960(local_a8,0x1ed);
  }
  if ((uVar1 >> 9 & 1) == 0) {
    __owner = getuid();
  }
  else {
    __owner = FUN_00479a38(local_b0,FUN_00479a10);
  }
  if ((uVar1 >> 7 & 1) == 0) {
    __group = getgid();
  }
  else {
    __group = FUN_00479a38(local_b8,FUN_00479a24);
  }
  uVar11 = uVar1 & 0x410;
  if ((uVar1 & 0x410) == 0) {
    uVar8 = uVar8 - 1;
    uVar7 = -(ulong)(uVar8 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar8 << 3;
    local_c0 = *(char **)((long)puVar9 + uVar7);
    *(undefined8 *)((long)puVar9 + uVar7) = 0;
    iVar3 = FUN_004076b0(local_c0,auStack_80);
    if (-1 < iVar3) {
      uVar11 = (uint)((local_70 & 0xf000) == 0x4000);
    }
  }
  else {
    uVar11 = uVar1 & 0x400;
  }
  if ((int)uVar8 < 1) {
                    /* WARNING: Subroutine does not return */
    FUN_004077fc();
  }
  uVar12 = 0;
  while( true ) {
    __file = local_c0;
    puVar10 = puVar9 + 1;
    pcVar13 = (char *)*puVar9;
    if (pcVar13 == (char *)0x0) {
      return uVar12;
    }
    puVar9 = puVar10;
    if ((uVar1 >> 4 & 1) == 0) break;
    iVar3 = FUN_0048107c(pcVar13,0x1ed,uVar2);
    if (iVar3 != 0) goto LAB_0045cf14;
    __file = pcVar13;
LAB_0045cfdc:
    iVar3 = chmod(__file,__mode);
    if (iVar3 == -1) {
      uVar12 = 1;
      FUN_0040801c("can\'t change %s of %s","permissions",__file);
    }
    if (((uVar1 & 0x280) != 0) && (iVar3 = lchown(__file,__owner,__group), iVar3 == -1)) {
      FUN_0040801c("can\'t change %s of %s","ownership",__file);
LAB_0045cf14:
      uVar12 = 1;
    }
  }
  if ((uVar1 >> 3 & 1) != 0) {
    __path = (char *)FUN_00408bb4(local_c0);
    pcVar4 = __path;
    if ((uVar1 & 0x400) == 0) {
      pcVar4 = dirname(__path);
    }
    FUN_0048107c(pcVar4,0x1ed,uVar2);
    free(__path);
  }
  pcVar4 = local_c0;
  if (uVar11 != 0) {
    uVar5 = FUN_00407f38(pcVar13);
    __file = (char *)FUN_00407ec4(pcVar4,uVar5);
  }
  iVar3 = FUN_00479d64(pcVar13,__file,uVar6);
  if (iVar3 == 0) {
    if ((uVar1 >> 6 & 1) != 0) {
      local_a0 = "strip";
      puStack_98 = &DAT_004a8d4b;
      uStack_88 = 0;
      local_90 = __file;
      iVar3 = FUN_00485f50(&local_a0);
      if (iVar3 != 0) {
        uVar12 = 1;
        FUN_0040801c("strip");
      }
    }
    goto LAB_0045cfdc;
  }
  goto LAB_0045cf14;
}

