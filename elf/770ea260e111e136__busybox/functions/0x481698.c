// 功能：功能未能确认；可见对 getline、memcpy 的调用。
// rea decompile_all
// name: FUN_00481698
// address: 0x481698
// body: available
// range: 0x481698-0x48195f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x4818e0 to 0x4084a0 FUN_004084a0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00481698(undefined8 *param_1,void *param_2,uint param_3,byte *param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  byte bVar4;
  uint uVar5;
  long lVar6;
  size_t sVar7;
  byte *pbVar8;
  char *pcVar9;
  uint __c;
  byte *__reject;
  long lVar10;
  long lVar11;
  byte *__s;
  byte bVar12;
  
  if (param_1 == (undefined8 *)0x0) {
    return 0;
  }
  if ((param_3 >> 0x17 & 1) == 0) {
    bVar12 = 0;
  }
  else {
    bVar12 = *param_4;
    param_4 = param_4 + 1;
  }
  uVar2 = param_3 & 0xff;
  uVar5 = param_3 >> 8 & 0xff;
  do {
    memset(param_2,0,(ulong)uVar2 << 3);
    lVar6 = getline((char **)(param_1 + 2),param_1 + 4,(FILE *)*param_1);
    lVar10 = lVar6;
    if (0 < lVar6) {
      lVar11 = param_1[2];
      while (((*(int *)(param_1 + 6) = *(int *)(param_1 + 6) + 1, lVar10 = lVar6,
              *(char *)(lVar11 + lVar6 + -1) != '\n' || (lVar10 = lVar6 + -1, lVar10 != 0)) &&
             (*(char *)(lVar11 + lVar10 + -1) == '\\'))) {
        lVar10 = lVar10 + -1;
        sVar7 = getline((char **)(param_1 + 3),param_1 + 5,(FILE *)*param_1);
        if ((long)sVar7 < 1) break;
        lVar6 = lVar10 + sVar7;
        if ((ulong)param_1[4] < lVar6 + 1U) {
          param_1[4] = lVar6 + 1U;
          lVar11 = FUN_00408b70(lVar11);
          param_1[2] = lVar11;
        }
        memcpy((void *)(lVar11 + lVar10),(void *)param_1[3],sVar7);
      }
      *(undefined1 *)(lVar11 + lVar10) = 0;
    }
    if ((int)lVar10 < 0) {
      return 0;
    }
    __s = (byte *)param_1[2];
    if ((param_3 >> 0x11 & 1) != 0) {
      sVar7 = strspn((char *)__s,(char *)(param_4 + 1));
      __s = __s + sVar7;
    }
    pbVar8 = __s;
    if ((param_3 >> 0x18 & 1) != 0) {
      pbVar8 = (byte *)FUN_00484ef4();
    }
    bVar4 = *pbVar8;
    if (((bVar4 != 0) && (*param_4 != bVar4)) && (bVar4 != bVar12)) {
      uVar3 = param_3 & 0x400000;
      pbVar8 = param_4 + 1;
      lVar6 = 0;
      do {
        *(byte **)((long)param_2 + lVar6 * 8) = __s;
        if ((uVar2 - 1 == (int)lVar6) && ((param_3 & 0x40000) != 0)) {
          if (uVar3 == 0) {
            __c = 0;
          }
          else {
            __c = (uint)*param_4;
          }
          __s = (byte *)strchrnul((char *)__s,__c);
          if ((param_3 & 0x20000) != 0) {
            while (pcVar9 = strchr((char *)pbVar8,(uint)__s[-1]), pcVar9 != (char *)0x0) {
              __s = __s + -1;
            }
          }
        }
        else {
          if ((*param_4 == 0) || (uVar3 == 0)) {
            __reject = pbVar8;
          }
          else {
            __reject = param_4;
          }
          sVar7 = strcspn((char *)__s,(char *)__reject);
          __s = __s + sVar7;
        }
        if ((uVar3 == 0) || (*param_4 != *__s)) {
          if (*__s != 0) {
            *__s = 0;
            __s = __s + 1;
          }
        }
        else {
          *__s = 0;
        }
        if ((param_3 & 0x10000) != 0) {
          sVar7 = strspn((char *)__s,(char *)pbVar8);
          __s = __s + sVar7;
        }
        iVar1 = (int)lVar6 + 1;
      } while (((*__s != 0) && (*param_4 != *__s)) && (lVar6 = lVar6 + 1, (int)lVar6 < (int)uVar2));
      if ((int)uVar5 <= iVar1) {
        return iVar1;
      }
      FUN_00408420("bad line %u: %d tokens found, %d needed",*(undefined4 *)(param_1 + 6),iVar1,
                   uVar5);
      if ((param_3 >> 0x14 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004084a0();
      }
    }
  } while( true );
}

