// 功能：功能未能确认；可见对 strchrnul、getpagesize 的调用。
// rea decompile_all
// name: FUN_0040d9d8
// address: 0x40d9d8
// body: available
// range: 0x40d9d8-0x40dbeb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x40d9f0 to 0x4077fc FUN_004077fc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x40dae0 to 0x4080b8 FUN_004080b8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x40db40 to 0x4083a8 FUN_004083a8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0040d9d8(undefined8 param_1,long param_2)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  int __fd;
  uint uVar6;
  long lVar7;
  ulong uVar8;
  byte *pbVar9;
  void *pvVar10;
  char *pcVar11;
  int __prot;
  ulonglong param2;
  undefined8 unaff_x21;
  
  piVar4 = DAT_004be030;
  lVar7 = *(long *)(param_2 + 8);
  if (lVar7 != 0) {
    *DAT_004be030 = 0;
    uVar8 = FUN_0040a32c(lVar7,0,0);
    pbVar9 = *(byte **)(param_2 + 0x10);
    if (pbVar9 == (byte *)0x0) {
      param_2 = param_2 + -8;
      uVar5 = 0x20;
    }
    else {
      if (((*pbVar9 - 0x30 & 0xff) < 10) || (pbVar9[1] != 0)) {
        uVar5 = FUN_0048653c();
      }
      else {
        pcVar11 = strchrnul("bhwl",*pbVar9 | 0x20);
        uVar5 = (uint)(byte)(&DAT_0049af0f)[(int)pcVar11 - 0x49aee8];
      }
      if (*(long *)(param_2 + 0x18) != 0) {
        unaff_x21 = FUN_0040a32c(*(long *)(param_2 + 0x18),0,0);
      }
    }
    if (*piVar4 == 0) {
      uVar2 = 0x101002;
      if (*(long *)(param_2 + 0x18) == 0) {
        uVar2 = 0x101000;
      }
      __fd = FUN_00408ca4("/dev/mem",uVar2);
      uVar6 = getpagesize();
      uVar3 = uVar6 - 1;
      uVar1 = uVar3 & (uint)uVar8;
      if (uVar6 < uVar5 + uVar1) {
        uVar6 = uVar6 << 1;
      }
      __prot = 3;
      if (*(long *)(param_2 + 0x18) == 0) {
        __prot = 1;
      }
      pvVar10 = mmap64((void *)0x0,(ulong)uVar6,__prot,1,__fd,
                       uVar8 & ((ulong)uVar3 ^ 0xffffffffffffffff));
      if (pvVar10 == (void *)0xffffffffffffffff) {
                    /* WARNING: Subroutine does not return */
        FUN_004080b8(&DAT_0049aef6);
      }
      uVar8 = (ulong)uVar1;
      if (*(long *)(param_2 + 0x18) == 0) {
        if (uVar5 == 0x10) {
          param2 = (ulonglong)*(ushort *)((long)pvVar10 + uVar8);
        }
        else if (uVar5 < 0x11) {
          if (uVar5 != 8) {
LAB_0040db38:
                    /* WARNING: Subroutine does not return */
            FUN_004083a8("bad width");
          }
          param2 = (ulonglong)*(byte *)((long)pvVar10 + uVar8);
        }
        else if (uVar5 == 0x20) {
          param2 = (ulonglong)*(uint *)((long)pvVar10 + uVar8);
        }
        else {
          if (uVar5 != 0x40) goto LAB_0040db38;
          param2 = *(ulonglong *)((long)pvVar10 + uVar8);
        }
        printf("0x%0*llX\n",uVar5 >> 2,param2);
      }
      else if (uVar5 == 0x10) {
        *(short *)((long)pvVar10 + uVar8) = (short)unaff_x21;
      }
      else if (uVar5 < 0x11) {
        if (uVar5 != 8) goto LAB_0040db38;
        *(char *)((long)pvVar10 + uVar8) = (char)unaff_x21;
      }
      else if (uVar5 == 0x20) {
        *(int *)((long)pvVar10 + uVar8) = (int)unaff_x21;
      }
      else {
        if (uVar5 != 0x40) goto LAB_0040db38;
        *(undefined8 *)((long)pvVar10 + uVar8) = unaff_x21;
      }
      return 0;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_004077fc();
}

