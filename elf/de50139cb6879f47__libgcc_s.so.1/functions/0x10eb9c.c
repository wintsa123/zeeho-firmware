// 功能：功能未能确认；检查条件 *param_3 != 0。
// rea decompile_all
// name: FUN_0010eb9c
// address: 0x10eb9c
// body: available
// range: 0x10eb9c-0x10eb9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b2b32320b108eb99cf91fda6b187fb035e11ad99f02626d6c628f2b1f85bf7f0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010eb9c(long param_1,long *param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  ulong uStack_8;
  
  uVar5 = 0;
  uVar1 = *(ushort *)(param_1 + 0x20) >> 3 & 0xff;
  if (uVar1 != 0xff) {
    uVar5 = FUN_0010e608(uVar1,param_1 + 8,param_1 + 0x10);
  }
  if (*param_3 != 0) {
    lVar6 = 0;
    do {
      while( true ) {
        if (param_3[1] == 0) break;
        if (((*(byte *)(param_1 + 0x20) >> 2 & 1) != 0) &&
           (lVar7 = (long)param_3 + (4 - (long)(int)param_3[1]), lVar7 != lVar6)) {
          uVar1 = FUN_0010e4a0(lVar7);
          uVar2 = uVar1 & 0xff;
          lVar6 = lVar7;
          if (uVar2 == 0xff) {
            uVar5 = 0;
            FUN_0010e358(0xffffffff,0,param_3 + 2,&uStack_8);
          }
          else {
            uVar5 = FUN_0010e608(uVar2,param_1 + 8,param_1 + 0x10);
            if (uVar1 == 0) goto LAB_0010eca4;
            FUN_0010e358(uVar2,uVar5,param_3 + 2,&uStack_8);
LAB_0010ed04:
            uVar2 = FUN_0010e5c0(uVar2);
            uVar3 = (1L << ((ulong)(uVar2 << 3) & 0x3f)) - 1;
            if (7 < uVar2) {
              uVar3 = 0xffffffffffffffff;
            }
            if ((uVar3 & uStack_8) != 0) goto LAB_0010ecb0;
          }
          break;
        }
        if (uVar1 != 0) {
          uVar2 = uVar1 & 0xff;
          FUN_0010e358(uVar2,uVar5,param_3 + 2,&uStack_8);
          if (uVar2 != 0xff) goto LAB_0010ed04;
          break;
        }
LAB_0010eca4:
        uVar1 = 0;
        if (*(long *)(param_3 + 2) == 0) break;
LAB_0010ecb0:
        lVar7 = *param_2;
        if (lVar7 == 0) break;
        lVar4 = *(long *)(lVar7 + 8);
        *(long *)(lVar7 + 8) = lVar4 + 1;
        *(uint **)(lVar7 + (lVar4 + 2) * 8) = param_3;
        param_3 = (uint *)((long)param_3 + (ulong)*param_3 + 4);
        if (*param_3 == 0) {
          return;
        }
      }
      param_3 = (uint *)((long)param_3 + (ulong)*param_3 + 4);
    } while (*param_3 != 0);
  }
  return;
}

