// 功能：功能未能确认；根据 iVar5 * 3 + iVar6 分派处理分支。
// rea decompile_all
// name: FUN_001a7214
// address: 0x1a7214
// body: available
// range: 0x1a7214-0x1a75df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1a727c to 0x19d6dc FUN_0019d6dc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1a72dc to 0x176d70 <EXTERNAL>::memset (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001a7214(long param_1,long param_2,long param_3,uint param_4,int param_5,int param_6,
                 long param_7)

{
  long lVar1;
  void *__s;
  uint uVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  long *plVar14;
  ulong uVar15;
  
  if (param_5 == 0 && param_4 == 8) {
    if (param_6 == 0) {
      FUN_0019d6dc();
      return;
    }
LAB_001a7288:
    FUN_001a70e0(param_1,param_2,param_4 + param_5,param_3,param_4 + param_6);
    if (param_5 + param_6 < 0) {
      uVar2 = -(param_5 + param_6);
      memset((void *)(param_1 + (long)(int)(param_4 + param_5 + param_4 + param_6) * 8),0,
             -(ulong)(uVar2 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar2 << 3);
      return;
    }
    return;
  }
  if ((int)param_4 < 0x10) goto LAB_001a7288;
  uVar2 = (int)param_4 >> 1;
  iVar7 = uVar2 + param_5;
  iVar9 = -param_5;
  uVar15 = -(ulong)(uVar2 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar2 << 3;
  iVar8 = uVar2 + param_6;
  lVar10 = param_2 + uVar15;
  iVar5 = FUN_001a4ed0(param_2,lVar10,iVar7,iVar9);
  lVar1 = param_3 + uVar15;
  iVar6 = FUN_001a4ed0(lVar1,param_3,iVar8,param_6);
  switch(iVar5 * 3 + iVar6) {
  case 2:
    FUN_001a6f28(param_7,param_2,param_2 + uVar15,iVar7,iVar9);
    lVar12 = param_3;
    lVar11 = param_3 + uVar15;
    iVar7 = -param_6;
LAB_001a73d8:
    FUN_001a6f28(param_7 + uVar15,lVar12,lVar11,iVar8,iVar7);
    bVar3 = false;
    bVar4 = true;
    goto LAB_001a73ec;
  case 4:
    FUN_001a6f28(param_7,param_2,param_2 + uVar15,iVar7,iVar9);
    lVar11 = param_3 + uVar15;
    lVar12 = param_3;
    iVar7 = param_6;
    break;
  case -4:
    FUN_001a6f28(param_7,param_2 + uVar15,param_2,iVar7,param_5);
    iVar7 = -param_6;
    lVar12 = param_3 + uVar15;
    lVar11 = param_3;
    break;
  case -3:
  case -1:
  case 0:
  case 1:
  case 3:
    bVar3 = true;
    goto LAB_001a73a8;
  case -2:
    FUN_001a6f28(param_7,param_2 + uVar15,param_2,iVar7,param_5);
    lVar12 = param_3 + uVar15;
    lVar11 = param_3;
    iVar7 = param_6;
    goto LAB_001a73d8;
  default:
    goto switchD_001a7370_default;
  }
  FUN_001a6f28(param_7 + uVar15,lVar11,lVar12,iVar8,iVar7);
switchD_001a7370_default:
  bVar3 = false;
LAB_001a73a8:
  bVar4 = false;
LAB_001a73ec:
  uVar13 = -(ulong)(param_4 >> 0x1f) & 0xfffffff800000000 | (ulong)param_4 << 3;
  __s = (void *)(param_7 + uVar13);
  lVar12 = param_1 + uVar13;
  if ((param_5 == 0 && uVar2 == 8) && (param_6 == 0)) {
    if (bVar3) {
      memset(__s,0,0x80);
    }
    else {
      FUN_0019d6dc(__s,param_7,param_7 + uVar15);
    }
    FUN_0019d6dc(param_1,param_2,param_3);
    FUN_0019d6dc(lVar12,lVar10,lVar1);
  }
  else {
    lVar11 = (long)__s + uVar13;
    if (bVar3) {
      memset(__s,0,uVar13);
    }
    else {
      FUN_001a7214(__s,param_7,param_7 + uVar15,uVar2,0,0,lVar11);
    }
    FUN_001a7214(param_1,param_2,param_3,uVar2,0,0,lVar11);
    FUN_001a7214(lVar12,lVar10,lVar1,uVar2,param_5,param_6,lVar11);
  }
  iVar7 = FUN_0019d4e8(param_7,param_1,lVar12,param_4);
  if (bVar4) {
    iVar8 = FUN_0019d5e4(__s,param_7,__s);
    iVar8 = -iVar8;
  }
  else {
    iVar8 = FUN_0019d4e8(__s,__s,param_7,param_4);
  }
  iVar9 = FUN_0019d4e8(param_1 + uVar15,param_1 + uVar15,__s,param_4);
  iVar9 = iVar7 + iVar8 + iVar9;
  if (iVar9 != 0) {
    uVar13 = -(ulong)(param_4 + uVar2 >> 0x1f) & 0xfffffff800000000 | (ulong)(param_4 + uVar2) << 3;
    plVar14 = (long *)(param_1 + uVar13);
    uVar15 = (long)iVar9 + *(long *)(param_1 + uVar13);
    *(ulong *)(param_1 + uVar13) = uVar15;
    if (uVar15 < (ulong)(long)iVar9) {
      do {
        plVar14 = plVar14 + 1;
        lVar10 = *plVar14;
        *plVar14 = lVar10 + 1;
      } while (lVar10 + 1 == 0);
    }
  }
  return;
}

