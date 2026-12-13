// 功能：功能未能确认；根据 iVar6 * 3 + iVar7 分派处理分支。
// rea decompile_all
// name: FUN_001a75e0
// address: 0x1a75e0
// body: available
// range: 0x1a75e0-0x1a7a63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1a7630 to 0x1a70e0 FUN_001a70e0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001a75e0(long param_1,long param_2,long param_3,uint param_4,int param_5,int param_6,
                 long param_7)

{
  long lVar1;
  long lVar2;
  void *__s;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  size_t __n;
  long *plVar14;
  ulong uVar15;
  ulong uVar16;
  
  if ((int)param_4 < 8) {
    FUN_001a70e0(param_1,param_2,param_4 + param_5,param_3,param_4 + param_6);
    return;
  }
  iVar8 = param_4 - param_5;
  lVar10 = (long)(int)param_4 * 8;
  lVar11 = param_2 + lVar10;
  iVar9 = param_6 - param_4;
  iVar6 = FUN_001a4ed0(param_2,lVar11,param_5,iVar8);
  lVar1 = param_3 + lVar10;
  iVar7 = FUN_001a4ed0(lVar1,param_3,param_6,iVar9);
  lVar2 = param_7 + lVar10;
  switch(iVar6 * 3 + iVar7) {
  case 3:
  case 4:
    FUN_001a6f28(param_7,param_2,lVar11,param_5,iVar8);
    lVar12 = lVar1;
    lVar13 = param_3;
    break;
  case -4:
    FUN_001a6f28(param_7,lVar11,param_2,param_5,param_5 - param_4);
    iVar9 = param_4 - param_6;
    lVar12 = param_3;
    lVar13 = lVar1;
    break;
  case -3:
  case -2:
    FUN_001a6f28(param_7,lVar11,param_2,param_5,param_5 - param_4);
    lVar12 = lVar1;
    lVar13 = param_3;
    goto LAB_001a7740;
  case -1:
  case 0:
  case 1:
  case 2:
    FUN_001a6f28(param_7,param_2,lVar11,param_5,iVar8);
    iVar9 = param_4 - param_6;
    lVar12 = param_3;
    lVar13 = lVar1;
LAB_001a7740:
    FUN_001a6f28(lVar2,lVar12,lVar13,param_6,iVar9);
    bVar5 = true;
    goto LAB_001a7750;
  default:
    goto switchD_001a76dc_default;
  }
  FUN_001a6f28(lVar2,lVar12,lVar13,param_6,iVar9);
switchD_001a76dc_default:
  bVar5 = false;
LAB_001a7750:
  uVar3 = param_4 * 2;
  uVar16 = (ulong)uVar3;
  uVar15 = -(ulong)((param_4 & 0x7fffffff) >> 0x1e) & 0xfffffff800000000 | uVar16 << 3;
  lVar12 = lVar2 + lVar10;
  __s = (void *)(param_1 + uVar15);
  if (param_4 == 8) {
    FUN_0019d6dc(param_7 + 0x80,param_7,lVar2);
    FUN_0019d6dc(param_1,param_2,param_3);
    FUN_001a70e0(param_1 + 0x80,lVar11,param_5,lVar1,param_6);
    uVar3 = (0x10 - param_5) - param_6;
    iVar8 = param_5 + 0x10;
LAB_001a77c0:
    iVar8 = iVar8 + param_6;
    __n = -(ulong)(uVar3 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar3 << 3;
  }
  else {
    lVar13 = lVar12 + (long)(int)param_4 * 0x10;
    FUN_001a7214(lVar12,param_7,lVar2,param_4,0,0,lVar13);
    iVar8 = (int)param_4 >> 1;
    FUN_001a7214(param_1,param_2,param_3,param_4,0,0,lVar13);
    iVar6 = param_5 - iVar8;
    iVar7 = param_6 - iVar8;
    iVar9 = iVar7;
    if (param_6 < param_5) {
      iVar9 = iVar6;
    }
    if (iVar9 != 0) {
      if (iVar9 < 1) {
        memset(__s,0,uVar15);
        if (param_5 < 0x10 && param_6 < 0x10) {
          FUN_001a70e0(__s,lVar11,param_5,lVar1,param_6);
        }
        else {
          do {
            iVar8 = iVar8 / 2;
            if (iVar8 < param_5 || iVar8 < param_6) {
              FUN_001a75e0(__s,lVar11,lVar1,iVar8,param_5 - iVar8,param_6 - iVar8,lVar13);
              goto LAB_001a78d0;
            }
          } while (param_5 != iVar8 && param_6 != iVar8);
          FUN_001a7214(__s,lVar11,lVar1,iVar8,param_5 - iVar8,param_6 - iVar8,lVar13);
        }
        goto LAB_001a78d0;
      }
      FUN_001a75e0(__s,lVar11,lVar1,iVar8,iVar6,iVar7,lVar13);
      iVar8 = uVar3 + param_5;
      uVar3 = (uVar3 - param_5) - param_6;
      goto LAB_001a77c0;
    }
    FUN_001a7214(__s,lVar11,lVar1,iVar8,iVar6,iVar7,lVar13);
    uVar4 = uVar3 + iVar8 * -2;
    iVar8 = iVar8 * 2 + uVar3;
    __n = -(ulong)(uVar4 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar4 << 3;
  }
  memset((void *)(param_1 + (long)iVar8 * 8),0,__n);
LAB_001a78d0:
  iVar8 = FUN_0019d4e8(param_7,param_1,__s,uVar16);
  if (bVar5) {
    iVar9 = FUN_0019d5e4(lVar12,param_7);
    iVar9 = -iVar9;
  }
  else {
    iVar9 = FUN_0019d4e8(lVar12,lVar12,param_7,uVar16);
  }
  iVar6 = FUN_0019d4e8(param_1 + lVar10,param_1 + lVar10,lVar12,uVar16);
  iVar6 = iVar8 + iVar9 + iVar6;
  if (iVar6 != 0) {
    uVar16 = -(ulong)(param_4 * 3 >> 0x1f) & 0xfffffff800000000 | (ulong)(param_4 * 3) << 3;
    plVar14 = (long *)(param_1 + uVar16);
    uVar15 = (long)iVar6 + *(long *)(param_1 + uVar16);
    *(ulong *)(param_1 + uVar16) = uVar15;
    if (uVar15 < (ulong)(long)iVar6) {
      do {
        plVar14 = plVar14 + 1;
        lVar11 = *plVar14;
        *plVar14 = lVar11 + 1;
      } while (lVar11 + 1 == 0);
    }
  }
  return;
}

