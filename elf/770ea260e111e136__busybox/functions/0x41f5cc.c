// 功能：功能未能确认；可见比较两个字符串、查找字符串中的字符的操作。
// rea decompile_all
// name: FUN_0041f5cc
// address: 0x41f5cc
// body: available
// range: 0x41f5cc-0x41f7f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x41f714 to 0x4083a8 FUN_004083a8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x41f784 to 0x4077fc FUN_004077fc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0041f5cc(int param_1,undefined8 *param_2)

{
  long *plVar1;
  long *plVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  char *pcVar7;
  ulong uVar8;
  undefined8 uVar9;
  long lVar10;
  char *pcVar11;
  long *local_a8 [2];
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined4 local_80;
  undefined1 auStack_78 [16];
  undefined4 local_68;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  long local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  local_a8[0] = param_2 + 1;
  pcVar11 = (char *)*param_2;
  iVar3 = strcmp(pcVar11,"default");
  if (iVar3 == 0) {
    local_98 = 0;
    local_90 = 0;
    local_88 = 0;
    local_80 = 0;
    iVar3 = 0;
  }
  else {
    pcVar7 = strchr(pcVar11,0x2f);
    if (pcVar7 == (char *)0x0) {
      iVar3 = 0x80;
    }
    else {
      *pcVar7 = '\0';
      iVar3 = FUN_004862f8(pcVar7 + 1,0,0x80);
    }
    iVar6 = FUN_0047dd54(pcVar11,&local_98);
    if (iVar6 < 0) {
LAB_0041f70c:
                    /* WARNING: Subroutine does not return */
      FUN_004083a8("resolving %s",pcVar11);
    }
  }
  local_10 = 0;
  local_50 = local_90;
  uStack_48 = local_88;
  local_20 = (ulong)(ushort)iVar3 << 0x20;
  local_40 = 0;
  uStack_38 = 0;
  uVar4 = 5;
  if (iVar3 != 0x80) {
    uVar4 = 1;
  }
  local_30 = 0;
  uStack_28 = 0;
  lVar10 = 0;
  local_18 = 1;
  local_8 = (ulong)uVar4;
LAB_0041f650:
  do {
    while( true ) {
      if (*local_a8[0] == 0) {
        uVar5 = FUN_00409210(10,2,0);
        local_8 = local_8 & 0xffffffff;
        if (lVar10 != 0) {
          FUN_00408544(auStack_78,lVar10);
          FUN_00409454(uVar5,0x8933,auStack_78,"SIOCGIFINDEX");
          local_8 = CONCAT44(local_68,(uint)local_8);
        }
        if (param_1 == 1) {
          pcVar11 = "SIOCADDRT";
          uVar9 = 0x890b;
        }
        else {
          pcVar11 = "SIOCDELRT";
          uVar9 = 0x890c;
        }
        FUN_00409454(uVar5,uVar9,&local_50,pcVar11);
        return;
      }
      uVar8 = FUN_0041f364(&DAT_004a0214,local_a8);
      iVar3 = (int)uVar8;
      pcVar11 = (char *)local_a8[0][-1];
      if (1 < iVar3 - 0x21U) break;
      uVar4 = (uint)local_8 | *(ushort *)(&DAT_0048a820 + (uVar8 & 3) * 2);
LAB_0041f754:
      local_8 = CONCAT44(local_8._4_4_,uVar4);
    }
    if (iVar3 == 0x10) {
      uVar5 = FUN_00486320(pcVar11);
      local_18 = CONCAT44(local_18._4_4_,uVar5);
      goto LAB_0041f650;
    }
    if (iVar3 == 0x12) {
      if (((uint)local_8 >> 1 & 1) != 0) goto LAB_0041f784;
      iVar3 = FUN_0047dd54(pcVar11,&local_98);
      if (-1 < iVar3) {
        local_30 = local_90;
        uStack_28 = local_88;
        uVar4 = (uint)local_8 | 2;
        goto LAB_0041f754;
      }
      goto LAB_0041f70c;
    }
    if ((lVar10 != 0) ||
       ((iVar3 != 0x16 &&
        ((iVar3 != 0 ||
         (plVar2 = local_a8[0] + 1, plVar1 = local_a8[0] + 1, local_a8[0] = plVar2, *plVar1 != 0))))
       )) {
LAB_0041f784:
                    /* WARNING: Subroutine does not return */
      FUN_004077fc();
    }
    lVar10 = local_a8[0][-1];
  } while( true );
}

