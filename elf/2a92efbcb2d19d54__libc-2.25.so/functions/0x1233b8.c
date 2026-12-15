// 功能：功能未能确认；可见对 __assert_fail、_dl_mcount_wrapper_check 的调用。
// rea decompile_all
// name: FUN_001233b8
// address: 0x1233b8
// body: available
// range: 0x1233b8-0x1236db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1236c4 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_001233b8(long param_1,ulong *param_2,long *param_3,byte *param_4,ulong *param_5,
                long *param_6,int param_7,undefined4 param_8)

{
  ulong *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  byte *pbVar6;
  long lVar7;
  uint *puVar8;
  uint *puVar9;
  code *pcVar10;
  long *plVar11;
  uint *puVar12;
  uint *puVar13;
  long local_10;
  uint *local_8;
  
  uVar2 = (uint)param_2[2];
  pcVar10 = (code *)0x0;
  if (((uVar2 & 1) == 0) && (pcVar10 = *(code **)(param_1 + 0x90), *(long *)(param_1 + 0x68) != 0))
  {
    pcVar10 = (code *)((ulong)pcVar10 ^ ___pointer_chk_guard);
  }
  if (param_7 != 0) {
    if (param_5 != (ulong *)0x0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("outbufstart == NULL","../iconv/skeleton.c",0x19f,
                    "__gconv_transform_ascii_internal");
    }
    iVar4 = 0;
    *(undefined8 *)param_2[4] = 0;
    if ((param_2[2] & 1) == 0) {
      _dl_mcount_wrapper_check(pcVar10);
      iVar4 = (*pcVar10)(param_1 + 0x68,param_2 + 6,0,0,0,param_6,param_7,param_8);
    }
    return iVar4;
  }
  puVar1 = param_2;
  if (param_5 != (ulong *)0x0) {
    puVar1 = param_5;
  }
  puVar9 = (uint *)*puVar1;
  plVar11 = &local_10;
  local_10 = 0;
  pbVar6 = (byte *)*param_3;
  if (param_6 == (long *)0x0) {
    plVar11 = (long *)0x0;
  }
  puVar12 = (uint *)param_2[1];
  if (pbVar6 == param_4) goto LAB_0012353c;
  do {
    puVar8 = puVar9 + 1;
    puVar13 = puVar9;
    if (puVar12 < puVar8) {
      iVar4 = 5;
    }
    else {
      iVar4 = 4;
      do {
        if ((char)*pbVar6 < '\0') {
          if ((plVar11 == (long *)0x0) || ((uVar2 & 2) == 0)) {
            iVar4 = 6;
            goto LAB_001234c0;
          }
          iVar4 = 6;
          *plVar11 = *plVar11 + 1;
        }
        else {
          *puVar13 = (uint)*pbVar6;
          puVar13 = puVar8;
        }
        if (param_4 == pbVar6 + 1) {
          pbVar6 = param_4;
          goto LAB_001234c0;
        }
        pbVar6 = pbVar6 + 1;
        puVar8 = puVar13 + 1;
      } while (puVar8 <= puVar12);
      iVar4 = 5;
    }
LAB_001234c0:
    *param_3 = (long)pbVar6;
    while( true ) {
      if (param_5 != (ulong *)0x0) {
        *param_5 = (ulong)puVar13;
        return iVar4;
      }
      *(int *)((long)param_2 + 0x14) = *(int *)((long)param_2 + 0x14) + 1;
      if ((param_2[2] & 1) != 0) {
        lVar5 = *param_6;
        *param_2 = (ulong)puVar13;
        *param_6 = lVar5 + local_10;
        return iVar4;
      }
      if (puVar13 <= puVar9) {
        return iVar4;
      }
      local_8 = (uint *)*param_2;
      _dl_mcount_wrapper_check(pcVar10);
      iVar3 = (*pcVar10)(param_1 + 0x68,param_2 + 6,&local_8,puVar13,0,param_6,0,param_8);
      if (iVar3 == 4) {
        if (iVar4 != 5) {
          return iVar4;
        }
      }
      else {
        if (puVar13 != local_8) {
          lVar7 = (long)puVar13 - (long)local_8;
          lVar5 = lVar7 + 3;
          if (-1 < lVar7) {
            lVar5 = lVar7;
          }
          *param_3 = *param_3 - (lVar5 >> 2);
        }
        if (iVar3 != 0) {
          return iVar3;
        }
      }
      pbVar6 = (byte *)*param_3;
      uVar2 = (uint)param_2[2];
      puVar9 = (uint *)*param_2;
      if (pbVar6 != param_4) break;
LAB_0012353c:
      *param_3 = (long)param_4;
      iVar4 = 4;
      puVar13 = puVar9;
    }
  } while( true );
}

