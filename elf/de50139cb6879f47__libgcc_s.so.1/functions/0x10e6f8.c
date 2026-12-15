// 功能：功能未能确认；检查条件 *param_2 != 0。
// rea decompile_all
// name: FUN_0010e6f8
// address: 0x10e6f8
// body: available
// range: 0x10e6f8-0x10e91f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b2b32320b108eb99cf91fda6b187fb035e11ad99f02626d6c628f2b1f85bf7f0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_0010e6f8(long param_1,uint *param_2,long param_3)

{
  uint uVar1;
  uint uVar2;
  undefined8 uVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  ulong local_10;
  ulong local_8;
  
  uVar6 = 0;
  uVar1 = *(ushort *)(param_1 + 0x20) >> 3 & 0xff;
  if (uVar1 != 0xff) {
    uVar6 = FUN_0010e608();
  }
  if (*param_2 != 0) {
    lVar5 = 0;
    do {
      while (lVar7 = lVar5, param_2[1] != 0) {
        if (((*(byte *)(param_1 + 0x20) >> 2 & 1) == 0) ||
           (lVar7 = (long)param_2 + (4 - (long)(int)param_2[1]), lVar7 == lVar5)) {
          lVar7 = lVar5;
          if (uVar1 == 0) {
LAB_0010e7b0:
            local_10 = *(ulong *)(param_2 + 2);
            local_8 = *(ulong *)(param_2 + 4);
            uVar1 = 0;
            if ((local_10 != 0) && (param_3 - local_10 < local_8)) {
              return param_2;
            }
          }
          else {
            uVar2 = uVar1 & 0xff;
            uVar3 = FUN_0010e358(uVar2,uVar6,param_2 + 2,&local_10);
            FUN_0010e358(uVar1 & 0xf,0,uVar3,&local_8);
            if (uVar2 != 0xff) goto LAB_0010e828;
          }
          break;
        }
        uVar1 = FUN_0010e4a0(lVar7);
        uVar2 = uVar1 & 0xff;
        if (uVar2 != 0xff) {
          uVar6 = FUN_0010e608(uVar2,param_1 + 8,param_1 + 0x10);
          if (uVar1 == 0) goto LAB_0010e7b0;
          uVar3 = FUN_0010e358(uVar2,uVar6,param_2 + 2,&local_10);
          FUN_0010e358(uVar1 & 0xf,0,uVar3,&local_8);
LAB_0010e828:
          uVar2 = FUN_0010e5c0(uVar2);
          uVar4 = (1L << ((ulong)(uVar2 << 3) & 0x3f)) - 1;
          if (7 < uVar2) {
            uVar4 = 0xffffffffffffffff;
          }
          if (((local_10 & uVar4) != 0) && (param_3 - local_10 < local_8)) {
            return param_2;
          }
          break;
        }
        uVar6 = FUN_0010e358(0xffffffff,0,param_2 + 2,&local_10);
        FUN_0010e358(0xf,0,uVar6,&local_8);
        uVar6 = 0;
        param_2 = (uint *)((long)param_2 + (ulong)*param_2 + 4);
        lVar5 = lVar7;
        if (*param_2 == 0) {
          return (uint *)0x0;
        }
      }
      param_2 = (uint *)((long)param_2 + (ulong)*param_2 + 4);
      lVar5 = lVar7;
    } while (*param_2 != 0);
  }
  return (uint *)0x0;
}

