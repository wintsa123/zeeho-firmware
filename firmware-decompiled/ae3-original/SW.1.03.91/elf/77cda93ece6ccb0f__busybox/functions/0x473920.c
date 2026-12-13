// 功能：功能未能确认；检查条件 param_7 != 0。
// rea decompile_all
// name: FUN_00473920
// address: 0x473920
// body: available
// range: 0x473920-0x473a53 inclusive
// range: 0x473a58-0x473b53 inclusive
// range: 0x473b58-0x473b63 inclusive
// range: 0x473b68-0x473be3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x473bd8 to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00473920(long param_1,undefined8 *param_2,long *param_3,byte *param_4,undefined8 *param_5,
                long *param_6,int param_7,undefined4 param_8)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  uint *puVar4;
  long lVar5;
  uint uVar6;
  byte *pbVar7;
  uint *puVar8;
  uint *puVar9;
  long lVar10;
  uint *puVar11;
  code *pcVar12;
  long *plVar13;
  long local_10;
  uint *local_8;
  
  uVar6 = *(uint *)(param_2 + 2);
  pcVar12 = (code *)0x0;
  if (((uVar6 & 1) == 0) && (pcVar12 = *(code **)(param_1 + 0x90), *(long *)(param_1 + 0x68) != 0))
  {
    pcVar12 = (code *)((ulong)pcVar12 ^ DAT_00525058);
  }
  if (param_7 != 0) {
    if (param_5 != (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_004154f0("outbufstart == ((void *)0)","../iconv/skeleton.c",0x19f,
                   "__gconv_transform_ascii_internal");
    }
    *(undefined8 *)param_2[4] = 0;
    if ((*(uint *)(param_2 + 2) & 1) == 0) {
      FUN_0046fd28(pcVar12);
      iVar1 = (*pcVar12)(param_1 + 0x68,param_2 + 6,0,0,0,param_6,param_7,param_8);
      return iVar1;
    }
    return 0;
  }
  if (param_5 == (undefined8 *)0x0) {
    puVar8 = (uint *)*param_2;
  }
  else {
    puVar8 = (uint *)*param_5;
  }
  local_10 = 0;
  puVar11 = (uint *)param_2[1];
  if (param_6 == (long *)0x0) {
    plVar13 = (long *)0x0;
  }
  else {
    plVar13 = &local_10;
  }
  do {
    pbVar7 = (byte *)*param_3;
    puVar9 = puVar8;
    if (param_4 == pbVar7) {
      iVar1 = 4;
    }
    else {
      puVar4 = puVar8 + 1;
      if (puVar11 < puVar4) {
        iVar1 = 5;
      }
      else {
        iVar1 = 4;
        do {
          pbVar3 = pbVar7 + 1;
          if ((char)*pbVar7 < '\0') {
            if ((plVar13 == (long *)0x0) || ((uVar6 & 2) == 0)) {
              iVar1 = 6;
              goto LAB_00473ab4;
            }
            iVar1 = 6;
            *plVar13 = *plVar13 + 1;
          }
          else {
            *puVar9 = (uint)*pbVar7;
            puVar9 = puVar4;
          }
          if (param_4 == pbVar3) {
            pbVar7 = param_4;
            goto LAB_00473ab4;
          }
          puVar4 = puVar9 + 1;
          pbVar7 = pbVar3;
        } while (puVar4 <= puVar11);
        iVar1 = 5;
      }
    }
LAB_00473ab4:
    *param_3 = (long)pbVar7;
    if (param_5 != (undefined8 *)0x0) {
      *param_5 = puVar9;
      return iVar1;
    }
    *(int *)((long)param_2 + 0x14) = *(int *)((long)param_2 + 0x14) + 1;
    if ((*(uint *)(param_2 + 2) & 1) != 0) {
      lVar5 = *param_6;
      *param_2 = puVar9;
      *param_6 = lVar5 + local_10;
      return iVar1;
    }
    if (puVar9 <= puVar8) {
      return iVar1;
    }
    local_8 = (uint *)*param_2;
    FUN_0046fd28(pcVar12);
    iVar2 = (*pcVar12)(param_1 + 0x68,param_2 + 6,&local_8,puVar9,0,param_6,0,param_8);
    if (iVar2 == 4) {
      if (iVar1 != 5) {
        return iVar1;
      }
    }
    else {
      if (local_8 != puVar9) {
        lVar10 = (long)puVar9 - (long)local_8;
        lVar5 = lVar10 + 3;
        if (-1 < lVar10) {
          lVar5 = lVar10;
        }
        *param_3 = *param_3 - (lVar5 >> 2);
      }
      if (iVar2 != 0) {
        return iVar2;
      }
    }
    uVar6 = *(uint *)(param_2 + 2);
    puVar8 = (uint *)*param_2;
  } while( true );
}

